// MessageHandlerWrapper<...> -- minimal class header: no layout source has this class yet;
// it declares only what is certain (the vtable pointer at 00) so the class's functions can
// live in a class file. The class TEMPLATE: each instance is its own class, this struct is the prefix they share. Name: // src: EXE (RTTI: 14 instances of the class template own functions here, e.g. ActorMovementMessageMap<16>::MessageHandlerWrapper<MovementMessageActivateDoor>)
// CLASS MODE: virtual slots and the methods of src/game/actors/ActorMovementMessageMap/MessageHandlerWrapper.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"


struct MessageHandlerWrapper {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~MessageHandlerWrapper();            // slot 000 (no vtable struct)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc240(unsigned int flags /* src: GUESS (high) */); // sub_1406bc240
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc270(unsigned int flags /* src: GUESS (high) */); // sub_1406bc270
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc2a0(unsigned int flags /* src: GUESS (high) */); // sub_1406bc2a0
    SKD_METHOD MessageHandlerWrapper* Destruct_1406bc2d0(char flags /* src: GUESS (medium) */); // sub_1406bc2d0
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc300(unsigned int flags /* src: GUESS (high) */); // sub_1406bc300
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc330(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc330
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc360(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc360
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc390(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc390
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc3c0(unsigned int flags /* src: GUESS (low) */); // sub_1406bc3c0
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc3f0(unsigned int deleteFlags /* src: GUESS (medium) */); // sub_1406bc3f0
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc420(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc420
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc450(unsigned int flags /* src: GUESS (high) */); // sub_1406bc450
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc480(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc480
    SKD_METHOD MessageHandlerWrapper* DeletingDtor_1406bc4b0(unsigned int flags /* src: GUESS (medium) */); // sub_1406bc4b0
};

static_assert(sizeof(MessageHandlerWrapper) == 0x8, "MessageHandlerWrapper layout");
