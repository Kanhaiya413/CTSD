import java.util.*;
import java.io.*;
public class swich{
    public static void main(String[] args){
Scanner sc= new Scanner(System.in);
double a=sc.nextDouble();
double b=sc.nextDouble();
System.out.println("1:add  2:sub  3:div");
int choice=sc.nextInt();
switch(choice){
case 1:
      System.out.println(a+b);
break;
case 2:
      System.out.println(a-b);
break;
case 3:
      System.out.println(a/b);
break;
default:
      System.out.println("Invalid choice");
}
    }
}