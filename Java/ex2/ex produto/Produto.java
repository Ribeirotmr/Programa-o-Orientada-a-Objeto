public class Produto {

    private String nome;
    private int estoque;
    private double valor;
    private double desconto;
    private int total_vendas;

    public Produto(String nome, int estoque, double valor, double desconto) {
        this.nome = nome;
        this.estoque = estoque;
        this.valor = valor;
        this.desconto = desconto;
        this.total_vendas = 0;
    }

    public void compra(int qtd) {
        if (qtd <= 0)
            System.out.println("VALOR INVALIDO");
        else
            estoque += qtd;
    }

    public void venda(int qtd) {
        if (qtd <= 0 || qtd > estoque)
            System.out.println("VALOR INVALIDO");
        else {
            estoque -= qtd;
            total_vendas += qtd;
        }
    }

    public double valor_desconto() {
        return valor * (1 - desconto);

    }

    public double valor_vendas() {
        return total_vendas * valor_desconto();
    }

    public String nome_(){
        return nome;
    }

    public int estoque_() {
        return estoque;
    }

    public double valor_() {
        return valor;
    }

    public double desconto_() {
        return desconto;
    }

    public int totalVendas_() {
        return total_vendas;
    }
}