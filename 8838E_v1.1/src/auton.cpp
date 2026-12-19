#include "main.h"
#include "api.h"
#include "pid.h"
#include "robot.h"
#include "auton.h"
using namespace pros;

// below is not accurate. I will renumber later
//  auton1=red side ring side
//  auton2=blue side ring side
//  auton3= red side elims goal side
//  autons4= blue side elims goal side
//  autons5 = auto skills
// 1 = no blue rings, 2 = no red rings.
void DriveStraightAuto()
{
  driveStraightSlow(250, 50);
}

void LeftSide()
{
  banshee.move(0);
  togglelf.move(127);
  togglerf.move(-127);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
  driveArcR(-90, 225, 750, 50);
  driveStraightSlow(-500, 75);
  driveStraightSlowM(-200, 50, 400);
  cascade.move(-100);
  cascade2.move(-100);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
  delay(100);
  driveStraight2(750);
  driveTurn2(-45);
  driveStraight2(-1000);
  driveStraightCSlow(-210, 25);
  banshee.move(127);//pick up cup and pin
  driveStraightSlow(-400, 25);
  driveTurn2(180);
  cascade.move(127);
  cascade2.move(127);
  delay(800);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
   driveStraightSlow(-900, 75);
  driveStraightSlowM(-200, 50, 250);
  cascade.move(-127);
  cascade2.move(-127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
  delay(100);
  driveStraight2(750);
  driveTurn2(225);
  driveStraight2(-1000);
  driveStraightCSlow(-100, 25);
  banshee.move(127);
  driveStraightSlow(-400, 25);
  driveTurn2(90);
  cascade.move(127);
  cascade2.move(127);
  delay(800);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
   driveStraightSlow(-900, 75);
  driveStraightSlowM(-200, 50, 300);
  cascade.move(-100);
  cascade2.move(-100);
  delay(800);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
  delay(100);
  banshee.move(-127);
  driveStraight2(500);


  

//   togglelf.move(127);
//   togglerf.move(-127);
//   delay(500);
//   togglelf.move(0);
//   togglerf.move(0);
//     driveStraight2(-605);//score preload
//      cascade.move(-127);
//   cascade2.move(-127);
//   delay(500);
//     banshee.move(-90);
//     cascade.move(0);
//   cascade2.move(0);
//       delay(300);
//       driveStraight2(500);
//       driveTurn2(50);
//       driveStraight2(-1100);
//       driveTurn2(0);
//       banshee.move(-127);
//       driveStraight2(-600);
//       banshee.move(127);
//       delay(50);
//       driveTurn2(220);
//       cascade.move(100);
//   cascade2.move(100);
//       driveStraight2(-1100);
//       cascade.move(0);
//   cascade2.move(0);
//   banshee.move(-127);
//   delay(200);
//   driveStraight2(500);
//   cascade.move(-70);
//   cascade2.move(-70);
//   driveStraight2(-300);
//   cascade.move(0);
//   cascade2.move(0);
//  driveTurn2(180);
//  banshee.move(-127);
//  driveStraight2(-1700);
//  banshee.move(127);
//  driveTurn2(90);
 



  //  togglelf.move(60);
  // togglerf.move(-60);
  // cascade.move(110);
  // cascade2.move(110);
  // delay(500);
  // cascade2.move(0);
  // cascade.move(0);//cascadeup and hold
  // delay(250);
  //   driveStraight2(-605);//score preload
  //   cascade.move(-90);
  // cascade2.move(-90);
  // delay(500);
  // cascade.move(0);
  // cascade2.move(0);
  //   banshee.move(-90);
  //     delay(300);
  //   driveArcL(45, 200, 1500, 50);
  //   driveTurn2(45);
  //   driveStraight2(-600);
  //   banshee.move(90);
  //     driveArcR(-46, 420, 1200, 50);
  // driveStraightSlow(-500, 25);
  // delay(500);
  // cascade2.move(-127);
  // cascade.move(-127);
  //   delay(1000);
  // driveTurn2(-125);
  // driveStraightSlow(-1000, 25);
  //    cascade.move(0);
  // cascade2.move(0);
  // delay(250);
  // cascade.move(127);
  // cascade2.move(127);
  // delay(1500);
  //    cascade2.move(0);
  // cascade.move(0);
  // driveStraight2(500);
  //  cascade.move(0);
  // cascade2.move(0);
 
}

void RightSide()
{

    banshee.move(0);
  togglelf.move(127);
  togglerf.move(-127);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
  driveArcL(-90, 225, 750, 50);
  driveStraightSlow(-500, 75);
  driveStraightSlowM(-200, 50, 300);
  cascade.move(-100);
  cascade2.move(-100);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
  delay(100);
  driveStraight2(750);
  driveTurn2(45);
  driveStraight2(-1000);
  driveStraightCSlow(-150, 25);
  banshee.move(127);
  driveStraightSlow(-400, 25);
  driveTurn2(180);
  cascade.move(127);
  cascade2.move(127);
  delay(800);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
   driveStraightSlow(-850, 75);
  driveStraightSlowM(-200, 50, 250);
  cascade.move(-127);
  cascade2.move(-127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
  delay(100);
  driveStraight2(750);
  driveTurn2(-225);
  driveStraight2(-1000);
  driveStraightCSlow(-100, 25);
  banshee.move(127);
  driveStraightSlow(-400, 25);
  driveTurn2(-90);
  cascade.move(127);
  cascade2.move(127);
  delay(800);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
   driveStraightSlow(-900, 75);
  driveStraightSlowM(-200, 50, 300);
  cascade.move(-100);
  cascade2.move(-100);
  delay(800);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
  delay(100);
  //  togglelf.move(127);
  // togglerf.move(-127);
  // cascade.move(110);
  // cascade2.move(110);
  // delay(500);
  // cascade2.move(0);
  // cascade.move(0);//cascadeup and hold
  // delay(250);
  // driveArcL(-90, 225, 750, 50);
  // driveStraightSlow(-500, 75);
  // driveStraightSlowM(-200, 50, 300);
  // cascade.move(-100);
  // cascade2.move(-100);
  // delay(500);
  // cascade2.move(0);
  // cascade.move(0);
  // banshee.move(-127);
  // delay(100);
  // driveStraight2(750);
  // driveTurn2(45);
  // driveStraight2(-1000);
  // driveStraightCSlow(-100, 25);
  // banshee.move(127);
  // driveStraightSlow(-400, 25);
  // driveTurn2(180);
  // cascade.move(127);
  // cascade2.move(127);
  // delay(800);
  // cascade2.move(0);
  // cascade.move(0);//cascadeup and hold
  //  driveStraightSlow(-850, 75);
  // driveStraightSlowM(-200, 50, 250);
  // cascade.move(-127);
  // cascade2.move(-127);
  // delay(500);
  // cascade2.move(0);
  // cascade.move(0);
  // banshee.move(-127);
  // delay(100);

  // driveStraight2(750);
  // driveTurn2(-225);
  // driveStraight2(-1000);
  // driveStraightCSlow(-100, 25);
  // banshee.move(127);
  // driveStraightSlow(-400, 25);
  // driveTurn2(-90);
  // cascade.move(127);
  // cascade2.move(127);
  // delay(800);
  // cascade2.move(0);
  // cascade.move(0);//cascadeup and hold
  //  driveStraightSlow(-900, 75);
  // driveStraightSlowM(-200, 50, 300);
  // cascade.move(-100);
  // cascade2.move(-100);
  // delay(800);
  // cascade2.move(0);
  // cascade.move(0);
  // banshee.move(-127);
  // delay(100);
  // togglelf.move(60);
  // togglerf.move(-60);
  // cascade.move(110);
  // cascade2.move(110);
  // delay(500);
  // cascade2.move(0);
  // cascade.move(0);//cascadeup and hold
  // delay(250);
  //   driveStraight2(-605);//score preload
  //   cascade.move(-90);
  // cascade2.move(-90);
  // delay(500);
  // cascade.move(0);
  // cascade2.move(0);
  //   banshee.move(-90);
  //     delay(300);
  //   driveArcR(45, 200, 1500, 50);
  //   driveTurn2(-45);
  //   driveStraight2(-650);
  //   banshee.move(90);
  //     driveArcL(-46, 420, 1200, 50);
  // driveStraightSlow(-500, 25);
  // delay(500);
  // cascade2.move(-127);
  // cascade.move(-127);
  //   delay(1000);
  // driveTurn2(125);
  // driveStraightSlow(-1000, 25);
  //    cascade.move(0);
  // cascade2.move(0);
  // delay(250);
  // cascade.move(127);
  // cascade2.move(127);
  // delay(1500);
  //    cascade2.move(0);
  // cascade.move(0);
  // driveStraight2(500);
  //  cascade.move(0);
  // cascade2.move(0);
 
}


void goal_safe_side_red()
{
   banshee.move(0);
  togglelf.move(127);
  togglerf.move(-127);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
  driveArcR(-90, 225, 750, 50);
  driveStraightSlow(-500, 75);
  driveStraightSlowM(-200, 50, 400);
  cascade.move(-100);
  cascade2.move(-100);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
}

void  lf_preload_only()
{
  banshee.move(0);
  togglelf.move(127);
  togglerf.move(-127);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
  driveArcR(-90, 225, 750, 50);
  driveStraightSlow(-500, 75);
  driveStraightSlowM(-200, 50, 400);
  cascade.move(-100);
  cascade2.move(-100);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
   driveStraight2(250);
}

void Ring_Rush_blue()
{ // done
}

void Goal_Rush_Blue()
{ // incosistent, but done
}

// blue ring side touch bar bc not doing corner stack
void goal_safe_side_blue()
{
}

void  rf_preload_only()
{
    banshee.move(0);
  togglelf.move(127);
  togglerf.move(-127);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
  driveArcL(-90, 300, 750, 50);
  driveStraightSlow(-500, 75);
  driveStraightSlowM(-200, 50, 400);
  cascade.move(-100);
  cascade2.move(-100);
  delay(500);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);
  driveStraight2(250);
}

void skill_run()
{
// Cascade lift heights in motor degrees (tune these)
  const double LIFT_1 = 1560;//was 1300ms at 127
  const double LIFT_2 = 2340;//was 1950ms at 127
  const double LIFT_3 = 2700;//was 2250ms at 127
  const double LIFT_4 = 3060;//was 2550ms at 127
  cascade.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);
  cascade2.set_brake_mode(pros::E_MOTOR_BRAKE_HOLD);

  // Skills Auton
  togglelf.move(127);
  togglerf.move(-127);
  delay(750);
  togglelf.move(0);
  togglerf.move(0);
  cascade.move(127);
  cascade2.move(127);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  driveStraightSlow(-615, 80);
  cascade.move(-127);
  cascade2.move(-127);
  delay(600);
  cascade2.move(0);
  cascade.move(0);
  delay(250);
  banshee.move(-127);//open claw
  driveStraight2(-50);
  driveStraight2(550);
  banshee.move(105);//close claw
  driveTurn2(45);
  driveStraightSlow(-1800, 45);
  driveTurn2(152);
  driveStraightSlow(750, 45);
  driveTurn2(122);
  driveStraightSlow(-950, 45);
  delay(250);
  driveStraight(680);
  driveTurn2(217);
  cascade.move_relative(LIFT_1, 200);
  cascade2.move_relative(LIFT_1, 200);//cascadeup and hold (runs while driving)
  delay(250);
  driveStraightSlow(-1600, 50);//first match load
  while (cascade.get_position() < cascade.get_target_position() - 20) {
    delay(10);//wait for cascade to get up
  }
  cascade.move(-90);
  cascade2.move(-90);
  delay(1200);
  cascade2.move(0);
  cascade.move(0);
  banshee.move(-127);//open claw, pin #1 scored
  driveStraight2(1500);
  banshee.move(105);//close claw
  driveTurn2(121);
  driveStraightSlow(-760, 60);
  delay(250);
  driveStraight(700);
  driveTurn2(211);
  cascade.move_relative(LIFT_2, 200);
  cascade2.move_relative(LIFT_2, 200);//cascadeup and hold (runs while driving)
  delay(600);
  driveStraightSlow(-1600, 50);
  while (cascade.get_position() < cascade.get_target_position() - 20) {
    delay(10);//wait for cascade to get up
  }
  cascade.move(-90);
  cascade2.move(-90);
  delay(1000);
  banshee.move(-127);//open claw, pin #2 scored
  delay(800);
  cascade2.move(0);
  cascade.move(0);
  driveStraight2(1500);
  banshee.move(105);//close claw
  driveTurn2(121);
  driveStraightSlow(-900, 70);
  delay(250);
  driveStraight(700);
  driveTurn2(215);
  cascade.move_relative(LIFT_3, 200);
  cascade2.move_relative(LIFT_3, 200);//cascadeup and hold (runs while driving)
  delay(900);
  driveStraightSlow(-1600, 50);
  while (cascade.get_position() < cascade.get_target_position() - 20) {
    delay(10);//wait for cascade to get up
  }
  cascade.move(-90);
  cascade2.move(-90);
  delay(1400);
  banshee.move(-127);//open claw, pin #3 scored
  cascade2.move(0);
  cascade.move(0);
  driveStraight2(1500);
  banshee.move(105);//close claw
  cascade.move(-90);
  cascade2.move(-90);
  delay(800);
  cascade2.move(0);
  cascade.move(0);
  //50 point auton 1 minute
  driveTurn2(123);
  driveStraightSlow(-900, 70);
  delay(250);
  driveStraight2(700);
  driveTurn2(215);
  cascade.move_relative(LIFT_4, 200);
  cascade2.move_relative(LIFT_4, 200);//cascadeup and hold (runs while driving)
  delay(1500);
  driveStraightSlow(-1700, 55);
  while (cascade.get_position() < cascade.get_target_position() - 20) {
    delay(10);//wait for cascade to get up
  }
  cascade.move(-90);
  cascade2.move(-90);
  delay(1700);
  banshee.move(-127);//open claw, pin #4 scored
  delay(800);
  cascade2.move(0);
  cascade.move(0);
  driveStraight2(600);
  //48 point auton 0:55 minute
  driveTurn2(260);
  driveStraightSlow(-2500, 70);

}

void Ring_Rush_Red()
{ // done
 
  cascade.move(70);
  cascade2.move(70);
  delay(500);
  cascade2.move(0);
  cascade.move(0);//cascadeup and hold
  delay(250);
    driveStraight2(-375);//score preload
    cascade.move(-70);
  cascade2.move(-70);
  delay(500);
  
      delay(500);
  driveStraightC(300);
  cascade.move(-70);
  cascade2.move(-70);
   cascade.move(0);
  cascade2.move(0);
  driveTurn2(30);
  driveStraight2(-250);
  driveStraight2(400);
  driveStraight2(-250);
  driveStraight2(400);//toggle changed
//  cored
}
void Grab_Pin()
{
}
void autonomous()
{
  if (atn == 0)
  {
  }
  else if (atn == 0)
  {
    DriveStraightAuto(); //0
  }
  else if (atn == 1)
  {
    RightSide(); //1
  }
  else if (atn == 2)
  {
    LeftSide(); //2
  }
  else if (atn == 3)
  {
     lf_preload_only();//3
  }
  else if (atn == 4)
  {
     rf_preload_only();//4
  }
  else if (atn == 5)
  {
    goal_safe_side_blue();//5
  }
  else if (atn == 6)
  {
    goal_safe_side_red();//6
  }
  else if (atn == 7)
  {
    Ring_Rush_Red();//7
  }
  else if (atn == 8)
  {
    Ring_Rush_blue();//8
  }
  else if (atn == 9)
  {
    skill_run();//9
  }
}
