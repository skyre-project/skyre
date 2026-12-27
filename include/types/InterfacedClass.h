// InterfacedClass -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/InterfacedClass.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SynchronizedQueueNode;
struct InterfacedClass;

struct InterfacedClass_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* AllocateInterface;  // src: LE_MAP
};
static_assert(sizeof(InterfacedClass_vtbl) == 0x10, "InterfacedClass vtable");

struct InterfacedClass {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~InterfacedClass();                  // slot 000
    virtual void* AllocateInterface(uint32_t a2);       // slot 001  signature: slot_sigs.csv (FO4_PDB: declared signature)

    // flat union member was: const InterfacedClass_vtbl* vtbl;             // classhdr: vtable access

    SynchronizedQueueNode* queueHead;         // 08  (retail code: SynchronizedQueueNode)  // src: GUESS (confidence: medium) (queue constructor stores the dummy node here and in the next pointer)
    uint32_t queueTail;                       // 10  std::uint32_t  // src: GUESS (confidence: medium) (queue constructor stores the dummy node here after the head pointer)
    unsigned char _pad_14[0x4];
    void* unk18;                              // 18
    void* interfaceSlots;                     // 20  // src: GUESS (confidence: medium) (Array of two pointers per thread; AllocateInterface hands out a thread's pair)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD InterfacedClass* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14019bf60
    SKD_METHOD void** Destruct_14059dbc0();             // sub_14059dbc0
};

static_assert(sizeof(InterfacedClass) == 0x28, "InterfacedClass layout");
static_assert(offsetof(InterfacedClass, queueHead) == 0x08, "InterfacedClass layout");
static_assert(offsetof(InterfacedClass, queueTail) == 0x10, "InterfacedClass layout");
static_assert(offsetof(InterfacedClass, unk18) == 0x18, "InterfacedClass layout");
static_assert(offsetof(InterfacedClass, interfaceSlots) == 0x20, "InterfacedClass layout");
