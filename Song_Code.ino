

#define BUZZER 

#define BPM 75
# QuarterNote (6000/BPM)

#define C2 65
#define G2 98
#define C3 131
#define D3 147
#define E3 165
#define F2 87
#define F3 175
#define G3 196
#define A3 220
#define C4 262



void playSong(){

playNote(C3, QuarterNote);
playNote(C4, QuarterNote);
playNote(C4, QuarterNote *1.5);

playNote(D3, QuarterNote);
playNote(C4, QuarterNote);
playNote(C4, QuarterNote);

playNote(E3, QuarterNote);
playNote(G3, QuarterNote);
playNote(G3, QuarterNote);

playNote(E3, QuarterNote);
playNote(A3, QuarterNote);
playNote(F2, QuarterNote);

playNote(G3, QuarterNote);
playNote(G3, QuarterNote);
playNote(G2, QuarterNote);

playNote(F3, QuarterNote);
playNote(G3, QuarterNote);
}

