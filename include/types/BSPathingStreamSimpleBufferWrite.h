// BSPathingStreamSimpleBufferWrite -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/BSPathingStreamSimpleBufferWrite.cpp;
// keep it in step with the class file.
// REAL BASES: BSPathingStreamWrite at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at BSPathingStreamWrite=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/BSPathingStreamWrite.h"

struct BSPathingStreamSimpleBufferWrite;

struct BSPathingStreamSimpleBufferWrite_vtbl {
    /* 000 */ void* DoWrite;  // src: FO4_PDB
    /* 001 */ void* DoWrite_1;  // src: FO4_PDB
    /* 002 */ void* DoWrite_2;  // src: FO4_PDB
    /* 003 */ void* DoWrite_3;  // src: FO4_PDB
    /* 004 */ void* DoWrite_4;  // src: FO4_PDB
    /* 005 */ void* DoWrite_5;  // src: FO4_PDB
    /* 006 */ void* DoWrite_6;  // src: FO4_PDB
    /* 007 */ void* DoWrite_7;  // src: FO4_PDB
    /* 008 */ void* DoWrite_8;  // src: FO4_PDB
    /* 009 */ void* DoWrite_9;  // src: FO4_PDB
    /* 00A */ void* DoWrite_A;  // src: FO4_PDB
    /* 00B */ void* DoWriteNumericID;  // src: FO4_PDB
    /* 00C */ void* DoWritePathingRequest;  // src: LE_MAP
    /* 00D */ void* DoWritePathingSolution;  // src: LE_MAP
    /* 00E */ void* DoWritePlayIdleResult;  // src: LE_MAP
    /* 00F */ void* vfF;
    /* 010 */ void* GetType;  // src: FO4_PDB
};
static_assert(sizeof(BSPathingStreamSimpleBufferWrite_vtbl) == 0x88, "BSPathingStreamSimpleBufferWrite vtable");

struct BSPathingStreamSimpleBufferWrite : public BSPathingStreamWrite {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSPathingStreamSimpleBufferWrite(); // slot 000
    virtual void DoWrite_1(float a2) override;          // slot 001  retail: sub_1411eba90
    virtual void DoWrite_2() override;                  // slot 002  retail: sub_1411eba60
    virtual void DoWrite_3() override;                  // slot 003  retail: sub_1411eba30
    virtual int64_t DoWrite_4(uint32_t a2) override;    // slot 004  retail: sub_1411eba00
    virtual void DoWrite_5() override;                  // slot 005  retail: sub_1411eb9d0
    virtual void DoWrite_6() override;                  // slot 006  retail: sub_1411eb9a0
    virtual void DoWrite_7() override;                  // slot 007  retail: sub_1411eb970
    virtual void DoWrite_8() override;                  // slot 008  retail: sub_1411eb940
    virtual void DoWrite_9() override;                  // slot 009  retail: sub_1411eb910
    virtual void DoWrite_A(bool a2) override;           // slot 00A  retail: sub_1411eb8e0
    virtual void DoWriteNumericID() override;           // slot 00B  retail: sub_1411ebac0
    virtual void vfF() override;                        // slot 00F  retail: sub_1407a1fb0
    virtual void GetType() override;                    // slot 010  retail: sub_1411eb8a0

    // flat union member was: const BSPathingStreamSimpleBufferWrite_vtbl* vtbl; // classhdr: vtable access

    uint64_t buffer;                          // 08  std::uint64_t  // src: FO4_PDB +0x8 (old: unk08)
    void* pointer;                            // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t bufferSize;                      // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSPathingStreamSimpleBufferWrite* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1407a1fb0
    SKD_METHOD unsigned int GetType_1411eb8a0();        // sub_1411eb8a0
    SKD_METHOD unsigned int WriteString(void** text /* src: GUESS (medium) */); // sub_1411ebaf0
    SKD_METHOD unsigned int DoWrite(char val);          // sub_1411eb8e0
    SKD_METHOD bool DoWrite_1411eb910(char value /* src: GUESS (high) */); // sub_1411eb910
    SKD_METHOD bool DoWrite_1411eb940(char value /* src: GUESS (high) */); // sub_1411eb940
    SKD_METHOD bool DoWrite_1411eb9a0(unsigned short value /* src: GUESS (high) */); // sub_1411eb9a0
    SKD_METHOD bool DoWrite_1411eb9d0(int value /* src: GUESS (high) */); // sub_1411eb9d0
    SKD_METHOD unsigned int DoWrite_1411eba00(int32_t val /* src: GUESS (high) value to write */); // sub_1411eba00
    SKD_METHOD bool DoWrite_1411eba30(long long value); // sub_1411eba30
    SKD_METHOD bool DoWrite_1411eba60(unsigned long long value); // sub_1411eba60
    SKD_METHOD bool DoWrite_1411eba90(float value);     // sub_1411eba90
    SKD_METHOD bool DoWriteNumericID_1411ebac0(unsigned int value /* src: GUESS (high) */); // sub_1411ebac0
};

static_assert(sizeof(BSPathingStreamSimpleBufferWrite) == 0x20, "BSPathingStreamSimpleBufferWrite layout");
static_assert(offsetof(BSPathingStreamSimpleBufferWrite, buffer) == 0x08, "BSPathingStreamSimpleBufferWrite layout");
static_assert(offsetof(BSPathingStreamSimpleBufferWrite, pointer) == 0x10, "BSPathingStreamSimpleBufferWrite layout");
static_assert(offsetof(BSPathingStreamSimpleBufferWrite, bufferSize) == 0x18, "BSPathingStreamSimpleBufferWrite layout");
