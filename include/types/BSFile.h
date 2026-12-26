// BSFile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/engine/bsmain/BSFile/BSFile.cpp, src/engine/bsmain/BSFile/BSFile_p2.cpp, src/engine/bsmain/BSFile/BSFile_p3.cpp;
// keep it in step with the class file.
// REAL BASES: NiFile at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiFile=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiFile.h"

struct BSFile;

struct NiFile;  // classhdr: method type
struct BSFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSFile* self, unsigned int flags);
    /* 001 */ bool (*good)(BSFile* self);
    /* 002 */ void (*seek)(BSFile* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(BSFile* self);
    /* 004 */ void (*get_info)(BSFile* self, void* buf);
    /* 005 */ void (*set_endian_swap)(BSFile* self, bool doSwap);
    /* 006 */ void (*seek_6)(BSFile* self, int32_t offset, int32_t from);
    /* 007 */ uint32_t (*size)(BSFile* self);
    /* 008 */ void* Open;  // src: LE_MAP
    /* 009 */ void* OpenByFilePointer;  // src: LE_MAP
    /* 00A */ void* GetSize;  // src: LE_MAP
    /* 00B */ void* Read;  // src: LE_MAP
    /* 00C */ void* Read_C;  // src: LE_MAP
    /* 00D */ void* GetLine;  // src: LE_MAP
    /* 00E */ void* Write;  // src: LE_MAP
    /* 00F */ void* Write_F;  // src: LE_MAP
    /* 010 */ void* Exist;  // src: LE_MAP
    /* 011 */ void* ReadF;  // src: LE_MAP
    /* 012 */ void* WriteF;  // src: LE_MAP
};
static_assert(sizeof(BSFile_vtbl) == 0x98, "BSFile vtable");

struct BSFile : public NiFile {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSFile();                           // slot 000
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_140eba9d0
    virtual SKD_METHOD void set_endian_swap(bool mode) override; // slot 005  sub_140ebf7a0
    virtual void seek_6(int32_t offset, int32_t from) override; // slot 006  retail: sub_140ebe960
    virtual SKD_METHOD unsigned size() override;        // slot 007  sub_140ebf750
    virtual SKD_METHOD unsigned char Open(void*, char textMode /* src: GUESS (medium) */); // slot 008  sub_140ebece0
    virtual SKD_METHOD char OpenByFilePointer(void* handle /* src: GUESS (medium) */); // slot 009  sub_140ebee00
    virtual SKD_METHOD unsigned GetSize();              // slot 00A  sub_140ebe8d0
    virtual void Read();                                // slot 00B  signature unknown
    virtual void Read_C();                              // slot 00C  signature unknown
    virtual SKD_METHOD unsigned GetLine(char* buf /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned short delim /* src: GUESS (medium) */); // slot 00D  sub_140ebf590
    virtual SKD_METHOD unsigned Write(char** str /* src: GUESS (high) */, unsigned char extra /* src: GUESS (high) */); // slot 00E  sub_140ebf6a0
    virtual SKD_METHOD unsigned int Write_F(char* record /* src: GUESS (high) */, unsigned char extra /* src: GUESS (high) */); // slot 00F  sub_140ebf620
    virtual SKD_METHOD bool Exist();                    // slot 010  sub_140ebf720
    virtual SKD_METHOD unsigned int ReadF(void* buf, unsigned int n); // slot 011  sub_140ebea00
    virtual SKD_METHOD unsigned WriteF(char* dst, unsigned n); // slot 012  sub_140ebf780

    // flat union member was: const BSFile_vtbl* vtbl;                      // classhdr: vtable access

    bool useAuxBuffer;                        // 48
    uint8_t pad049;                           // 49  std::uint8_t
    uint16_t pad04A;                          // 4A  std::uint16_t
    uint32_t pad04C;                          // 4C  std::uint32_t
    char* auxBuffer;                          // 50
    int32_t auxTrueFilePos;                   // 58  std::int32_t
    uint32_t auxBufferMinIndex;               // 5C  std::uint32_t
    uint32_t auxBufferMaxIndex;               // 60  std::uint32_t
    char fileName[260];                       // 64
    uint32_t result;                          // 168  std::uint32_t
    uint32_t ioSize;                          // 16C  std::uint32_t
    uint32_t trueFilePos;                     // 170  std::uint32_t
    uint32_t fileSize;                        // 174  std::uint32_t
    bool virtualAlloc;                        // 178
    uint8_t unk179;                           // 179  std::uint8_t
    uint16_t unk17A;                          // 17A  std::uint16_t
    unsigned char _pad_17C[0x4];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Construct_140ebe730(const char* name /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned long long flags /* src: GUESS (low) */, char openFlag /* src: GUESS (low) */); // sub_140ebe730
    SKD_METHOD void seek(unsigned off /* src: GUESS (medium) */, unsigned whence /* src: GUESS (medium) */);           // sub_140ebe960
    SKD_METHOD void* DeletingDtor(unsigned flags);       // sub_140ebeb10
    SKD_METHOD NiFile* Destruct_140ebeb50();            // sub_140ebeb50
    SKD_METHOD BSFile* Construct_140ebf980();           // sub_140ebf980
    __declspec(noinline) bool ChangeBufferSize(unsigned n /* src: GUESS (medium) (requested buffer size) */); // sub_140ebec00
    SKD_METHOD void AllocateBuffer(unsigned allocSize /* src: GUESS (high) */); // sub_140ebea60
    SKD_METHOD void FreeBuffer();                       // sub_140ebeae0
    SKD_METHOD void CheckIsGood();                      // sub_140ebf9f0
    SKD_METHOD unsigned int Read_140ebf160(void* text__p, unsigned int limit); // sub_140ebf160
    SKD_METHOD void Close();                            // sub_140ebebb0
    SKD_METHOD unsigned long long ReadNoEndianSwap(void* buf__p, size_t n /* src: GUESS (medium) */, void* sizes__p); // sub_140ebf7e0
    SKD_METHOD unsigned long long WriteUnswapped(void* buf__p, size_t n /* src: GUESS (medium) */, void* sizes__p); // sub_140ebf7f0
    SKD_METHOD unsigned int ReadEndianSwapped(void* buffer /* src: GUESS (medium) */, unsigned int byteCount /* src: GUESS (medium) */, void* swapSizes__p, unsigned int swapCount /* src: GUESS (medium) */); // sub_140ebf800
    SKD_METHOD long long GetLastWriteLocalTime(void* outLocalTime__p); // sub_140ebe820
    SKD_METHOD unsigned Read_140ebee50(void* str__p, unsigned byteLimit /* src: GUESS (medium) */); // sub_140ebee50
};

static_assert(sizeof(BSFile) == 0x180, "BSFile layout");
static_assert(offsetof(BSFile, _absoluteCurrentPos) == 0x08, "BSFile layout");
static_assert(offsetof(BSFile, _pad0C) == 0x0C, "BSFile layout");
static_assert(offsetof(BSFile, _readFn) == 0x10, "BSFile layout");
static_assert(offsetof(BSFile, _writeFn) == 0x18, "BSFile layout");
static_assert(offsetof(BSFile, bufferAllocSize) == 0x20, "BSFile layout");
static_assert(offsetof(BSFile, bufferReadSize) == 0x24, "BSFile layout");
static_assert(offsetof(BSFile, pos) == 0x28, "BSFile layout");
static_assert(offsetof(BSFile, currentFilePos) == 0x2C, "BSFile layout");
static_assert(offsetof(BSFile, buffer) == 0x30, "BSFile layout");
static_assert(offsetof(BSFile, file) == 0x38, "BSFile layout");
static_assert(offsetof(BSFile, mode) == 0x40, "BSFile layout");
static_assert(offsetof(BSFile, isGood) == 0x44, "BSFile layout");
static_assert(offsetof(BSFile, pad45) == 0x45, "BSFile layout");
static_assert(offsetof(BSFile, pad46) == 0x46, "BSFile layout");
static_assert(offsetof(BSFile, useAuxBuffer) == 0x48, "BSFile layout");
static_assert(offsetof(BSFile, pad049) == 0x49, "BSFile layout");
static_assert(offsetof(BSFile, pad04A) == 0x4A, "BSFile layout");
static_assert(offsetof(BSFile, pad04C) == 0x4C, "BSFile layout");
static_assert(offsetof(BSFile, auxBuffer) == 0x50, "BSFile layout");
static_assert(offsetof(BSFile, auxTrueFilePos) == 0x58, "BSFile layout");
static_assert(offsetof(BSFile, auxBufferMinIndex) == 0x5C, "BSFile layout");
static_assert(offsetof(BSFile, auxBufferMaxIndex) == 0x60, "BSFile layout");
static_assert(offsetof(BSFile, fileName) == 0x64, "BSFile layout");
static_assert(offsetof(BSFile, result) == 0x168, "BSFile layout");
static_assert(offsetof(BSFile, ioSize) == 0x16C, "BSFile layout");
static_assert(offsetof(BSFile, trueFilePos) == 0x170, "BSFile layout");
static_assert(offsetof(BSFile, fileSize) == 0x174, "BSFile layout");
static_assert(offsetof(BSFile, virtualAlloc) == 0x178, "BSFile layout");
static_assert(offsetof(BSFile, unk179) == 0x179, "BSFile layout");
static_assert(offsetof(BSFile, unk17A) == 0x17A, "BSFile layout");
