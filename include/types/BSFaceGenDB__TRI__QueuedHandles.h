// BSFaceGenDB::TRI::QueuedHandles -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenDB__TRI__QueuedHandles.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSFaceGenDB__TRI__QueuedHandles;

struct BSFaceGenDB__TRI__QueuedHandles_vtbl {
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
static_assert(sizeof(BSFaceGenDB__TRI__QueuedHandles_vtbl) == 0x98, "BSFaceGenDB__TRI__QueuedHandles vtable");

struct TESModel;  // classhdr: method type
struct BSFaceGenDB__TRI__QueuedHandles {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenDB__TRI__QueuedHandles();  // slot 000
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

    // flat union member was: const BSFaceGenDB__TRI__QueuedHandles_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    uint32_t unk10;                           // 10  src: SHAPE (as its methods read it)
    unsigned char _pad_14[0x24];
    int64_t unk38;                            // 38  std::int64_t
    unsigned char _pad_40[0x10];
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x4];
    uint8_t triEntries[40];                   // 58  std::uint8_t [0x28]  // src: GUESS (confidence: medium) (array that AddTRIEntry appends each entry and name to)
    uint8_t unk80[8];                         // 80  std::uint8_t [0x8]

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void* Destruct_140434760(long long unused /* src: GUESS (low) */); // sub_140434760
    SKD_METHOD BSFaceGenDB__TRI__QueuedHandles* Destruct_140434a40(unsigned int flags /* src: GUESS (high) */); // sub_140434a40
    SKD_METHOD long long AddRequest(TESModel* model /* src: GUESS (medium) */, void* arg__p); // sub_140428340
    SKD_METHOD void* sub_140434934(unsigned int deleteFlags /* src: GUESS (medium) */);    // sub_140434934
    SKD_METHOD void AddTRIEntry(void* slot__p, bool flag /* src: GUESS (high) */, void* name /* src: GUESS (high) */); // sub_14042bf50
};

static_assert(sizeof(BSFaceGenDB__TRI__QueuedHandles) == 0x88, "BSFaceGenDB__TRI__QueuedHandles layout");
static_assert(offsetof(BSFaceGenDB__TRI__QueuedHandles, unk38) == 0x38, "BSFaceGenDB__TRI__QueuedHandles layout");
static_assert(offsetof(BSFaceGenDB__TRI__QueuedHandles, unk50) == 0x50, "BSFaceGenDB__TRI__QueuedHandles layout");
static_assert(offsetof(BSFaceGenDB__TRI__QueuedHandles, triEntries) == 0x58, "BSFaceGenDB__TRI__QueuedHandles layout");
static_assert(offsetof(BSFaceGenDB__TRI__QueuedHandles, unk80) == 0x80, "BSFaceGenDB__TRI__QueuedHandles layout");
