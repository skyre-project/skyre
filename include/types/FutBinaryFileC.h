// FutBinaryFileC -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/facegen/FutBinaryFileC/FutBinaryFileC.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct FutBinaryFileC;

struct Struct_14159ff60;  // classhdr: method type
struct Struct_1415a0260;  // classhdr: method type
struct FutBinaryFileC_vtbl {
    /* 000 */ void* vf0;
    /* 001 */ void* openForRead;  // src: LE_MAP
    /* 002 */ void* openForOverwrite;  // src: LE_MAP
    /* 003 */ void* openForUpdate;  // src: LE_MAP
    /* 004 */ void* openForAppend;  // src: LE_MAP
    /* 005 */ void* writeHeader;  // src: LE_MAP
    /* 006 */ void* readHeader;  // src: LE_MAP
    /* 007 */ void* write;  // src: LE_MAP
    /* 008 */ void* read;  // src: LE_MAP
    /* 009 */ void* seek;  // src: LE_MAP
    /* 00A */ void* close;  // src: LE_MAP
    /* 00B */ void* valid;  // src: LE_MAP
};
static_assert(sizeof(FutBinaryFileC_vtbl) == 0x60, "FutBinaryFileC vtable");

struct FutBinaryFileC {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~FutBinaryFileC();                   // slot 000
    virtual SKD_METHOD bool openForRead(Struct_14159ff60* a_fname /* name src: FO4_PDB */); // slot 001  sub_14159ff60
    virtual SKD_METHOD char openForOverwrite(Struct_1415a0260* a_fname /* name src: FO4_PDB */); // slot 002  sub_1415a0260
    virtual void openForUpdate();                       // slot 003  signature unknown
    virtual void openForAppend();                       // slot 004  signature unknown
    virtual void writeHeader();                         // slot 005  signature unknown
    virtual void readHeader();                          // slot 006  signature unknown
    virtual void write();                               // slot 007  signature unknown
    virtual void read();                                // slot 008  signature unknown
    virtual void seek();                                // slot 009  signature unknown
    virtual void close();                               // slot 00A  signature unknown
    virtual SKD_METHOD bool valid();                    // slot 00B  sub_1404279b0

    // flat union member was: const FutBinaryFileC_vtbl* vtbl;              // classhdr: vtable access

    int8_t fname;                             // 08  std::int8_t  // src: FO4_PDB (confidence: high) FutBinaryFileC::m_fname (string cleared in close and copied into error messages in both games)
    unsigned char _pad_9[0xF];
    int64_t unk18;                            // 18  std::int64_t
    int64_t fileNameCapacity;                 // 20  std::int64_t  // src: GUESS (confidence: medium) (capacity word of the string at +0x08: 15 at start, tested against 16 for heap storage)
    void* fileId;                             // 28  // src: FO4_PDB (confidence: high) FutBinaryFileC::fileId (second string, assigned in the constructor and written as the header in both games)
    unsigned char _pad_30[0x8];
    void* fileIdLength;                       // 38  // src: GUESS (confidence: high) (length word of the file ID string, passed to writeHeader as the byte count)
    int64_t fileIdCapacity;                   // 40  std::int64_t  // src: GUESS (confidence: high) (capacity word of the file ID string; 16 or more means heap storage)
    void* fptr;                               // 48  // src: FO4_PDB +0x48 (old: unk48)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void Destruct_140427820();               // sub_140427820
    __declspec(noinline) FutBinaryFileC* Construct_14159fbf0(char* a_fileId /* name src: FO4_PDB */); // sub_14159fbf0
    SKD_METHOD long long* changeFileId(void* other__p); // sub_14159fcb0
    SKD_METHOD char readHeader_1415a0890(void* buf__p, unsigned int size /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_1415a0890
    SKD_METHOD bool openForAppend_1415a0620(void* a2__p); // sub_1415a0620
    SKD_METHOD FutBinaryFileC* sub_140427950(unsigned int flags /* src: GUESS (medium) */); // sub_140427950
};

static_assert(sizeof(FutBinaryFileC) == 0x50, "FutBinaryFileC layout");
static_assert(offsetof(FutBinaryFileC, fname) == 0x08, "FutBinaryFileC layout");
static_assert(offsetof(FutBinaryFileC, unk18) == 0x18, "FutBinaryFileC layout");
static_assert(offsetof(FutBinaryFileC, fileNameCapacity) == 0x20, "FutBinaryFileC layout");
static_assert(offsetof(FutBinaryFileC, fileId) == 0x28, "FutBinaryFileC layout");
static_assert(offsetof(FutBinaryFileC, fileIdLength) == 0x38, "FutBinaryFileC layout");
static_assert(offsetof(FutBinaryFileC, fileIdCapacity) == 0x40, "FutBinaryFileC layout");
static_assert(offsetof(FutBinaryFileC, fptr) == 0x48, "FutBinaryFileC layout");
