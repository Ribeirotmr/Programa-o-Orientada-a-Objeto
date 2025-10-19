import java.util.Scanner;


public class Programa {
    public static void main(String[] args){

        int entrada;

        Scanner sc = new Scanner(System.in);
        entrada = sc.nextInt();    

        Dobro d = new Dobro(entrada); 

        System.out.printf("%d", d.dobro_de_n()); 

        sc.close();
    }
    
}
