/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/
#include <iostream>
using namespace std;
int main()

 {
     
      int opcion;
     int opcion2;
     cout<< "de que tema quiere ser preguntado: arte(1) deporte(2) historia(3) geografia(4) cine(5) ciencias(6)"<< endl;

     cin>>opcion;
     switch (opcion)
     
     
     
     
   {
       case 1:

cout<<"elija una pregunta: (1) (2) (3)"<<endl;

cin>>opcion;



        switch (opcion){
    
            case 1:
                cout<<"cual de estas pinturas son de frida kahlo: Las dos Fridas(1) La noche estrellada(2)  La última cena(3) Les Demoiselles d'Avignon(4) "<<endl;

                cin>>opcion;
                    if(opcion==1){
        
                    cout<<"correcto";
                     }
                     
                    else {
                      cout<<"incorrecto"<<endl;
                    }
            break;
     
     
     
     //// CASO PINTURA AQUELARRE 
            case 2:
                cout<<"quien creo la pimtura EL AQUELARRE: Michelangelo Buonarroti(1) Rembrandt van Rijn(2) Georgia O'Keeffe(3) Francisco de Goya(4)"<<endl;
                cin>>opcion;
     
                 if(opcion==4){
                    cout<<"correcto";
                  }
                  
                 else {
                    cout<<"incorrecto vuelve a intertarlo"<<endl;
                 }
                 break; // Fin caso pintura AQUELARRE
    
    
     //// CASO PINTURA MONALISA 
             case 3:
                cout<<"¿Quién fue el pintor famoso que creó la Mona Lisa?"<<endl;
                cout<<"opciones: Pablo Picasso(1) Vincent van Gogh(2) Leonardo da Vinci(3) Frida Kahlo(4)"<<endl;

                cin>>opcion;
                    if(opcion==3){
                     cout<<"correcto";
                     }
                else {
                cout<<"incorrecto vuelve a intentarlo"<<endl;
                    }
                break;// Fin caso pintura MONALISA
                
        }
        
         break;
        
case 2:

cout<<"elija una pregunta: (1) (2) (3)"<<endl;

cin>>opcion;

switch (opcion){
    case 1:
                cout<<"quien la copa libertadores 2014: palmeiras(1) san lorenzo(2) flamengo(3) estudiantes(4)"<<endl;


                cin>>opcion;
                    if(opcion==2){
        
                    cout<<"correcto";
                     }
                     
                    else {
                      cout<<"incorrecto"<<endl;
                    }
            break;
     
     
     
     //// CASO PINTURA AQUELARRE 
            case 2:
                cout<<"¿Quién es considerado el Rey del Baloncesto: Shaquille O'Neal(1) Michael Jordan (2) LeBron James(3) Tim Duncan(4)"<<endl;

                cin>>opcion;
     
                 if(opcion==2){
                    cout<<"correcto";
                  }
                  
                 else {
                    cout<<"incorrecto vuelve a intertarlo"<<endl;
                 }
                 break; // Fin caso pintura AQUELARRE
    
    
     //// CASO PINTURA MONALISA 
             case 3:
                cout<<"en que año se fundo colon"<<endl;
                
                
                cout<<"opciones: 1905(1) 1897(2) 1902(3) 1907(4)"<<endl;


                cin>>opcion;
                    if(opcion==1){
                     cout<<"correcto";
                     }
                else {
                cout<<"incorrecto vuelve a intentarlo"<<endl;
                    }
                break;// Fin caso pintura MONALISA
                
    
    
}

 break;

case 3:
cout<<"elija una pregunta: (1) (2) (3)"<<endl;

cin>>opcion;


        switch (opcion){
    
            case 1:
                cout<<"en que ciudad fue apliicada por primera vez la democrasia: roma(1) paris(2) athenas(3) londres(4)"<<endl;


                cin>>opcion;
                    if(opcion==3){
        
                    cout<<"correcto";
                     }
                     
                    else {
                      cout<<"incorrecto"<<endl;
                    }
            break;
     
     
     
     //// CASO PINTURA AQUELARRE 
            case 2:
                cout<<"¿Cuándo llegaron Cristóbal Colón y sus tripulaciones al Nuevo Mundo?: 1492(1) 1437(2) 1497(3) 1502(4)"<<endl;

                cin>>opcion;
     
                 if(opcion==1){
                    cout<<"correcto";
                  }
                  
                 else {
                    cout<<"incorrecto vuelve a intertarlo"<<endl;
                 }
                 break; // Fin caso pintura AQUELARRE
    
    
     //// CASO PINTURA MONALISA 
             case 3:
                cout<<"cuando comiensa la primera guerra mundial "<<endl;
                cout<<"opciones: 1918(1) 1914(2) 1915(3) 1939(4)"<<endl;

                
                
                cin>>opcion;
                    if(opcion==2){
                     cout<<"correcto";
                     }
                else {
                cout<<"incorrecto vuelve a intentarlo"<<endl;
                    }
                break;// Fin caso pintura MONALISA
                
        }


 break;


case 4:
cout<<"elija una pregunta: (1) (2) (3)"<<endl;

cin>>opcion;


        switch (opcion){
    
            case 1:
                cout<<"¿Cuál es el río más largo del mundo?:  Amazonas(1) parana(2) Nilo(3) Yangtsé(4)"<<endl;


                cin>>opcion;
                    if(opcion==3){
        
                    cout<<"correcto";
                     }
                     
                    else {
                      cout<<"incorrecto"<<endl;
                    }
            break;
     
     
     
     //// CASO PINTURA AQUELARRE 
            case 2:
                cout<<"¿Cuál es la capital de Japón?: pekin(1) Tokio(2)  Nueva Delhi(3) Seúl(4)"<<endl;

                cin>>opcion;
     
                 if(opcion==2){
                    cout<<"correcto";
                  }
                  
                 else {
                    cout<<"incorrecto vuelve a intertarlo"<<endl;
                 }
                 break; // Fin caso pintura AQUELARRE
    
    
     //// CASO PINTURA MONALISA 
             case 3:
                cout<<"cual es el pais mas pequeño del mundo "<<endl;
                cout<<"opciones: San Marino(1) Tuvalu(2) Mónaco(3) Ciudad del Vaticano(4)"<<endl;


                cin>>opcion;
                    if(opcion==4){
                     cout<<"correcto";
                     }
                else {
                cout<<"incorrecto vuelve a intentarlo"<<endl;
                    }
                break;// Fin caso pintura MONALISA
                
        }


 break;


case 5:
cout<<"elija una pregunta: (1) (2) (3)"<<endl;

cin>>opcion;


        switch (opcion){
    
            case 1:
                cout<<"¿Qué actor interpretó a Neo en matrix ?:  Keanu Reeves(1) Tom Hanks(2) Johnny Depp(3) Denzel Washington(4)"<<endl;


                cin>>opcion;
                    if(opcion==1){
        
                    cout<<"correcto";
                     }
                     
                    else {
                      cout<<"incorrecto"<<endl;
                    }
            break;
     
     
     
     //// CASO PINTURA AQUELARRE 
            case 2:
                cout<<"¿Cuál es la película más taquillera de todos los tiempos?: Avatar(1) Avengers: Endgame(2) Avengers: Infinity War(3) Titanic(4)"<<endl;

                cin>>opcion;
     
                 if(opcion==1){
                    cout<<"correcto";
                  }
                  
                 else {
                    cout<<"incorrecto vuelve a intertarlo"<<endl;
                 }
                 break; // Fin caso pintura AQUELARRE
    
    
     //// CASO PINTURA MONALISA 
             case 3:
                cout<<"¿de que año esla pelicula el padrino?"<<endl;
cout<<"opciones: 1970(1) 1964(2) 1975(3) 1972(4)"<<endl;


                cin>>opcion;
                    if(opcion==4){
                     cout<<"correcto";
                     }
                else {
                cout<<"incorrecto vuelve a intentarlo"<<endl;
                    }
                break;// Fin caso pintura MONALISA
                
        }

 break;



case 6:
cout<<"elija una pregunta: (1) (2) (3)"<<endl;
cin>>opcion;


        switch (opcion){
    
            case 1:
                cout<<"¿Cuál es el símbolo químico del agua?: o(1) h2(2) o2(3) h2o(4)"<<endl;

                cin>>opcion;
                    if(opcion==4){
        
                    cout<<"correcto";
                     }
                     
                    else {
                      cout<<"incorrecto"<<endl;
                    }
            break;
     
     
     
     //// CASO PINTURA AQUELARRE 
            case 2:
                cout<<"¿Qué animales no necesitan aparearse para reproducirse? Es decir, basta con un solo individuo para asegurar la reproducción.: La estrella de mar(1) El caballito de mar(2) Los caracoles(3) Ninguno de los anteriores(4)"<<endl;

                cin>>opcion;
     
                 if(opcion==1){
                    cout<<"correcto";
                  }
                  
                 else {
                    cout<<"incorreecto vuelve a intertarlo"<<endl;
                 }
                 break; // Fin caso pintura AQUELARRE
    
    
     //// CASO PINTURA MONALISA 
             case 3:
                cout<<"¿que musculo impulsa la sangre por todo nuestro cuerpo?"<<endl;
               cout<<"opciones: pulmon(1) corazon(2) Diafragma(3) Músculos del núcleo(4)"<<endl;


                cin>>opcion;
                    if(opcion==2){
                     cout<<"correto";
                     }
                else {
                cout<<"incorrecto vuelve a intentarlo"<<endl;
                    }
                break;// Fin caso pintura MONALISA
                
        }

 break;


      return 0;
    
       
      
       
   }  
    
} 

