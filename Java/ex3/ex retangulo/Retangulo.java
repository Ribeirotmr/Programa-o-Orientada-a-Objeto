public class Retangulo {

    private int h; 
    private int l; 

    public Retangulo(int altura, int largura){
        this.h = altura; 
        this.l = largura; 
    }

    public int getAltura(){
        return h;
    }

    public int getLargura(){
        return l; 
    }

    public int area(){
        return h*l; 
    }

    public int perimetro(){
        return 2*h + 2*l; 
    }


}