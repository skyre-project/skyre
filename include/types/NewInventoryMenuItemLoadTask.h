// NewInventoryMenuItemLoadTask -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/NewInventoryMenuItemLoadTask.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NewInventoryMenuItemLoadTask;

struct NewInventoryMenuItemLoadTask_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* vf4;
    /* 005 */ void* vf5;
    /* 006 */ void* vf6;
    /* 007 */ void* vf7;
    /* 008 */ void* vf8;
    /* 009 */ void* vf9;
    /* 00A */ void* vfA;
    /* 00B */ void* vfB;
    /* 00C */ void* vfC;
    /* 00D */ void* vfD;
    /* 00E */ void* vfE;
    /* 00F */ void* vfF;
    /* 010 */ void* vf10;
    /* 011 */ void* vf11;
    /* 012 */ void* vf12;
};
static_assert(sizeof(NewInventoryMenuItemLoadTask_vtbl) == 0x98, "NewInventoryMenuItemLoadTask vtable");

struct NewInventoryMenuItemLoadTask {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NewInventoryMenuItemLoadTask();     // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void vf4();                                 // slot 004  signature unknown
    virtual void vf5();                                 // slot 005  signature unknown
    virtual void vf6();                                 // slot 006  signature unknown
    virtual void vf7();                                 // slot 007  signature unknown
    virtual void vf8();                                 // slot 008  signature unknown
    virtual void vf9();                                 // slot 009  signature unknown
    virtual void vfA();                                 // slot 00A  signature unknown
    virtual void vfB();                                 // slot 00B  signature unknown
    virtual void vfC();                                 // slot 00C  signature unknown
    virtual void vfD();                                 // slot 00D  signature unknown
    virtual void vfE();                                 // slot 00E  signature unknown
    virtual void vfF();                                 // slot 00F  signature unknown
    virtual void vf10();                                // slot 010  signature unknown
    virtual void vf11();                                // slot 011  signature unknown
    virtual void vf12();                                // slot 012  signature unknown

    // flat union member was: const NewInventoryMenuItemLoadTask_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x4];
    int32_t unk0C;                            // 0C
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x24];
    uint8_t unk38[24];                        // 38  std::uint8_t [0x18]
    uint32_t unk50;                           // 50  std::uint32_t
    unsigned char _pad_54[0x4];
    uint32_t resourceHandles;                 // 58  std::uint32_t  // src: GUESS (confidence: medium) (small array that DoRequestHandles fills and the destructor clears)
    unsigned char _pad_5C[0x4];
    clib::BSTArray<void> unk60;               // 60  BSTArray<void>
    unsigned char _pad_78[0x8];
    void* boundObject;                        // 80  // src: GUESS (confidence: medium) (object whose model is requested through BoundObjectInfo)
    void* unk88;                              // 88

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NewInventoryMenuItemLoadTask* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14093f810
    SKD_METHOD void DoRequestHandles();                 // sub_14093f990
    SKD_METHOD void DoOnCollectionFinished();           // sub_14093f980
};

static_assert(sizeof(NewInventoryMenuItemLoadTask) == 0x90, "NewInventoryMenuItemLoadTask layout");
static_assert(offsetof(NewInventoryMenuItemLoadTask, unk10) == 0x10, "NewInventoryMenuItemLoadTask layout");
static_assert(offsetof(NewInventoryMenuItemLoadTask, unk38) == 0x38, "NewInventoryMenuItemLoadTask layout");
static_assert(offsetof(NewInventoryMenuItemLoadTask, unk50) == 0x50, "NewInventoryMenuItemLoadTask layout");
static_assert(offsetof(NewInventoryMenuItemLoadTask, resourceHandles) == 0x58, "NewInventoryMenuItemLoadTask layout");
static_assert(offsetof(NewInventoryMenuItemLoadTask, unk60) == 0x60, "NewInventoryMenuItemLoadTask layout");
static_assert(offsetof(NewInventoryMenuItemLoadTask, boundObject) == 0x80, "NewInventoryMenuItemLoadTask layout");
static_assert(offsetof(NewInventoryMenuItemLoadTask, unk88) == 0x88, "NewInventoryMenuItemLoadTask layout");
