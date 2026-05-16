#include <Servo.h>

const int PINO_ATUADOR = 36;
const int PINO_M9 = 37;
const int PINO_M8 = 38;
const int PINO_M7 = 39;
const int PINO_M6 = 40;
const int PINO_M5 = 41;




Servo servoAtuador;
Servo servoM9;
Servo servoM8;
Servo servoM7;
Servo servoM6;
Servo servoM5;


const int x = 0;
int posAtualAtuador = 0;
int posAtualM9 = 0;
int posAtualM8 = 0;
int posAtualM7 = 0;
int posAtualM6 = 0;
int posAtualM5 = 0;
int passos = 0;


void setup() {
  Serial.begin(9600);
  //servoAtuador.attach(PINO_ATUADOR);
  servoM9.attach(PINO_M9);
  servoM8.attach(PINO_M8);
  servoM7.attach(PINO_M7);
  //servoM6.attach(PINO_M6);
  //servoM5.attach(PINO_M5);



  //servoAtuador.write(60);
  //delay(200);
  //Serial.println("Teste");
  servoM9.write(0);
  //delay(200);
  servoM8.write(0);
  //delay(200);
  servoM7.write(0);
  //delay(200);
  //servoM6.write(50);
  //servoM5.write(50);




  //posAtualAtuador = servoAtuador.read();
  posAtualM9 = servoM9.read();
  posAtualM8 = servoM8.read();
  posAtualM7 = servoM7.read();


  //Serial.println(posAtualM9);
  //Serial.println(posAtualM8);
  //Serial.println(posAtualM7);

  


}

void loop() {

  //posAtualAtuador = moverSuaveAtuador(posAtualAtuador, 180);
  //posAtualM9 = moverSuaveM9(posAtualM9, 90);
  //posAtualM8 = moverSuaveM8(posAtualM8, 90);
  //posAtualM7 = moverSuaveM7(posAtualM7, 90);
  //Serial.println(servoM7.read());

}

int moverSuaveAtuador(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoAtuador.write(posAtual);
      delay(10);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoAtuador.write(posAtual);
      delay(10);
      return posAtual;
    }
  }
}


int moverSuaveM9(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoM9.write(posAtual);
      delay(30);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoM9.write(posAtual);
      delay(20);
      Serial.println(posAtual);
      return posAtual;
    }
  }
}

int moverSuaveM8(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoM8.write(posAtual);
      delay(30);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoM8.write(posAtual);
      delay(20);
      Serial.println(posAtual);
      return posAtual;
    }
  }
}

int moverSuaveM7(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoM7.write(posAtual);
      delay(30);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoM7.write(posAtual);
      delay(20);
      Serial.println(posAtual);
      return posAtual;
    }
  }
}

int moverSuaveM6(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoM6.write(posAtual);
      delay(30);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoM6.write(posAtual);
      delay(20);
      Serial.println(posAtual);
      return posAtual;
    }
  }
}

int moverSuaveM5(int posAtual, int angulo)
{
  if(posAtual < angulo)
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual + 1;
      servoM5.write(posAtual);
      delay(30);
      return posAtual;
    }
  }else
  {
    if(posAtual != angulo)
    {
      posAtual = posAtual - 1;
      servoM5.write(posAtual);
      delay(20);
      Serial.println(posAtual);
      return posAtual;
    }
  }
}