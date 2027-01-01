// StructArrayImplementation::Object -- layout: member order: FNV_XBOX_PDB, re-laid for x64, checked against our accesses up to the last member; the real class may be larger (sizeof here = known prefix). Every name tagged // src: FNV_XBOX_PDB.
// First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/game/misc/StructArrayImplementation/StructArrayImplementation__Object.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct StructArrayImplementation;
struct StructArrayImplementation__Object;

struct Opaque_140c5f6c0_value;  // classhdr: method type
struct Opaque_140c5fc30_arg;  // classhdr: method type
struct Opaque_140c5fc80_value;  // classhdr: method type
struct Opaque_140c5fe10_dispatchArg;  // classhdr: method type
struct Opaque_140c5fe60_callArg;  // classhdr: method type
struct Opaque_140c5feb0_arg;  // classhdr: method type
struct Opaque_140c5ff50_extra;  // classhdr: method type
struct Opaque_140c61780_ctx;  // classhdr: method type
struct StructArrayImplementation__Object_vtbl {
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
    /* 019 */ void* intern;  // src: LE_MAP
    /* 01A */ void* selfDestruct;  // src: LE_MAP
    /* 01B */ void* asInt64;  // src: LE_MAP
    /* 01C */ void* asHalf;  // src: LE_MAP
    /* 01D */ void* assign;  // src: LE_MAP
    /* 01E */ void* assign_1E;  // src: LE_MAP
};
static_assert(sizeof(StructArrayImplementation__Object_vtbl) == 0xF8, "StructArrayImplementation__Object vtable");

struct StructArrayImplementation__Object {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~StructArrayImplementation__Object(); // slot 000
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
    virtual void intern();                              // slot 019  signature unknown
    virtual void selfDestruct();                        // slot 01A  signature unknown
    virtual void asInt64();                             // slot 01B  signature unknown
    virtual void asHalf();                              // slot 01C  signature unknown
    virtual void assign();                              // slot 01D  signature unknown
    virtual void assign_1E();                           // slot 01E  signature unknown

    // flat union member was: const StructArrayImplementation__Object_vtbl* vtbl; // classhdr: vtable access

    uint16_t memSize;                         // 08  std::uint16_t  // src: FNV_XBOX_PDB +0x8 (old: unk08)
    unsigned char _pad_A[0x6];
    StructArrayImplementation* impl;          // 10  // src: FNV_XBOX_PDB
    int32_t index;                            // 18  std::int32_t  // src: FNV_XBOX_PDB
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD StructArrayImplementation* Destruct_140c5e0e0(unsigned flags /* src: GUESS (medium) */); // sub_140c5e0e0
    SKD_METHOD long long GetElement(void* handle /* name src: FO4_PDB */); // sub_140c5f610
    SKD_METHOD void* SetValueForKey(Opaque_140c5f6c0_value* value /* src: GUESS (low) */, void* key /* src: GUESS (low) */); // sub_140c5f6c0
    SKD_METHOD long long GetValueForKey(void* key /* src: GUESS (low) */); // sub_140c5f730
    SKD_METHOD long long GetFieldValue(void* handle /* name src: FO4_PDB */); // sub_140c5f7e0
    SKD_METHOD long long LookupEntryAndDispatch(void* handle /* name src: FO4_PDB */); // sub_140c5f8d0
    SKD_METHOD __int64 GetEntryField(__int64 handle /* name src: FO4_PDB */); // sub_140c5f9e0
    SKD_METHOD __int64 GetEntryValue(void* handle /* name src: FO4_PDB */); // sub_140c5fab0
    SKD_METHOD long long GetRecordValue(long long key /* src: GUESS (low) */); // sub_140c5fb60
    SKD_METHOD long long InvokeEntry(void* key /* src: GUESS (low) */, Opaque_140c5fc30_arg* arg /* src: GUESS (low) */); // sub_140c5fc30
    SKD_METHOD long long SetValueByKey(long long key /* src: GUESS (low) */, Opaque_140c5fc80_value* value /* src: GUESS (low) */); // sub_140c5fc80
    SKD_METHOD __int64 ProcessElement(void* key /* src: GUESS (low) */, char flag /* src: GUESS (low) */); // sub_140c5fcd0
    SKD_METHOD long long DispatchToChildByKey(void* key /* src: GUESS (medium) */, short extra /* src: GUESS (low) */); // sub_140c5fd20
    SKD_METHOD long long CallElementMethod(void* key /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_140c5fd70
    SKD_METHOD long long SetEntryValue(void* key /* src: GUESS (medium) */, float value /* src: GUESS (medium) */); // sub_140c5fdc0
    SKD_METHOD __int64 DispatchToEntry(void* query /* src: GUESS (low) */, Opaque_140c5fe10_dispatchArg* dispatchArg /* src: GUESS (low) */); // sub_140c5fe10
    SKD_METHOD long long DispatchToElement(void* lookupKey /* src: GUESS (low) */, Opaque_140c5fe60_callArg* callArg /* src: GUESS (low) */); // sub_140c5fe60
    SKD_METHOD __int64 InvokeEntry_140c5feb0(void* key /* src: GUESS (medium) */, Opaque_140c5feb0_arg* arg /* src: GUESS (medium) */); // sub_140c5feb0
    SKD_METHOD long long ForwardToChild(void* key /* src: GUESS (low) */, Opaque_140c5ff50_extra* extra /* src: GUESS (low) */); // sub_140c5ff50
    SKD_METHOD int ContainsKey(__int64 context /* src: GUESS (low) */); // sub_140c611c0
    SKD_METHOD long long ForEachElement(long long value /* src: GUESS (low) */, Opaque_140c61780_ctx* ctx /* src: GUESS (low) */); // sub_140c61780
    SKD_METHOD long long assign_140c5ff00(void* a2__p, volatile uint16_t inFlags /* src: GUESS (low) */); // sub_140c5ff00
    SKD_METHOD void getClass();                         // sub_140c60930
    SKD_METHOD uint64_t getMemberName(int memberIndex /* src: GUESS (medium) */);          // sub_140c60e20
};

static_assert(sizeof(StructArrayImplementation__Object) == 0x20, "StructArrayImplementation__Object layout");
static_assert(offsetof(StructArrayImplementation__Object, memSize) == 0x08, "StructArrayImplementation__Object layout");
static_assert(offsetof(StructArrayImplementation__Object, impl) == 0x10, "StructArrayImplementation__Object layout");
static_assert(offsetof(StructArrayImplementation__Object, index) == 0x18, "StructArrayImplementation__Object layout");
