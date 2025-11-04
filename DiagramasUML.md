```mermaid 
classDiagram 
  class Criatura{
    #char simbolo
    +Critura(char s)
    +virtual ~Criatura()
    +char getSimbolo() const
    +virtual void mover(vector ~char~ & valle, int pos) = 0
    }
  class Raiz{
    +Raiz()
    +void mover(vector ~char~ & valle,int pos) override
    }
  class Chispa{
    +Chispa()
    +void mover(vector ~char~ &valle , int pos) override
  }
  class Albo{
    +Albo()
    +void mover(vector ~char~ & valle, int pos) override
  }
  class Metamorfita{
    +Metamorfita()
    +void mover(vector ~char~ & valle, int pos) override
  }
Criatura <|-- Raiz
Criatura <|-- Chispa
Metamorfita <|-- Albo
Chispa <|-- Albo
Criatura <|-- Metamorfita
```
