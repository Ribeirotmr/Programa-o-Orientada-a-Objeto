import java.util.Arrays;
import java.util.Scanner;

public class Programa {

    public static void main(String[] args) {

        String nome;
        int estoque;
        double valor;
        double desconto;
        int total_vendas;

        Scanner sc = new Scanner(System.in);

        nome = sc.nextLine();
        estoque = sc.nextInt();
        valor = sc.nextDouble();
        desconto = sc.nextDouble();

        Produto p = null;

        if (valor > 0 && desconto >= 0 && desconto <= 1) {
            p = new Produto(nome, estoque, valor, desconto);
        } else {
            System.out.printf("VALOR INVALIDO");
        }

        int N;
        int qtd;
        String op;
        N = sc.nextInt();

        for (int i = 0; i < N; i++) {
            op = sc.next();
            qtd = sc.nextInt();
            if (op.equals("V")) {
                p.venda(qtd);
            } else {
                p.compra(qtd);
            }
        }

        System.out.println(p.nome_());
        System.out.println(p.estoque_());
        System.out.printf("%.2f\n", p.valor_());
        System.out.printf("%.2f\n", p.desconto_());
        System.out.printf("%.2f\n", p.valor_desconto());
        System.out.printf("%.2f\n", p.valor_vendas());

        

    }

}
