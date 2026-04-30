#include <iostream>
#include <string>
using namespace std ;

class Student{
    private:
      string name ;
      int age ;
      int id;
      string branch ;
      
    public:
      Student(string name , int age, int id,string branch){
        this->name =name;
        this->age = age;
        this->id =id;
        this->branch = branch ;
        
        }

        void setName(string name){
          this->name= name;
        }

        void setAge(int age){
          this ->age = age;
        }
         void setId(int id){
          this-> id =id;
         }
         void setBranch(string branch){
          this->branch=branch;
         }

         string getName(){
          return name;
         }
         int getAge(){
          return age ;
         }
         char getId(){
          return id;
         }
         string getBranch(){
          return branch;
         }
         void displayStudentInfo(){
             cout<<"Name:"<< name << endl;
             cout<<"Age:"<< age << endl;
             cout<<"Id:"<< id << endl;
             cout<<"Branch:"<< branch << endl;

         }
};

int main (){
    Student student1(" Anushka ",20,23145,"computer science");
    student1.displayStudentInfo();

    student1.setName("monika");
    student1.setAge(21);
    student1.setId(23311);
    student1.setBranch("Machenical");
    
    
    cout<<"\nupdate student detail:-"<<endl;
    student1.displayStudentInfo();

    return 0;
}