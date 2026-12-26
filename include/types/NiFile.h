// NiFile -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiFile/NiFile.cpp, src/netimmerse/NiSystem/NiFile/NiFile_p2.cpp, src/netimmerse/NiSystem/NiFile/NiFile_p3.cpp, src/netimmerse/NiSystem/NiFile/NiFile_p4.cpp;
// keep it in step with the class file.
// REAL BASES: NiBinaryStream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiBinaryStream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiBinaryStream.h"

struct NiFile;

struct NiFile_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiFile* self, unsigned int flags);
    /* 001 */ bool (*good)(NiFile* self);
    /* 002 */ void (*seek)(NiFile* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(NiFile* self);
    /* 004 */ void (*get_info)(NiFile* self, void* buf);
    /* 005 */ void (*set_endian_swap)(NiFile* self, bool doSwap);
    /* 006 */ void (*seek_6)(NiFile* self, int32_t offset, int32_t from);
    /* 007 */ uint32_t (*size)(NiFile* self);
};
static_assert(sizeof(NiFile_vtbl) == 0x40, "NiFile vtable");

struct NiFile : public NiBinaryStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiFile();                           // slot 000
    virtual bool good() override;                       // slot 001  retail: sub_140eaf5b0
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_140eaf5c0
    virtual SKD_METHOD void get_info(void* out__p /* src: GUESS (medium) */) override; // slot 004  sub_140eaf630
    virtual SKD_METHOD void set_endian_swap(bool write /* src: GUESS (high) */) override; // slot 005  sub_140eaf5e0
    virtual void seek_6(int32_t offset, int32_t from);  // slot 006
    virtual SKD_METHOD unsigned size();                 // slot 007  sub_140eadd20

    // flat union member was: const NiFile_vtbl* vtbl;                      // classhdr: vtable access

    uint32_t bufferAllocSize;                 // 20  std::uint32_t
    uint32_t bufferReadSize;                  // 24  std::uint32_t
    uint32_t pos;                             // 28  std::uint32_t
    uint32_t currentFilePos;                  // 2C  std::uint32_t  // src: FNV_XBOX_PDB
    char* buffer;                             // 30
    void* file;                               // 38  std::FILE*
    uint32_t mode;                            // 40  REX::TEnumSet<OpenMode, std::uint32_t>
    bool isGood;                              // 44
    uint8_t pad45;                            // 45  std::uint8_t
    uint16_t pad46;                           // 46  std::uint16_t

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void seek(int off, int whence);           // sub_140eadc50
    SKD_METHOD NiFile* Construct_140eaddf0();           // sub_140eaddf0
    SKD_METHOD NiFile* DeletingDtor(unsigned char flags);       // sub_140eae0b0
    SKD_METHOD unsigned int ReadBufferedEndianSwap(char* dst /* src: GUESS (medium) */, unsigned int n /* src: GUESS (high) */, unsigned int* sizes /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140eaf2b0
    SKD_METHOD unsigned WriteAndSwap(const void* src /* src: GUESS (medium) */, unsigned size /* src: GUESS (medium) */, unsigned* sizes /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */);       // sub_140eaf320
    SKD_METHOD NiFile* Construct_140eadb20(const char* path /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned int id /* src: GUESS (medium) */); // sub_140eadb20
    SKD_METHOD void Destruct();                         // sub_140eadbf0
    SKD_METHOD unsigned DiskRead(void* buf /* src: GUESS (high) */, unsigned n /* src: GUESS (high) */); // sub_140eadda0
    __declspec(noinline) bool Flush();                            // sub_140eade30
    SKD_METHOD unsigned int FileRead(char* dst /* src: GUESS (medium) */, unsigned int n /* src: GUESS (medium) */);     // sub_140eadf00
    SKD_METHOD int FileWrite(char* src /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */); // sub_140eadff0
    SKD_METHOD unsigned int good_140eaf5b0();           // sub_140eaf5b0
    static SKD_METHOD unsigned int DefaultFileAccessFunc(const char* path /* src: GUESS (high) */, int mode /* src: GUESS (high) */); // sub_140eaf720
    SKD_METHOD char* GetBuffer();                       // sub_140eaf620
    SKD_METHOD unsigned DiskRead_140eaf290(char* dst, unsigned size); // sub_140eaf290
    SKD_METHOD unsigned FileWrite_140eaf2a0(char* src /* src: GUESS (low) */, unsigned size /* src: GUESS (medium) */); // sub_140eaf2a0
};

static_assert(sizeof(NiFile) == 0x48, "NiFile layout");
static_assert(offsetof(NiFile, _absoluteCurrentPos) == 0x08, "NiFile layout");
static_assert(offsetof(NiFile, _pad0C) == 0x0C, "NiFile layout");
static_assert(offsetof(NiFile, _readFn) == 0x10, "NiFile layout");
static_assert(offsetof(NiFile, _writeFn) == 0x18, "NiFile layout");
static_assert(offsetof(NiFile, bufferAllocSize) == 0x20, "NiFile layout");
static_assert(offsetof(NiFile, bufferReadSize) == 0x24, "NiFile layout");
static_assert(offsetof(NiFile, pos) == 0x28, "NiFile layout");
static_assert(offsetof(NiFile, currentFilePos) == 0x2C, "NiFile layout");
static_assert(offsetof(NiFile, buffer) == 0x30, "NiFile layout");
static_assert(offsetof(NiFile, file) == 0x38, "NiFile layout");
static_assert(offsetof(NiFile, mode) == 0x40, "NiFile layout");
static_assert(offsetof(NiFile, isGood) == 0x44, "NiFile layout");
static_assert(offsetof(NiFile, pad45) == 0x45, "NiFile layout");
static_assert(offsetof(NiFile, pad46) == 0x46, "NiFile layout");
