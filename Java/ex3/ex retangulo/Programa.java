import java.util.Scanner; 



public class Programa { 

    public static void main(String[] args){
        int altura; 
        int largura; 

        Scanner sc = new Scanner(System.in);

        altura = sc.nextInt();
        largura = sc.nextInt(); 

        Retangulo r = new Retangulo(altura, largura); 


        System.out.println(altura);
        System.out.println(largura);
        System.out.println(r.area()); 
        System.out.println(r.perimetro());

        sc.close();


    }
    
}
