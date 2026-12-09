# The Narkina Missions
The Narkina Staged Rocket Telemetry Missions
This will be a multi-stage project.
The later stages are subject to lots of change.
The name Narkina V comes from the Star Wars show *Andor*, where Narkina is a star system.
We are considering changing the name to Morlana, representing the Morlani star system also 
from Star Wars.

## Stage1
- Name: Narkina I
- **Goal/Plans**
  - During this mission our goal is to successfully log continuous telemetry data during flight. The telemetry will be stored on board.
  - A secondary goal is to have a post-flight data processing system setup to be able to quickly view the data post flight.
  - We might also use this flight to test packetization efforts, and STM32f405 compatibility.
  - Initial research and development of antennas
 

## Stage2
- Name: Narkina II
- **Goal/Plans**
  - During this mission, our goal is to achieve radio transmission during rocket flight.
  - We will attempt to transmit telemetry at launch, apogee, and upon landing at ground. We will also be transmitting health check-ins at set intervals throughout flight.
  - Our post flight data processing system will be fully set-up, and fork of the data processing system will be used as our live data analysis system.
  - Ideally this will then be our ground station.
  - Hopefully antennas are developed and SimCom has yielded positive results.
 
## Stage3
- Name: Narkina III
- **Goal/Plans**
  - During this mission, we will explore two different paths:
    1. Continued efforts with live transmission (higher frequency of transmitting telemetry with a goal of as close to continuous transmission as possible)
    2. Development of Morlana One
       - Here we will explore methods of in flight error correction using canards and other control surfaces to optimize our rockets aerodynamics.
       - The Morlana missions will likely be done with a significantly lower budget to maximize trials.
       - Will forgo radio transmission to keep design costs low.
       - Morlana One could also be the test of custom motors
      
## Stage4
- Name: Narkina IV
- **Goal/Plans**
  - Stage 4 will not be reached unless we have successfully completed the requirements below:
    1. Telemetry successfully logged onboard
    2. Successful and repeatable antenna design
    3. Near-continuous radio transmission
    4. Ground station data processing system complete
    5. Reliable method for midflight correction
  - Stage 4 is mostly a checkpoint/placeholder: Flights named Narkina IV will be used as redundant checks on critical systems that are yet to be proven
 
## Stage5
- Name: Narkina V
  **Goal/Plans**
  - Stage 5 will be where we use a higher class rocket with a bigger body.
  - Our goal here will be to have in-flight-control, continuous transmission, and custom motor all in one rocket
    
    

