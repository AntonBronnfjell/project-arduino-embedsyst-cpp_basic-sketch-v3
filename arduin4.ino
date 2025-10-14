// led display de 7 segmentos o variaciones
int pausa = 1000; // variable que define el intervslo

void setup() {
  // put your setup code here, to run once:
for ( int NumeroPin = 7 ; NumeroPin <14; NumeroPin++)
{
  pinMode (NumeroPin, OUTPUT); //asignacion de las salidas digitales
}
}

void display(int a, int b, int c, int d, int e, int f, int g)
{
  //funcion de display
   digitalWrite (7,a); //se recibe 7 vaariables y se asignan
   digitalWrite (8,b); //a cada una de las salidas
   digitalWrite (9,c); 
   digitalWrite (10,d); 
   digitalWrite (11,e); 
   digitalWrite (12,f); 
   digitalWrite (13,g); 
}
void loop() {
  // put your main code here, to run repeatedly:
 // dependiendo de cada digito, se envia a la funcion display
 //
display(1,1,1,1,1,1,0);//escribe 0
delay(pausa);
display(0,1,1,0,0,0,0);//escribe 1
delay(pausa);
display(1,1,0,1,1,0,1);//escribe 2
delay(pausa);
display(1,1,1,1,0,0,1);//escribe 3
delay(pausa);
display(0,1,1,0,0,1,1);//escribe 4
delay(pausa);
display(1,0,1,1,0,1,1);//escribe 5
delay(pausa);
display(1,0,1,1,1,1,1);//escribe 6
delay(pausa);
display(1,1,1,0,0,0,0);//escribe 7
delay(pausa);
display(1,1,1,1,1,1,1);//escribe 8
delay(pausa);
display(1,1,1,0,0,1,1);//escribe 9
delay(pausa);
}
