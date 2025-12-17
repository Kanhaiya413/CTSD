import java.util.*;
import java.io.*;
public class pattern1 {
public static void main(String[] args){
    Scanner sc = new Scanner(System.in);
    int m =sc.nextInt();
    int n =sc.nextInt();
    for(int i=1 ;i<m+1 ;i++){
    for(int j=1 ;j<n+1;j++){
        if(i==m || j==n || i==1 || j==1){
            System.out.print("*");
            
        }else{
            System.out.print(" ");}
        
    }System.out.println();
}
    
}
    
}
