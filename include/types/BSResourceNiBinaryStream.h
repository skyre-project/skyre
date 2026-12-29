// BSResourceNiBinaryStream -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsresource/BSResourceNiBinaryStream/BSResourceNiBinaryStream.cpp, src/engine/bsresource/BSResourceNiBinaryStream/BSResourceNiBinaryStream_p2.cpp, src/engine/bsresource/BSResourceNiBinaryStream/BSResourceNiBinaryStream_p3.cpp;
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

struct BSResource__Stream;
struct Struct_140f012f0;
struct Struct_140f02100;
struct BSResourceNiBinaryStream;

struct Struct_1404271e0;  // classhdr: method type
struct BSResourceNiBinaryStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSResourceNiBinaryStream* self, unsigned int flags);
    /* 001 */ bool (*good)(BSResourceNiBinaryStream* self);
    /* 002 */ void (*seek)(BSResourceNiBinaryStream* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(BSResourceNiBinaryStream* self);
    /* 004 */ void (*get_info)(BSResourceNiBinaryStream* self, void* buf);
    /* 005 */ void (*set_endian_swap)(BSResourceNiBinaryStream* self, bool doSwap);
};
static_assert(sizeof(BSResourceNiBinaryStream_vtbl) == 0x30, "BSResourceNiBinaryStream vtable");

struct BSResourceNiBinaryStream : public NiBinaryStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSResourceNiBinaryStream();         // slot 000
    virtual SKD_METHOD bool good() override;            // slot 001  sub_140f01600
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_140f01610
    virtual SKD_METHOD unsigned int tell() override;    // slot 003  sub_140f01650
    virtual SKD_METHOD void get_info(void* out__p /* src: GUESS (medium) */) override; // slot 004  sub_140f01660
    virtual void set_endian_swap(bool doSwap) override; // slot 005  retail: sub_140f016e0

    // flat union member was: const BSResourceNiBinaryStream_vtbl* vtbl;    // classhdr: vtable access

    BSResource__Stream* stream;               // 20  BSTSmartPointer<BSResource::Stream>  (retail code: Struct_140f012f0)
    Struct_140f02100* buffer;                 // 28  BufferType*  (retail code: Struct_140f02100)
    uint32_t streamPos;                       // 30  std::uint32_t
    uint32_t lastError;                       // 34  BSResource::ErrorCode

    // ---- class methods (classhdr.py) ----
    SKD_METHOD bool ReadClipGeneratorData(clib::BSTArray<void>* records /* src: GUESS (medium) */, char* owner /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */, int maxLines /* src: GUESS (low) */); // sub_140541e60
    SKD_METHOD void* ctor(void* path /* src: GUESS (high) */, bool writeable /* src: GUESS (low) */, void* location /* src: GUESS (low) */); // sub_140f011e0
    SKD_METHOD long long * Construct_140f012f0(Struct_1404271e0* stream /* src: GUESS (high) */, char writeMode /* src: GUESS (medium) */, char buffered /* src: GUESS (medium) */); // sub_140f012f0
    SKD_METHOD BSResourceNiBinaryStream* DeletingDtor(unsigned flags);       // sub_140f01be0
    SKD_METHOD void dtor();                             // sub_140f014c0
    SKD_METHOD unsigned int ReadLine(char* dst /* src: GUESS (high) */, int maxLen /* src: GUESS (medium) */, int terminator /* src: GUESS (medium) */); // sub_140f01720
    SKD_METHOD __int64 Read(__int64 dest /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */); // sub_140f01830
    SKD_METHOD long long Read_140f018a0(long long dest /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_140f018a0
    SKD_METHOD long long Read_140f01910(void* req /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */); // sub_140f01910
    SKD_METHOD unsigned ReadAndEndianSwap(char* buf /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */, unsigned* sizes /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */); // sub_140f019f0
    SKD_METHOD unsigned WrSwap(const void* src /* src: GUESS (low) */, unsigned srcSize /* src: GUESS (low) */, unsigned* sizes /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */);             // sub_140f01a70
    SKD_METHOD unsigned long long seek_140f01610(int numBytes /* src: GUESS (high) */); // sub_140f01610
    SKD_METHOD long long ReadBytes(ptrdiff_t size /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */); // sub_140f01980
};

static_assert(sizeof(BSResourceNiBinaryStream) == 0x38, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, _absoluteCurrentPos) == 0x08, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, _pad0C) == 0x0C, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, _readFn) == 0x10, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, _writeFn) == 0x18, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, stream) == 0x20, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, buffer) == 0x28, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, streamPos) == 0x30, "BSResourceNiBinaryStream layout");
static_assert(offsetof(BSResourceNiBinaryStream, lastError) == 0x34, "BSResourceNiBinaryStream layout");
