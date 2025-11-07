#include <bits/stdc++.h>
using namespace std;

class Bisection
{
public:
    double tol, maxIteration;
    Bisection(double tolarance, double maxIt)
    {
        tol = tolarance;
        maxIteration = maxIt;
    }
    double func(double x)
    {
        return x * x * x - 5 * x + 1; // Example: f(x) = x^3 - 2x - 5
    }
    double difFunc(double x)
    {
        return 3 * x * x - 4; // Example: f(x) = x^3 - 2x - 5
    }
    pair<int, int> Interval()
    {
        int l = 0, r;
        for (int i = 1;; i++)
        {
            double ans = func(i);
            if (ans > 0)
            {
                return {l, i};
            }
            l = i;
        }
    }

    double findRootBisection()
    {
        pair<int, int> interval = Interval();
        double x = interval.first, y = interval.second, mid;

        for (int i = 0; i <= maxIteration; i++)
        {
            mid = (x + y) / 2;
            double ans = func(mid);
            if (fabs(ans) < tol || (y - x) / 2 < tol)
            {
                return mid;
            }
            if (ans < 0)
                x = mid;
            else
                y = mid;
        }
        return mid;
    }

    double findRootNewton()
    {
        pair<int, int> interval = Interval();
        double x = interval.first, y = interval.second, mid;

        for (int i = 0; i <= maxIteration; i++)
        {
            double l = func(y);
            double r = difFunc(y);
            mid = y - (l / r);
            double ans = func(mid);
            if (fabs(ans) < tol || (y - x) / 2 < tol)
            {
                return mid;
            }
            if (ans < 0)
                x = mid;
            else
                y = mid;
        }
        return mid;
    }
    double findRootFalsePosition()
    {
        pair<int, int> interval = Interval();
        double x = interval.first, y = interval.second, mid;

        for (int i = 0; i <= maxIteration; i++)
        {
            double l = func(x);
            double r = func(y);
            mid = ((x * r) - (y * l)) / (r - l);
            double ans = func(mid);
            if (fabs(ans) < tol || (y - x) / 2 < tol)
            {
                return mid;
            }
            if (ans < 0)
                x = mid;
            else
                y = mid;
        }
        return mid;
    }

    double findRootSecant()
    {
        pair<int, int> interval = Interval();
        double x = 0, y = interval.second, mid;

        for (int i = 0; i <= maxIteration; i++)
        {
            double l = func(x);
            double r = func(y);
            mid = ((x*r) - (y*l))/(r-l);
            if (fabs(mid - y) < tol)
            {
                return mid;
            }
            x = y;
            y = mid;
        }
        return y;
    }
};

int main()
{
    double tolerance = 1e-6;
    double maxIterations = 100;

    Bisection bisection(tolerance, maxIterations);
    double ans1 = bisection.findRootBisection();
    double ans2 = bisection.findRootFalsePosition();
    double ans3 = bisection.findRootNewton();
    double ans4 = bisection.findRootSecant();
    cout << ans1 << "\n"
         << ans2 << "\n"
         << ans3 << "\n"
         << ans4 << "\n";
}