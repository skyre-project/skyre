// BSModifyOnceModifier -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/BSModifyOnceModifier/BSModifyOnceModifier.cpp, src/game/misc/BSModifyOnceModifier/BSModifyOnceModifier_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkbModifier;
struct BSModifyOnceModifier;

struct Opaque_140bbb010_errorSink;  // classhdr: method type
struct Opaque_140bbb080_out__p;  // classhdr: method type
struct hkbBehaviorGraph;  // classhdr: method type
struct BSModifyOnceModifier_vtbl {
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
static_assert(sizeof(BSModifyOnceModifier_vtbl) == 0xC8, "BSModifyOnceModifier vtable");

struct BSModifyOnceModifier {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSModifyOnceModifier();             // slot 000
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

    // flat union member was: const BSModifyOnceModifier_vtbl* vtbl;        // classhdr: vtable access

    uint32_t memSizeAndFlags;                 // 08  std::uint32_t  // src: EXE +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    uint64_t variableBindingSet;              // 10  std::uint64_t  // src: EXE +0x10 (old: unk10)
    uint64_t cachedBindablesData;             // 18  std::uint64_t  // src: EXE +0x18 (old: unk18)
    uint32_t cachedBindablesSize;             // 20  std::uint32_t  // src: EXE +0x20 (old: unk20)
    uint32_t cachedBindablesCapacityAndFlags; // 24  std::uint32_t  // src: EXE +0x24 (old: unk24)
    uint8_t areBindablesCached;               // 28  std::uint8_t  // src: EXE +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
    uint64_t userData;                        // 30  std::uint64_t  // src: EXE +0x30 (old: unk30)
    uint8_t unk38[8];                         // 38  std::uint8_t [0x8]
    uint16_t id;                              // 40  std::uint16_t  // src: EXE +0x40 (old: unk40)
    uint8_t cloneState;                       // 42  std::uint8_t  // src: EXE +0x42 (old: unk42)
    unsigned char _pad_43[0x5];
    int8_t enable;                            // 48  std::int8_t  // src: EXE +0x48 (old: unk48)
    unsigned char _pad_49[0x7];
    hkbModifier* onActivateModifier;          // 50  // src: EXE +0x50 (old: unk50)
    unsigned char _pad_58[0x8];
    hkbModifier* onDeactivateModifier;        // 60  // src: EXE +0x60 (old: unk60)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSModifyOnceModifier* Construct_140bbad60(); // sub_140bbad60
    SKD_METHOD BSModifyOnceModifier* Construct_140bbade0(); // sub_140bbade0
    SKD_METHOD void Destruct(long long self /* src: GUESS (medium) */, long long flags /* src: GUESS (medium) */, long long thirdArg /* src: GUESS (medium) */);           // sub_140bbae40
    SKD_METHOD long long Activate(long long arContext /* name src: FO4_PDB */);    // sub_140bbaeb0
    SKD_METHOD long long Deactivate(long long arContext /* name src: FO4_PDB */); // sub_140bbaf10
    SKD_METHOD __int64 precompute(__int64 arContext /* name src: FO4_PDB */); // sub_140bbaf60
    SKD_METHOD __int64 cloneNode(__int64 arRootBehavior /* name src: FO4_PDB */); // sub_140bbafb0
    SKD_METHOD bool isValid(Opaque_140bbb010_errorSink* errorSink /* src: GUESS (low) */);  // sub_140bbb010
    SKD_METHOD void* getChildren(char flags /* src: GUESS (medium) */, Opaque_140bbb080_out__p* out__p);     // sub_140bbb080
    SKD_METHOD BSModifyOnceModifier* DeletingDtor(unsigned int flags /* src: GUESS (medium) */, void* arg3 /* src: GUESS (low) */, void* arg4 /* src: GUESS (low) */);       // sub_140bbb1f0
    SKD_METHOD BSModifyOnceModifier* Construct_140bbb160(BSModifyOnceModifier* arToCopy /* name src: FO4_PDB */, hkbBehaviorGraph* arRootBehavior /* name src: FO4_PDB */); // sub_140bbb160
};

static_assert(sizeof(BSModifyOnceModifier) == 0x68, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, memSizeAndFlags) == 0x08, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, variableBindingSet) == 0x10, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, cachedBindablesData) == 0x18, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, cachedBindablesSize) == 0x20, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, cachedBindablesCapacityAndFlags) == 0x24, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, areBindablesCached) == 0x28, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, userData) == 0x30, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, unk38) == 0x38, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, id) == 0x40, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, cloneState) == 0x42, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, enable) == 0x48, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, onActivateModifier) == 0x50, "BSModifyOnceModifier layout");
static_assert(offsetof(BSModifyOnceModifier, onDeactivateModifier) == 0x60, "BSModifyOnceModifier layout");
