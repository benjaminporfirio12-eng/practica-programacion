<?php


class auto {

public $modelo;
public $color;
private $estadodelmotor;

public function __construct($modelo,$color,$estadodelmotor){

$this->modelo=$modelo;
$this->color=$color;
$this->estadodelmotor=$estadodelmotor;

}

public function mostrarinfo(){

echo"el modelo de su coche es ".$this->modelo." el color de este es ".$this->color."<br>";


echo".................................................."."<br>";
}
public function estado(){

echo"el coche esta encendido, el estado del motor es:".$this->estadodelmotor. "<br>";
echo"--------------------------------------------------". "<br>";


}






}

$auto = new auto("tesla S"," rojo"," optimo");
$auto -> mostrarinfo();
$auto  ->estado();

$auto2 =new auto ("tesla X"," blanco"," optimo");
$auto2-> mostrarinfo();
$auto2 ->estado();

$auto3 = new auto ("cybertruck"," gris metalico"," usado");
$auto3-> mostrarinfo();
$auto3 ->estado();



?>