// BSRagdollContactListenerModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSRagdollContactListenerModifier/BSRagdollContactListenerModifier.cpp, src/game/misc/BSRagdollContactListenerModifier/BSRagdollContactListenerModifier_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkbBoneIndexArray;
struct BSRagdollContactListenerModifier;

struct Struct_140bb2370;  // classhdr: method type
struct Opaque_140bb28d0_ctx;  // classhdr: method type
struct Opaque_140bb28d0_extra;  // classhdr: method type
struct RagdollContactModifierHolder;  // classhdr: method type
struct BSRagdollContactListenerModifier_vtbl {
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
    /* 013 */ void* vf13;
    /* 014 */ void* vf14;
    /* 015 */ void* vf15;
    /* 016 */ void* vf16;
    /* 017 */ void* vf17;
    /* 018 */ void* vf18;
};
static_assert(sizeof(BSRagdollContactListenerModifier_vtbl) == 0xC8, "BSRagdollContactListenerModifier vtable");

struct BSRagdollContactListenerModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSRagdollContactListenerModifier(); // slot 000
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
    virtual void vf13();                                // slot 013  signature unknown
    virtual void vf14();                                // slot 014  signature unknown
    virtual void vf15();                                // slot 015  signature unknown
    virtual void vf16();                                // slot 016  signature unknown
    virtual void vf17();                                // slot 017  signature unknown
    virtual void vf18();                                // slot 018  signature unknown

    // flat union member was: const BSRagdollContactListenerModifier_vtbl* vtbl; // classhdr: vtable access

    uint32_t memSizeAndFlags;                 // 08  std::uint32_t  // src: EXE +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint64_t variableBindingSet;              // 10  std::uint64_t  // src: EXE +0x10 (old: unk10)
    uint64_t cachedBindablesData;             // 18  std::uint64_t  // src: EXE +0x18 (old: unk18)
    uint32_t cachedBindablesSize;             // 20  std::uint32_t  // src: EXE +0x20 (old: unk20)
    uint32_t cachedBindablesCapacityAndFlags; // 24  std::uint32_t  // src: EXE +0x24 (old: unk24)
    uint8_t areBindablesCached;               // 28  std::uint8_t  // src: EXE +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
    uint64_t userData;                        // 30  std::uint64_t  // src: EXE +0x30 (old: unk30)
    uint8_t name[8];                          // 38  std::uint8_t [0x8]  // src: FO4_PDB (confidence: medium) BSRagdollContactListenerModifier::m_name (string built before the node id; position between matching members)
    uint16_t id;                              // 40  std::uint16_t  // src: EXE +0x40 (old: unk40)
    uint8_t cloneState;                       // 42  std::uint8_t  // src: EXE +0x42 (old: unk42)
    unsigned char _pad_43[0x5];
    uint8_t enable;                           // 48  std::uint8_t  // src: EXE +0x48 (old: unk48)
    unsigned char _pad_49[0x7];
    void* __vftable_hkpContactListener_;      // 50
    int32_t contactEventId;                   // 58  std::int32_t  // src: EXE +0x58 (old: unk58)
    unsigned char _pad_5C[0x4];
    uint64_t contactEventPayload;             // 60  std::uint64_t  // src: EXE +0x60 (old: unk60)
    hkbBoneIndexArray* bones;                 // 68  // src: EXE +0x68 (old: unk68)  // type src: FO4_PDB
    uint8_t throwEvent;                       // 70  std::uint8_t  // src: EXE +0x70 (old: unk70)
    unsigned char _pad_71[0x7];
    uint64_t ragdollRigidBodiesData;          // 78  std::uint64_t  // src: EXE +0x78 (old: unk78)
    uint32_t ragdollRigidBodiesSize;          // 80  std::uint32_t  // src: EXE +0x80 (old: unk80)
    uint32_t ragdollRigidBodiesCapacityAndFlags; // 84  std::uint32_t  // src: EXE +0x84 (old: unk84)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSRagdollContactListenerModifier* Construct_140bb1d00(); // sub_140bb1d00
    SKD_METHOD __int64 collectBindables(char* obj /* src: GUESS (low) */); // sub_140bb1f10
    SKD_METHOD long long cloneNode();                   // sub_140bb1f50
    SKD_METHOD void Update(Struct_140bb2370* ctx /* src: GUESS (low) */);           // sub_140bb2370
    SKD_METHOD BSRagdollContactListenerModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, Opaque_140bb28d0_ctx* ctx /* src: GUESS (low) */, Opaque_140bb28d0_extra* extra /* src: GUESS (low) */);       // sub_140bb28d0
    SKD_METHOD void attachListener(RagdollContactModifierHolder* holder /* src: GUESS (low) */);  // sub_140bb2500
    SKD_METHOD void detachListener();                   // sub_140bb26c0
    SKD_METHOD BSRagdollContactListenerModifier* Construct_140bb2790(BSRagdollContactListenerModifier* src /* src: GUESS (medium) */); // sub_140bb2790
    SKD_METHOD BSRagdollContactListenerModifier* Construct_140bb1db0(); // sub_140bb1db0
    SKD_METHOD long long Activate(RagdollContactModifierHolder* holder /* src: GUESS (high) */); // sub_140bb1fa0
    SKD_METHOD bool isValid(void* a2__p);               // sub_140bb1fe0
    SKD_METHOD long long contactPointCallback(void* ctx__p); // sub_140bb2470
};

static_assert(sizeof(BSRagdollContactListenerModifier) == 0x88, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, memSizeAndFlags) == 0x08, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, variableBindingSet) == 0x10, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, cachedBindablesData) == 0x18, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, cachedBindablesSize) == 0x20, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, cachedBindablesCapacityAndFlags) == 0x24, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, areBindablesCached) == 0x28, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, userData) == 0x30, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, name) == 0x38, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, id) == 0x40, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, cloneState) == 0x42, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, enable) == 0x48, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, __vftable_hkpContactListener_) == 0x50, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, contactEventId) == 0x58, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, contactEventPayload) == 0x60, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, bones) == 0x68, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, throwEvent) == 0x70, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, ragdollRigidBodiesData) == 0x78, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, ragdollRigidBodiesSize) == 0x80, "BSRagdollContactListenerModifier layout");
static_assert(offsetof(BSRagdollContactListenerModifier, ragdollRigidBodiesCapacityAndFlags) == 0x84, "BSRagdollContactListenerModifier layout");
