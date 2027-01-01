// BSPlatform__BSAsyncRequestBase -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bscore/BSPlatform/BSPlatform__BSAsyncRequestBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSPlatform__BSAsyncRequestBase;

struct BSPlatform__BSAsyncRequestBase_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
};
static_assert(sizeof(BSPlatform__BSAsyncRequestBase_vtbl) == 0x18, "BSPlatform__BSAsyncRequestBase vtable");

struct BSPlatform__BSAsyncRequestBase {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPlatform__BSAsyncRequestBase();   // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown

    // flat union member was: const BSPlatform__BSAsyncRequestBase_vtbl* vtbl; // classhdr: vtable access

    uint8_t operationProxy[16];               // 08  std::uint8_t [0x10]  // src: GUESS (confidence: high) (constructed by bnet_AsyncOperationProxy_ctor on copy)
    uint8_t unk18[24];                        // 18  std::uint8_t [0x18]
    int64_t creationTimeMs;                   // 30  std::int64_t  // src: GUESS (confidence: high) (constructor stores the current tick time converted to milliseconds)
    clib::BSFixedString name;                 // 38  BSFixedString  // src: FO4_PDB (confidence: high) BSAsyncRequestBase::sName (the only string released by the destructor in both games)
    int32_t unk40;                            // 40  std::int32_t
    unsigned char _pad_44[0x4];
    uint8_t unk48[56];                        // 48  std::uint8_t [0x38]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    void* unk80;                              // 80

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPlatform__BSAsyncRequestBase* BSAsyncRequestBase(void** initArg /* src: GUESS (low) */); // sub_1412b1fc0
    SKD_METHOD BSPlatform__BSAsyncRequestBase* BSAsyncFileRequest(void* srcObj /* src: GUESS (medium) */); // sub_1412b2020
    __declspec(noinline) __int64 Destruct_1412b2090();            // sub_1412b2090
    __declspec(noinline) void Destruct_1412b3560(long long unused /* src: GUESS (low) */); // sub_1412b3560
    SKD_METHOD void Destruct_1412b35d0(long long unusedArg /* src: GUESS (low) */); // sub_1412b35d0
    SKD_METHOD BSPlatform__BSAsyncRequestBase* Destruct_1412b3860(unsigned char flags /* src: GUESS (medium) (deleting-dtor flag bit 0 frees memory) */); // sub_1412b3860
};

static_assert(sizeof(BSPlatform__BSAsyncRequestBase) == 0x88, "BSPlatform__BSAsyncRequestBase layout");
static_assert(offsetof(BSPlatform__BSAsyncRequestBase, operationProxy) == 0x08, "BSPlatform__BSAsyncRequestBase layout");
static_assert(offsetof(BSPlatform__BSAsyncRequestBase, unk18) == 0x18, "BSPlatform__BSAsyncRequestBase layout");
static_assert(offsetof(BSPlatform__BSAsyncRequestBase, creationTimeMs) == 0x30, "BSPlatform__BSAsyncRequestBase layout");
static_assert(offsetof(BSPlatform__BSAsyncRequestBase, name) == 0x38, "BSPlatform__BSAsyncRequestBase layout");
static_assert(offsetof(BSPlatform__BSAsyncRequestBase, unk40) == 0x40, "BSPlatform__BSAsyncRequestBase layout");
static_assert(offsetof(BSPlatform__BSAsyncRequestBase, unk48) == 0x48, "BSPlatform__BSAsyncRequestBase layout");
static_assert(offsetof(BSPlatform__BSAsyncRequestBase, unk80) == 0x80, "BSPlatform__BSAsyncRequestBase layout");
