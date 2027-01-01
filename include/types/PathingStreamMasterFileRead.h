// PathingStreamMasterFileRead -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/shared/pathfinding/PathingStreamMasterFileRead/PathingStreamMasterFileRead.cpp, src/shared/pathfinding/PathingStreamMasterFileRead/PathingStreamMasterFileRead_p2.cpp;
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

struct PathingStreamReadContext;
struct Struct_1404e3af0;
struct PathingStreamMasterFileRead;

struct PathingStreamMasterFileRead_vtbl {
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
static_assert(sizeof(PathingStreamMasterFileRead_vtbl) == 0xA0, "PathingStreamMasterFileRead vtable");

struct PathingStreamMasterFileRead : public BSPathingStreamRead {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~PathingStreamMasterFileRead();      // slot 000
    virtual bool DoRead_1(void* a2) override;           // slot 001  retail: sub_1404e3e80
    virtual bool DoRead_2(uint64_t* a2) override;       // slot 002  retail: sub_1404e3e10
    virtual void DoRead_3() override;                   // slot 003  retail: sub_1404e3da0
    virtual void DoRead_4(void* a2) override;           // slot 004  retail: sub_1404e3d30
    virtual bool DoRead_5(int32_t* a2) override;        // slot 005  retail: sub_1404e3cc0
    virtual int64_t DoRead_6(void* a2) override;        // slot 006  retail: sub_1404e3c50
    virtual void DoRead_7() override;                   // slot 007  retail: sub_1404e3be0
    virtual void DoRead_8(void* a2) override;           // slot 008  retail: sub_1404e3b90
    virtual void DoRead_9() override;                   // slot 009  retail: sub_1404e3b40
    virtual void DoRead_A(void* a2) override;           // slot 00A  retail: sub_1404e3af0
    virtual bool DoReadNumericID(uint32_t* a2, bool* a3) override; // slot 00B  retail: sub_1404e3f60
    virtual bool DoReadNumericID_C(uint32_t* a2) override; // slot 00C  retail: sub_1404e3ef0
    virtual void vf10() override;                       // slot 010  retail: sub_1404c1db0
    virtual void GetType() override;                    // slot 011  retail: sub_1404e3ab0
    virtual void GetStaticDataVersionNumber() override; // slot 012  retail: sub_1404e4100
    virtual uint32_t GetDynamicDataVersionNumber() override; // slot 013  retail: sub_1404e4120

    // flat union member was: const PathingStreamMasterFileRead_vtbl* vtbl; // classhdr: vtable access

    unsigned char _pad_8[0x8];
    Struct_1404e3af0* pointer;                // 10  (retail code: Struct_1404e3af0)  // src: FO4_PDB (confidence: high) PathingStreamMasterFileRead::pPointer (buffer pointer advanced by every read)
    PathingStreamReadContext* file;           // 18  (retail code: PathingStreamReadContext)  // src: FO4_PDB (confidence: medium) PathingStreamMasterFileRead::pFile (old: unk18)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD PathingStreamMasterFileRead* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_1404c1db0
    SKD_METHOD unsigned GetTypeId();                    // sub_1404e3ab0
    SKD_METHOD char DoRead(char* out /* src: GUESS (high) */);   // sub_1404e3af0
    SKD_METHOD bool Read(unsigned char* out /* src: GUESS (high) */); // sub_1404e3b40
    SKD_METHOD bool DoRead_1404e3b90(unsigned char* out /* src: GUESS (high) */); // sub_1404e3b90
    SKD_METHOD unsigned int ReadUInt16(unsigned short* out /* src: GUESS (high) */); // sub_1404e3be0
    SKD_METHOD unsigned int DoRead_1404e3c50(unsigned short* out);     // sub_1404e3c50
    SKD_METHOD unsigned int DoRead_1404e3cc0(unsigned* out /* src: GUESS (medium) */); // sub_1404e3cc0
    SKD_METHOD unsigned int DoRead_1404e3d30(unsigned* out /* src: GUESS (high) */); // sub_1404e3d30
    SKD_METHOD unsigned int DoRead_1404e3da0(unsigned long long* out /* src: GUESS (medium) */); // sub_1404e3da0
    SKD_METHOD unsigned int DoRead_1404e3e10(unsigned long long* out /* src: GUESS (medium) */); // sub_1404e3e10
    SKD_METHOD unsigned int ReadUInt32(unsigned* out /* src: GUESS (high) */); // sub_1404e3e80
    SKD_METHOD char DoReadNumericID(unsigned int* arRetID /* name src: FO4_PDB */); // sub_1404e3ef0
    __declspec(noinline) char DoRead(__int64 dst /* src: GUESS (medium) */);     // sub_1404e3f70
    SKD_METHOD void DoReadNumericID_1404e3f60();        // sub_1404e3f60
};

static_assert(sizeof(PathingStreamMasterFileRead) == 0x20, "PathingStreamMasterFileRead layout");
static_assert(offsetof(PathingStreamMasterFileRead, pointer) == 0x10, "PathingStreamMasterFileRead layout");
static_assert(offsetof(PathingStreamMasterFileRead, file) == 0x18, "PathingStreamMasterFileRead layout");
