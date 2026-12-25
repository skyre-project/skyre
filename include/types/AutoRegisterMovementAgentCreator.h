// AutoRegisterMovementAgentCreator -- layout inferred: the class TEMPLATE AutoRegisterMovementAgentCreator<...>, 31
// instances in the exe's RTTI. Each instance is its own class; this struct is the prefix they all share
// (the common offset-0 base, else the vtable pointer), for `this` of the family's functions. Name from
// the RTTI type names (src: EXE); vtable slot names, if any, from CommonLib (src: COMMONLIB).
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/AutoRegisterMovementAgentCreator/AutoRegisterMovementAgentCreator.cpp;
// keep it in step with the class file.
// REAL BASES: AutoRegisterCreator (the family header of AutoRegisterCreator<...>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at AutoRegisterCreator=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/AutoRegisterCreator.h"

struct AutoRegisterMovementAgentCreator;

struct AutoRegisterMovementAgentCreator_vtbl {
    /* 000 */ void* (*__vecDelDtor)(AutoRegisterMovementAgentCreator* self, unsigned int flags);
    /* 001 */ void* Create;  // src: LE_MAP
};
static_assert(sizeof(AutoRegisterMovementAgentCreator_vtbl) == 0x10, "AutoRegisterMovementAgentCreator vtable");

struct AutoRegisterMovementAgentCreator : public AutoRegisterCreator {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~AutoRegisterMovementAgentCreator(); // slot 000

    // flat union member was: const AutoRegisterMovementAgentCreator_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentDirectControl(char flags /* src: GUESS (medium) */); // sub_1407a28d0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentPlayerControls(char flags /* src: GUESS (medium) */); // sub_1407a3b40
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentPlayerControlsActionTrigger(char flags); // sub_1407a5650
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentSprintActionTrigger(char flags /* src: GUESS (high) */); // sub_1407a5a40
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentStairsHelper(char deleteFlags /* src: GUESS (high) */); // sub_1407a65e0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPlannerAgentDirectControl(char deleteFlags /* src: GUESS (medium) */); // sub_1407a7780
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPlannerAgentHorseControls(char deleteFlags /* src: GUESS (medium) */); // sub_1407a7ec0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPlannerAgentKeepOffset(char deleteFlags /* src: GUESS (high) */); // sub_1407a8430
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPlannerAgentWarp(char flags); // sub_1407a8f90
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementTweenerAgentAnimationDriven(char flags /* src: GUESS (medium) */); // sub_1407aaae0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementTweenerAgentNodeFollower(char flags); // sub_1407ab3e0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementAgentActorState(char flags /* src: GUESS (medium) */); // sub_1411ca4d0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementAgentPathFollowerStandard(char flags /* src: GUESS (medium) */); // sub_1411cc570
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPathManagerAgentStaticAvoider(char flags /* src: GUESS (high) */); // sub_14121c400
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementAgentActorAvoider(char deleteFlags /* src: GUESS (medium) */); // sub_14121d950
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentTranslationController(char flags); // sub_141221140
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementTweenerAgentFixedDelta(char deleteFlags /* src: GUESS (high) */); // sub_141221f00
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPathManagerAgentLoadedAreaMonitor(char flags /* src: GUESS (medium) */); // sub_141227530
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementAgentPathFollowerFlight(char flags /* src: GUESS (high) */); // sub_141227ca0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementAgentPathFollowerVirtual(char flags /* src: GUESS (high) */); // sub_141229bd0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentAngleController(char flags /* src: GUESS (high) */); // sub_14122aeb0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentAngleGain(char flags); // sub_14122b560
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentSpeedPassThrough(char flags /* src: GUESS (high) */); // sub_14122be50
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentAnglePassThrough(char flags /* src: GUESS (medium) */); // sub_14122c160
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentDirectionPassThrough(char flags /* src: GUESS (medium) */); // sub_14122c4d0
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentStrafing(char flags /* src: GUESS (low) */); // sub_14122ca40
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementHandlerAgentLargeDeltaIdle(char flags /* src: GUESS (high) */); // sub_14122ce60
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPlannerAgentNavmeshBounds(char flags /* src: GUESS (medium) */); // sub_14122d310
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementPathManagerAgentAvoidBox(char flags); // sub_14122f340
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementStateTweener(char flags /* src: GUESS (low) */); // sub_141233160
    SKD_METHOD AutoRegisterMovementAgentCreator* DeletingDtor_MovementStateFollowPath(char flags /* src: GUESS (medium) */); // sub_141233fb0
};

static_assert(sizeof(AutoRegisterMovementAgentCreator) == 0x8, "AutoRegisterMovementAgentCreator layout");
