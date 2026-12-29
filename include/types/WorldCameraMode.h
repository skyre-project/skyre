// WorldCameraMode -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/interface/menus/WorldCameraMode.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MapCameraStates__Transition;  // classhdr: method type
struct TESWorldSpace;  // classhdr: method type
struct WorldCameraMode {
    static SKD_METHOD __int64 DoCameraMoveTransition(MapCameraStates__Transition* ctx /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */); // sub_1409a03e0
    static SKD_METHOD void UndoCameraMoveTransition();  // sub_1409a0600
    static SKD_METHOD void Update();                    // sub_1409a0760
    static SKD_METHOD long long SwitchWorldToLOD();     // sub_1409a0a40
    static SKD_METHOD void* ReturnAllToNormal_a0020(unsigned char flushMode /* src: GUESS (low) */); // sub_1409a0020
    static SKD_METHOD void DoImmediateTransition();     // sub_1409a00a0
    static SKD_METHOD TESWorldSpace* DetermineMapWorld(); // sub_1409a08d0
};
