// BSFaceGenMorphDataHead -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/facegen/BSFaceGenMorphDataHead.cpp, src/engine/facegen/BSFaceGenMorphDataHead_p2.cpp;
// keep it in step with the class file.
// REAL BASES: BSFaceGenMorphData at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSFaceGenMorphData=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSFaceGenMorphData.h"

struct Struct_140437ed0;
struct BSFaceGenMorphDataHead;

struct BSDynamicTriShape;  // classhdr: method type
struct BSFaceGenMorphDataHead_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFaceGenMorphDataHead* self, unsigned int flags);
    /* 001 */ void (*DeleteThis)(BSFaceGenMorphDataHead* self);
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
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
};
static_assert(sizeof(BSFaceGenMorphDataHead_vtbl) == 0xB8, "BSFaceGenMorphDataHead vtable");

struct Struct_140ef51b0;  // classhdr: method type
struct BSFaceGenMorphDataHead : public BSFaceGenMorphData {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFaceGenMorphDataHead();           // slot 000
    virtual void vf2() override;                        // slot 002  retail: sub_1404390f0

    // flat union member was: const BSFaceGenMorphDataHead_vtbl* vtbl;      // classhdr: vtable access

    Struct_140437ed0* triFileData;            // 10  (retail code: Struct_140437ed0)  // src: GUESS (confidence: high) (the FffTriFileDataS given to the constructor, source of every morph)
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    uint8_t unk28;                            // 28  std::uint8_t
    uint8_t unk29;                            // 29  std::uint8_t
    unsigned char _pad_2A[0x7];
    uint8_t unk31;                            // 31  std::uint8_t
    unsigned char _pad_32[0x7];
    uint8_t unk39;                            // 39  std::uint8_t
    uint16_t unk3A;                           // 3A  std::uint16_t
    unsigned char _pad_3C[0x6];
    uint16_t unk42;                           // 42  std::uint16_t
    unsigned char _pad_44[0x6];
    uint8_t unk4A;                            // 4A  std::uint8_t
    unsigned char _pad_4B[0x5];
    clib::BSTArray<void> dynamicMorphIndices; // 50  BSTArray<void>  // src: GUESS (confidence: medium) (byte list of morphs with no fixed slot, searched by GetDynamicMorph)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSFaceGenMorphDataHead* Construct(char* morphSrc /* src: GUESS (medium) */);           // sub_140437ed0
    SKD_METHOD void* Destruct();                        // sub_1404382f0
    SKD_METHOD long long* GetDynamicMorph(long long key /* src: GUESS (medium) */, long long* cmp /* src: GUESS (medium) */);   // sub_140438730
    SKD_METHOD BSFaceGenMorphDataHead* DeletingDtor(char flags /* src: GUESS (medium) free-memory bit of the deleting dtor */);       // sub_140438fc0
    SKD_METHOD void ApplyMorph(int kind /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */, BSDynamicTriShape* p /* src: GUESS (medium) */, float f /* src: GUESS (medium) */);    // sub_140438370
    SKD_METHOD bool ApplyDynamicMorph(Struct_140ef51b0* key /* src: GUESS (medium) */, BSDynamicTriShape* value /* src: GUESS (low) */, float scale /* src: GUESS (low) */, char useAlt /* src: GUESS (medium) */); // sub_1404384a0
    SKD_METHOD long long HasMatchingEntry(Struct_140ef51b0* cmp /* src: GUESS (low) */); // sub_140438550
};

static_assert(sizeof(BSFaceGenMorphDataHead) == 0x68, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, _refCount) == 0x08, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk0C) == 0x0C, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, triFileData) == 0x10, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk18) == 0x18, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk20) == 0x20, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk28) == 0x28, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk29) == 0x29, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk31) == 0x31, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk39) == 0x39, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk3A) == 0x3A, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk42) == 0x42, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, unk4A) == 0x4A, "BSFaceGenMorphDataHead layout");
static_assert(offsetof(BSFaceGenMorphDataHead, dynamicMorphIndices) == 0x50, "BSFaceGenMorphDataHead layout");
