#include <bits/stdc++.h>
using namespace std;

class Lagrange
{
private:
    vector<int> x = {1, 2, 3};
    vector<int> y = {2, 3, 4};

public:
    double interpolate(double tar)
    {
        int n = x.size();
        double ans = 0.0;
        for (int i = 0; i < n; i++)
        {
            double maxterm = y[i];
            for (int j = 0; j < n; j++)
            {
                if (i != j)
                {
                    maxterm *= (tar - x[j]) / (x[i] - x[j]);
                }
            }
            ans += maxterm;
        }

        return ans;
    }
};

int32_t main()
{
    Lagrange lagrange;

    double val = 2.5;
    cout << lagrange.interpolate(val) << "\n";
    return 0;
}
