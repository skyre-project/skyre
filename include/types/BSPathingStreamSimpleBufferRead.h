// BSPathingStreamSimpleBufferRead -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingStreamSimpleBufferRead.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingStreamRead at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingStreamRead=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingStreamRead.h"

struct BSPathingStreamSimpleBufferRead;

struct Opaque_1411eb7e0_unusedA3;  // classhdr: method type
struct Opaque_1411eb7e0_unusedA4;  // classhdr: method type
struct BSPathingStreamSimpleBufferRead_vtbl {
    /* 000 */ void* DoRead;  // src: FO4_PDB
    /* 001 */ void* DoRead_1;  // src: FO4_PDB
    /* 002 */ void* DoRead_2;  // src: FO4_PDB
    /* 003 */ void* DoRead_3;  // src: FO4_PDB
    /* 004 */ void* DoRead_4;  // src: FO4_PDB
    /* 005 */ void* DoRead_5;  // src: FO4_PDB
    /* 006 */ void* DoRead_6;  // src: FO4_PDB
    /* 007 */ void* DoRead_7;  // src: FO4_PDB
    /* 008 */ void* DoRead_8;  // src: FO4_PDB
    /* 009 */ void* DoRead_9;  // src: FO4_PDB
    /* 00A */ void* DoRead_A;  // src: FO4_PDB
    /* 00B */ void* DoReadNumericID;  // src: FO4_PDB
    /* 00C */ void* DoReadNumericID_C;  // src: FO4_PDB
    /* 00D */ void* DoReadPathingRequest;  // src: FO4_PDB
    /* 00E */ void* DoReadPathingSolution;  // src: FO4_PDB
    /* 00F */ void* DoReadPlayIdleResult;  // src: FO4_PDB
    /* 010 */ void* vf10;
    /* 011 */ void* GetType;  // src: FO4_PDB
    /* 012 */ void* GetStaticDataVersionNumber;  // src: FO4_PDB
    /* 013 */ void* GetDynamicDataVersionNumber;  // src: FO4_PDB
};
static_assert(sizeof(BSPathingStreamSimpleBufferRead_vtbl) == 0xA0, "BSPathingStreamSimpleBufferRead vtable");

struct BSPathingStreamSimpleBufferRead : public BSPathingStreamRead {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingStreamSimpleBufferRead();  // slot 000
    virtual bool DoRead_1(void* a2) override;           // slot 001  retail: sub_1411eb770
    virtual bool DoRead_2(uint64_t* a2) override;       // slot 002  retail: sub_1411eb740
    virtual void DoRead_3() override;                   // slot 003  retail: sub_1411eb710
    virtual void DoRead_4(void* a2) override;           // slot 004  retail: sub_1411eb6e0
    virtual bool DoRead_5(int32_t* a2) override;        // slot 005  retail: sub_1411eb6b0
    virtual int64_t DoRead_6(void* a2) override;        // slot 006  retail: sub_1411eb680
    virtual void DoRead_7() override;                   // slot 007  retail: sub_1411eb650
    virtual void DoRead_8(void* a2) override;           // slot 008  retail: sub_1411eb620
    virtual void DoRead_9() override;                   // slot 009  retail: sub_1411eb5f0
    virtual void DoRead_A(void* a2) override;           // slot 00A  retail: sub_1411eb5c0
    virtual bool DoReadNumericID(uint32_t* a2, bool* a3) override; // slot 00B  retail: sub_1411eb7d0
    virtual bool DoReadNumericID_C(uint32_t* a2) override; // slot 00C  retail: sub_1411eb7a0
    virtual void vf10() override;                       // slot 010  retail: sub_141216be0
    virtual void GetType() override;                    // slot 011  retail: sub_1411eb580
    virtual void GetStaticDataVersionNumber() override; // slot 012  retail: sub_1411eb880
    virtual uint32_t GetDynamicDataVersionNumber() override; // slot 013  retail: sub_1411eb890

    // flat union member was: const BSPathingStreamSimpleBufferRead_vtbl* vtbl; // classhdr: vtable access

    void* buffer;                             // 08  // src: FO4_PDB +0x8 (old: unk08)
    void* pointer;                            // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t bufferSize;                      // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD unsigned int GetType_1411eb580();        // sub_1411eb580
    SKD_METHOD unsigned int DoRead(uint8_t* out /* src: GUESS (medium) */);   // sub_1411eb5c0
    SKD_METHOD unsigned int DoRead(uint32_t* out /* src: GUESS (medium) */);     // sub_1411eb6e0
    SKD_METHOD unsigned int DoRead(char* out /* src: GUESS (medium) */, Opaque_1411eb7e0_unusedA3* unusedA3 /* src: GUESS (low) */, Opaque_1411eb7e0_unusedA4* unusedA4 /* src: GUESS (low) */);     // sub_1411eb7e0
    SKD_METHOD BSPathingStreamSimpleBufferRead* DeletingDtor(unsigned int flags /* src: GUESS (high) */);       // sub_141216be0
    SKD_METHOD unsigned int DoRead_1411eb5f0(void* out__p); // sub_1411eb5f0
    SKD_METHOD unsigned int DoRead_1411eb650(uint16_t* out); // sub_1411eb650
    SKD_METHOD unsigned int DoRead_1411eb6b0(uint32_t* out); // sub_1411eb6b0
    SKD_METHOD unsigned int DoRead_1411eb740(unsigned long long* dest /* src: GUESS (medium) */);  // sub_1411eb740
    SKD_METHOD bool DoReadNumericID_1411eb7a0(unsigned int* id); // sub_1411eb7a0
    SKD_METHOD unsigned int DoRead_1411eb620(void* out__p); // sub_1411eb620
    SKD_METHOD unsigned int DoRead_1411eb680(uint16_t* out); // sub_1411eb680
    SKD_METHOD unsigned int DoRead_1411eb710(unsigned long long* dest /* src: GUESS (medium) */);  // sub_1411eb710
    SKD_METHOD unsigned int DoRead_1411eb770(uint32_t* out); // sub_1411eb770
};

static_assert(sizeof(BSPathingStreamSimpleBufferRead) == 0x20, "BSPathingStreamSimpleBufferRead layout");
static_assert(offsetof(BSPathingStreamSimpleBufferRead, buffer) == 0x08, "BSPathingStreamSimpleBufferRead layout");
static_assert(offsetof(BSPathingStreamSimpleBufferRead, pointer) == 0x10, "BSPathingStreamSimpleBufferRead layout");
static_assert(offsetof(BSPathingStreamSimpleBufferRead, bufferSize) == 0x18, "BSPathingStreamSimpleBufferRead layout");
