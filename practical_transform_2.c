<!DOCTYPE html>
<html>
<head>
<style>
div {
  width: 150px;
  height: 150px;
  background-color: yellow;
  background-image: url('Punjab.jpg');
  background-size: cover;
  border: 1px solid black;
}
.box {
  transform:rotate(-25deg);
  transform-origin: top left;  /*center */
  
  /* transform-origin: 0 0;
  transform: translate(-100%, 50%) rotate(45deg) translate(100%, -50%); */

}

.box1 {
  transform:rotate(-25deg);
  transform-origin: 50% 50%;  /*center */
}
#myDiv {
  transform: rotate(120deg);
}
</style>
</head>
<body>

<h1>Before Rotation</h1>
<div> </div>

<h1>Rotate 25 Degrees to the Left & Transform Origin at Top Right</h1>
<div class="box"></div>


<br>
<h1>Rotate 15 Degrees to the Left & Transform Origin at Bottom Right</h1>
<div class="box1"></div>

</body>
</html>
