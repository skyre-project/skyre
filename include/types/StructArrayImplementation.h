// StructArrayImplementation -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/StructArrayImplementation/StructArrayImplementation.cpp, src/game/misc/StructArrayImplementation/StructArrayImplementation_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct hkDataClassImpl;
struct Struct_140c5eb90;
struct StructArrayImplementation;

struct Opaque_140c5d6c0_source;  // classhdr: method type
struct StructArrayImplementation_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* vf1;
    /* 002 */ void* vf2;
    /* 003 */ void* vf3;
    /* 004 */ void* setSize;  // src: LE_MAP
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
static_assert(sizeof(StructArrayImplementation_vtbl) == 0x128, "StructArrayImplementation vtable");

struct StructArrayImplementation {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StructArrayImplementation();        // slot 000
    virtual void vf1();                                 // slot 001  signature unknown
    virtual void vf2();                                 // slot 002  signature unknown
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void setSize(int32_t a2);                   // slot 004  signature: slot_sigs.csv (LE_MAP: StructArrayImplementation::setSize)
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

    // flat union member was: const StructArrayImplementation_vtbl* vtbl;   // classhdr: vtable access

    uint64_t allocatedSize;                   // 08  std::uint64_t  // src: GUESS (confidence: medium) (block size for freeing, a special mark means the default)
    Struct_140c5eb90* memberDataData;         // 10  (retail code: Struct_140c5eb90)  // src: FO4_PDB (confidence: high) StructArrayImplementation::m_memberData.m_data (per-member array indexed by the find-or-add result)
    int32_t memberDataSize;                   // 18  std::int32_t  // src: FO4_PDB (confidence: high) StructArrayImplementation::m_memberData.m_size (member count bounding the loops in reserve and setSize)
    uint32_t memberDataCapacityAndFlags;      // 1C  std::uint32_t  // src: FO4_PDB (confidence: high) StructArrayImplementation::m_memberData.m_capacityAndFlags (set to 0x80000000 in the constructor in both games)
    hkDataClassImpl* elementClass;            // 20  // src: GUESS (confidence: medium) (ref-counted class of the elements, returned as the class)  // type src: EXE (the code stores or reads this class here)
    uint32_t size;                            // 28  std::uint32_t  // src: FO4_PDB +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
    void* world;                              // 30  // src: FO4_PDB (confidence: high) StructArrayImplementation::m_world (last constructor argument stored after class and size)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD StructArrayImplementation* Construct(Opaque_140c5d6c0_source* source /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, int flags /* src: GUESS (medium) */);           // sub_140c5d6c0
    SKD_METHOD void** Destruct();                       // sub_140c5d9e0
    SKD_METHOD StructArrayImplementation* DeletingDtor(unsigned flags /* src: GUESS (medium) */);       // sub_140c5e2b0
    SKD_METHOD void* asObject(int memberCount /* src: GUESS (medium) */);                  // sub_140c5f920
    SKD_METHOD __int64 clear();                         // sub_140c603e0
    SKD_METHOD long long reserve(unsigned int arg /* src: GUESS (low) */);         // sub_140c62610
    SKD_METHOD void setObject(unsigned int flags /* src: GUESS (low) (passed through to sub_140c62bd0) */, int* resolver /* src: GUESS (medium) (vfunc+0x18 resolves keys) */);            // sub_140c634d0
    SKD_METHOD __int64 setSize(unsigned int value /* src: GUESS (medium) */);             // sub_140c637e0
    SKD_METHOD void* swizzleObjectMember(long long key /* src: GUESS (low) */); // sub_140c63b90
    SKD_METHOD long long _findOrAdd(void* key /* src: GUESS (medium) */);   // sub_140c5ec50
    SKD_METHOD void* getClass();                        // sub_140c60950
    SKD_METHOD unsigned int getSize();                  // sub_140c60f60
};

static_assert(sizeof(StructArrayImplementation) == 0x38, "StructArrayImplementation layout");
static_assert(offsetof(StructArrayImplementation, allocatedSize) == 0x08, "StructArrayImplementation layout");
static_assert(offsetof(StructArrayImplementation, memberDataData) == 0x10, "StructArrayImplementation layout");
static_assert(offsetof(StructArrayImplementation, memberDataSize) == 0x18, "StructArrayImplementation layout");
static_assert(offsetof(StructArrayImplementation, memberDataCapacityAndFlags) == 0x1C, "StructArrayImplementation layout");
static_assert(offsetof(StructArrayImplementation, elementClass) == 0x20, "StructArrayImplementation layout");
static_assert(offsetof(StructArrayImplementation, size) == 0x28, "StructArrayImplementation layout");
static_assert(offsetof(StructArrayImplementation, world) == 0x30, "StructArrayImplementation layout");
