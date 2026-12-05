#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <iomanip>

using namespace std;

int main()
{
    ifstream fin("1.txt");
    int n, i, j, B, C, x1, w, x2, x3;
    long double decimal, power, drobnaja;
    string A, otvet, drob;
    fin>>n;
    bool tochka;
    for(i=0;i<n;i++)
    {
        fin>>A>>B>>C;
        // desaitchnaja sistema
		decimal=0;
		tochka=false;
        power=1;
        for(j=0;j<A.length();j++)
        {
            if (A[j]=='.') tochka=true;
            	else {
                	if (A[j]>='0'&&A[j]<='9') x1=A[j]-'0';
                		else x1=A[j]-'A'+10;
                	if (tochka==false) decimal=decimal*B+x1; 	    
           	    		else
                    	    {
                        	 power=power*B;
                        	 decimal=decimal+x1/power;
                      		}
            		}
        }
        // iz desiatichnoj v tu kotoruju nado
		w = (int)decimal;
		otvet = "";
        if (w == 0) otvet = "0";
        while (w > 0)
        {
            x2 = w % C;
            if (x2 < 10) otvet = char('0' + x2) + otvet;
            	else otvet = char('A' + x2 - 10) + otvet;
            w = w / C;
        }
        //drobi
        drobnaja = decimal - (int)decimal;
        if (drobnaja > 0)
        {
            drob = "";
            for (j = 0; j < 10; j++)
            {
                drobnaja = drobnaja * C;
                x3 = (int)drobnaja;
                if (x3 < 10)
                    drob = drob + char('0' + x3);
                	else
                   	 drob = drob + char('A' + x3 - 10);
                drobnaja = drobnaja - x3;
            }
        //ubrat nuli
            while (drob.length()>0&&drob[drob.length() - 1]=='0')
            {
                drob.erase(drob.length() - 1);
            }
        //otvet
            if (drob.length() > 0)
            {
                otvet = otvet + ".";
                otvet = otvet + drob;
            }
        }
        cout << otvet << endl;
    }
    return 0;
}
