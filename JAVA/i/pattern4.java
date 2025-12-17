import java.util.*;
import java.io.*;

public class pattern4 {
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        int d = sc.nextInt();
        for(int i = d; i >= 1; i--){              // count down from d to 1
            for(int j = i; j >= 1; j--){          // print i stars
                System.out.print("*");
            }
            System.out.println();
        }
    }
}
