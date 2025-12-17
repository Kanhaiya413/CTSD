package package1;
class Student01 {
    String name;
    int id;
    double marks;
    char calcGrade()
    {
        if(this.marks>=90) return 'O';
        if(this.marks>=70) return 'A';
        if(this.marks>=50) return 'B';
        if(this.marks>=40) return 'P';
        return 'f';
    }
    void displayDetails(){
        System.out.printf("Name: %s%n", name);
System.out.printf("Id : %d%n Grade: %c%n", id, calcGrade());

    }
}
//static means which can accessed without creating the object