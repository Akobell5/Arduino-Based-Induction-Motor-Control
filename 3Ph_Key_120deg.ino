const int pulse1=4; // pwm1
const int pulse2=5;	// pwm2
const int pulse3=6;	// pwm3
const int pulse4=7;	// pwm4
const int pulse5=8;	// pwm5
const int pulse6=9; // pwm6

int count=0;

void setup() {
// put your setup code here, to run once:
Serial.begin(9600);
pinMode(pulse1,OUTPUT);
pinMode(pulse2,OUTPUT);
pinMode(pulse3,OUTPUT);
pinMode(pulse4,OUTPUT);
pinMode(pulse5,OUTPUT);
pinMode(pulse6,OUTPUT);

}
//////////////// 6 PULSES /////////////////////
void first(){			// mode1

digitalWrite(pulse1,HIGH);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,HIGH);
}
void second(){			// mode2
digitalWrite(pulse1,HIGH);
digitalWrite(pulse2,HIGH);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,LOW);
}
void third(){			// mode3
  digitalWrite(pulse1,LOW);
digitalWrite(pulse2,HIGH);
digitalWrite(pulse3,HIGH);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,LOW);
}
void fourth(){			// mode4
  digitalWrite(pulse1,LOW);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,HIGH);
digitalWrite(pulse4,HIGH);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,LOW);
}

void fifth(){			// mode5
digitalWrite(pulse1,LOW);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,HIGH);
digitalWrite(pulse5,HIGH);
digitalWrite(pulse6,LOW);
}

void sixth(){			// mode6
digitalWrite(pulse1,LOW);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,HIGH);
digitalWrite(pulse6,HIGH);
}

void seventh(){			// mode1
digitalWrite(pulse1,HIGH);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,HIGH);
}

void eighth(){			// mode2
digitalWrite(pulse1,HIGH);
digitalWrite(pulse2,HIGH);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,LOW);
}

void ninth(){			// mode3
digitalWrite(pulse1,LOW);
digitalWrite(pulse2,HIGH);
digitalWrite(pulse3,HIGH);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,LOW);
}

void tenth(){			// mode4
digitalWrite(pulse1,LOW);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,HIGH);
digitalWrite(pulse4,HIGH);
digitalWrite(pulse5,LOW);
digitalWrite(pulse6,LOW);
}

void eleventh(){			// mode5
digitalWrite(pulse1,LOW);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,HIGH);
digitalWrite(pulse5,HIGH);
digitalWrite(pulse6,LOW);
}

void twelth(){			// mode6
digitalWrite(pulse1,LOW);
digitalWrite(pulse2,LOW);
digitalWrite(pulse3,LOW);
digitalWrite(pulse4,LOW);
digitalWrite(pulse5,HIGH);
digitalWrite(pulse6,HIGH);
}

///////////////// ROTATING ////////////////////

void rot(int x){
first();
delayMicroseconds(x);
second();
delayMicroseconds(x);
third();
delayMicroseconds(x);
fourth();
delayMicroseconds(x);
fifth();
delayMicroseconds(x);
sixth();
delayMicroseconds(x);
seventh();
delayMicroseconds(x);
eighth();
delayMicroseconds(x);
ninth();
delayMicroseconds(x);
tenth();
delayMicroseconds(x);
eleventh();
delayMicroseconds(x);
 twelth();
delayMicroseconds(x);
}

void loop() 
{

    rot(3300);
   
}
