// MiddleHighUtil -- functions of the original (names from its link map / debug information).
// Declares the methods of src/game/actors/MiddleHighUtil.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct MiddleHighProcessData;  // classhdr: method type
struct Actor;
// a namespace in the original
struct Struct_140721f50;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct MiddleHighUtil {
    static SKD_METHOD void ClearReservation(Actor* self, MiddleHighProcessData* state /* src: GUESS (medium) */); // sub_14071a600
    static SKD_METHOD void ClearShootingAction(Struct_140721f50* self, Actor* shootingActor /* src: GUESS (medium) */); // sub_140733e10
    static SKD_METHOD unsigned SaveQueuedItems(void* node__p, BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_140733ff0
    static SKD_METHOD void LoadQueuedItems(void* listHead__p, int nodeCount /* src: GUESS (high) */, BGSLoadGameBuffer* initArg /* src: GUESS (low) */); // sub_1407340e0
    static SKD_METHOD void InitLoadGame_QueuedItems(void* listHead__p, BGSLoadGameBuffer* ctx /* src: GUESS (low) */); // sub_1407341d0
    static SKD_METHOD void ClearCommandedActors(clib::BSTArray<void>* holder /* src: GUESS (medium) */); // sub_140733fc0
};
