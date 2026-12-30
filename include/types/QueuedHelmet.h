// QueuedHelmet -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// size of its allocation. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/QueuedHelmet/QueuedHelmet.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BipedAnim;
struct QueuedHelmet;

struct QueuedHelmet_vtbl {
    /* 000 */ void* (*__vecDelDtor)(QueuedHelmet* self, unsigned int flags);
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
static_assert(sizeof(QueuedHelmet_vtbl) == 0x98, "QueuedHelmet vtable");

struct QueuedHelmet {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~QueuedHelmet();                     // slot 000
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

    // flat union member was: const QueuedHelmet_vtbl* vtbl;                // classhdr: vtable access

    uint32_t refCount;                        // 08  std::uint32_t  // src: COMMONLIB +0x8 (old: unk08)
    int32_t taskState;                        // 0C  std::int32_t  // src: GUESS (confidence: medium) (value 6 makes the collection finished handler return at once)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0xC];
    int64_t parent;                           // 20  std::int64_t  // src: COMMONLIB +0x20 (old: unk20)
    uint64_t children;                        // 28  std::uint64_t  // src: COMMONLIB +0x28 (old: unk28)
    unsigned char _pad_30[0x8];
    void* postFlushNotifyVtable;              // 38  // src: GUESS (confidence: high) (receives the PostFlushNotify base vtable in constructor and destructor)
    unsigned char _pad_40[0x10];
    int32_t unk50;                            // 50  std::int32_t
    unsigned char _pad_54[0x4];
    int32_t resourceArrayCapacity;            // 58  std::int32_t  // src: GUESS (confidence: medium) (capacity of the small array of loaded models; high bit marks inline storage)
    unsigned char _pad_5C[0x4];
    int64_t resourceArrayData;                // 60  std::int64_t  // src: GUESS (confidence: medium) (heap pointer or inline start of the loaded model entries)
    unsigned char _pad_68[0x288];
    clib::BSTArray<void> unk2F0;              // 2F0  BSTArray<void>
    BipedAnim* bipedAnim;                     // 308  (retail code: BipedAnim)  // src: EXE +0x308 (old: unk308)
    uint8_t partModelHandles[336];            // 310  std::uint8_t [0x150]  // src: GUESS (confidence: low) (one counted handle per body slot, attached together with the cloned node)
    uint8_t clonedPartNodes[336];             // 460  std::uint8_t [0x150]  // src: GUESS (confidence: medium) (per-slot cloned helmet nodes that PostProcess attaches to the biped)
    uint32_t actorHandle;                     // 5B0  std::uint32_t  // src: GUESS (confidence: high) (copied from the biped's actor handle and resolved to the reference)
    unsigned char _pad_5B4[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD QueuedHelmet* Construct(volatile signed __int32** sharedRef /* src: GUESS (medium) */, unsigned int initArg /* src: GUESS (low) */, __int64 a4 /* src: GUESS (low) */, unsigned long long allocCount /* src: GUESS (low) */);           // sub_140192650
    SKD_METHOD void* Destruct();                        // sub_140192770
    SKD_METHOD bool GetDescription(char* buf /* src: GUESS (high) */, unsigned int size /* src: GUESS (medium) */); // sub_140192840
    SKD_METHOD void DoRequestHandles();                 // sub_140192900
    SKD_METHOD void DoOnCollectionFinished();           // sub_140192b90
    SKD_METHOD void DoOnCanceled();                     // sub_140192e10
    SKD_METHOD QueuedHelmet* DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */);       // sub_14019c130
    SKD_METHOD void PostProcess();                      // sub_140192880
};

static_assert(sizeof(QueuedHelmet) == 0x5B8, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, refCount) == 0x08, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, taskState) == 0x0C, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, unk10) == 0x10, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, parent) == 0x20, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, children) == 0x28, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, postFlushNotifyVtable) == 0x38, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, unk50) == 0x50, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, resourceArrayCapacity) == 0x58, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, resourceArrayData) == 0x60, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, unk2F0) == 0x2F0, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, bipedAnim) == 0x308, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, partModelHandles) == 0x310, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, clonedPartNodes) == 0x460, "QueuedHelmet layout");
static_assert(offsetof(QueuedHelmet, actorHandle) == 0x5B0, "QueuedHelmet layout");
