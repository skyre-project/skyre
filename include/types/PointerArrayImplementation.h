// PointerArrayImplementation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/PointerArrayImplementation.cpp;
// keep it in step with the class file.
// REAL BASES: BasicArrayImplementation (the family header of BasicArrayImplementation<hkDataObjectImpl *,8>) at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BasicArrayImplementation=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BasicArrayImplementation.h"

struct PointerArrayImplementation;

struct PointerArrayImplementation_vtbl {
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
    /* 019 */ void* vf19;
    /* 01A */ void* vf1A;
    /* 01B */ void* vf1B;
    /* 01C */ void* vf1C;
    /* 01D */ void* vf1D;
    /* 01E */ void* vf1E;
    /* 01F */ void* vf1F;
    /* 020 */ void* vf20;
    /* 021 */ void* vf21;
    /* 022 */ void* vf22;
    /* 023 */ void* vf23;
    /* 024 */ void* vf24;
};
static_assert(sizeof(PointerArrayImplementation_vtbl) == 0x128, "PointerArrayImplementation vtable");

struct hkPooledAllocator;  // classhdr: method type
struct hkDataClassDict;  // classhdr: method type
struct PointerArrayImplementation : public BasicArrayImplementation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PointerArrayImplementation();       // slot 000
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
    virtual void vf19();                                // slot 019  signature unknown
    virtual void vf1A();                                // slot 01A  signature unknown
    virtual void vf1B();                                // slot 01B  signature unknown
    virtual void vf1C();                                // slot 01C  signature unknown
    virtual void vf1D();                                // slot 01D  signature unknown
    virtual void vf1E();                                // slot 01E  signature unknown
    virtual void vf1F();                                // slot 01F  signature unknown
    virtual void vf20();                                // slot 020  signature unknown
    virtual void vf21();                                // slot 021  signature unknown
    virtual void vf22();                                // slot 022  signature unknown
    virtual void vf23();                                // slot 023  signature unknown
    virtual void vf24();                                // slot 024  signature unknown

    // flat union member was: const PointerArrayImplementation_vtbl* vtbl;  // classhdr: vtable access

    void* dataClass;                          // 28  // src: GUESS (confidence: medium) (ref-counted object returned by getClass)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void** Destruct();                       // sub_140c5d900
    SKD_METHOD PointerArrayImplementation* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140c5e160
    SKD_METHOD void setObject(int index /* src: GUESS (high) */, char* newObj /* src: GUESS (medium) */); // sub_140c63470
    SKD_METHOD void* getClass();                        // sub_140c60940
    SKD_METHOD void* Construct_140c5d680(hkPooledAllocator* a2, hkDataClassDict* classDict /* src: GUESS (medium) */); // sub_140c5d680
};

static_assert(sizeof(PointerArrayImplementation) == 0x30, "PointerArrayImplementation layout");
static_assert(offsetof(PointerArrayImplementation, memSizeAndFlags) == 0x08, "PointerArrayImplementation layout");
static_assert(offsetof(PointerArrayImplementation, elements) == 0x10, "PointerArrayImplementation layout");
static_assert(offsetof(PointerArrayImplementation, elementCount) == 0x18, "PointerArrayImplementation layout");
static_assert(offsetof(PointerArrayImplementation, capacityAndFlags) == 0x1C, "PointerArrayImplementation layout");
static_assert(offsetof(PointerArrayImplementation, allocator) == 0x20, "PointerArrayImplementation layout");
static_assert(offsetof(PointerArrayImplementation, dataClass) == 0x28, "PointerArrayImplementation layout");
