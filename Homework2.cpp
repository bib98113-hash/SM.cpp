#include<iostream>
using namespace std;
int main(){
    int id;
    string name;
    string gender;
    int math;
    int khmer;
    int phy;
    int chem;
    int Average;
    double total_score;
    
    cout<<" ---------[Input_people]---------\n";
    cout<<"Input ID     = ";cin>>id;
    cout<<"Input Name   = ";cin>>name;
    cout<<"Input Gender = ";cin>>gender;
    cout<<" ---------[Input_sub]-------------\n";
    cout<<"Input math   = ";cin>>math;
    cout<<"Input khmer  = ";cin>>khmer;
    cout<<"Input phy    = ";cin>>phy; 
    cout<<"Input chem   = ";cin>>chem;  
    cout<<" ---------[output_num]-------------\n";
    cout<<"Enter ID     = "<<id<<endl;
    cout<<"Enter Name   = "<<name<<endl;
    cout<<"Enter gender = "<<gender<<endl;
   

    total_score = math + khmer + phy + chem;
    Average     = total_score/4;
    cout<<"total_score  = "<<total_score<<endl;
    cout<<"Average      = "<<Average<<endl;
    
   switch(int(Average)){
        	case 90 ... 100:
    		cout<<" grade = "<<'A';
			break;
            case 80 ... 89:
    		cout<<" grade = "<<'B';
			break;
            case 70 ... 79:
    		cout<<" grade = "<<'C';
			break;
            case 60 ... 69:
    		cout<<" grade = "<<'D';
			break;
            case 50 ... 59:
    		cout<<" grade = "<<'E';
			break;
            case 0 ... 49:
    		cout<<" grade = "<<'F';
			break;

    }
    
    
    return 0;
}