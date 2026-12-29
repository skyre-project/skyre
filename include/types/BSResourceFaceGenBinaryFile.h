// BSResourceFaceGenBinaryFile -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResourceFaceGenBinaryFile/BSResourceFaceGenBinaryFile.cpp, src/engine/bsresource/BSResourceFaceGenBinaryFile/BSResourceFaceGenBinaryFile_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSResourceNiBinaryStream;
struct BSResourceFaceGenBinaryFile;

struct Struct_1404271e0;  // classhdr: method type
struct BSResourceFaceGenBinaryFile_vtbl {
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
static_assert(sizeof(BSResourceFaceGenBinaryFile_vtbl) == 0x60, "BSResourceFaceGenBinaryFile vtable");

struct BSResourceFaceGenBinaryFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResourceFaceGenBinaryFile();      // slot 000
    virtual void openForRead();                         // slot 001  signature unknown
    virtual void openForOverwrite();                    // slot 002  signature unknown
    virtual void openForUpdate();                       // slot 003  signature unknown
    virtual void openForAppend();                       // slot 004  signature unknown
    virtual void writeHeader();                         // slot 005  signature unknown
    virtual void readHeader();                          // slot 006  signature unknown
    virtual void write();                               // slot 007  signature unknown
    virtual void read();                                // slot 008  signature unknown
    virtual void seek();                                // slot 009  signature unknown
    virtual void close();                               // slot 00A  signature unknown
    virtual void valid();                               // slot 00B  signature unknown

    // flat union member was: const BSResourceFaceGenBinaryFile_vtbl* vtbl; // classhdr: vtable access

    int8_t fileName;                          // 08  std::int8_t  // src: GUESS (confidence: high) (openForRead copies the file name into this string)
    unsigned char _pad_9[0xF];
    int64_t unk18;                            // 18  std::int64_t
    int64_t unk20;                            // 20  std::int64_t
    void* unk28;                              // 28
    unsigned char _pad_30[0x8];
    void* magicLength;                        // 38  // src: GUESS (confidence: high) (compared with the length of the magic read from the file)
    int64_t magicCapacity;                    // 40  std::int64_t  // src: GUESS (confidence: medium) (16 or more means the magic string is held on the heap)
    void* fptr;                               // 48  // src: FO4_PDB +0x48 (old: unk48)
    BSResourceNiBinaryStream* stream;         // 50  (run time: BSResourceNiBinaryStream)  // src: FO4_PDB +0x50 (old: unk50)

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSResourceFaceGenBinaryFile* Construct(void* aFileType /* name src: FO4_PDB */); // sub_1404271b0
    SKD_METHOD unsigned int openForRead(unsigned long long* key /* src: GUESS (medium) (string-like struct, size at [3], data at [0]) */);    // sub_140427550
    SKD_METHOD bool read(void* buffer /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */, int elemCount /* src: GUESS (medium) */);         // sub_140427600
    SKD_METHOD char readHeader(unsigned long long readPosition /* src: GUESS (medium) */, int itemCount /* src: GUESS (medium) */, int itemSize /* src: GUESS (medium) */); // sub_140427680
    SKD_METHOD char seek(int offset);                             // sub_1404276f0
    SKD_METHOD void CloseStream();                      // sub_140427720
    SKD_METHOD void Destruct();                         // sub_1404277e0
    SKD_METHOD BSResourceFaceGenBinaryFile* DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */);       // sub_1404278f0
    SKD_METHOD unsigned char openForRead(unsigned long long* srcName /* src: GUESS (medium) */, Struct_1404271e0* owner /* src: GUESS (low) */); // sub_1404271e0
    SKD_METHOD bool valid_140427750();                  // sub_140427750
};

static_assert(sizeof(BSResourceFaceGenBinaryFile) == 0x58, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, fileName) == 0x08, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, unk18) == 0x18, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, unk20) == 0x20, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, unk28) == 0x28, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, magicLength) == 0x38, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, magicCapacity) == 0x40, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, fptr) == 0x48, "BSResourceFaceGenBinaryFile layout");
static_assert(offsetof(BSResourceFaceGenBinaryFile, stream) == 0x50, "BSResourceFaceGenBinaryFile layout");
