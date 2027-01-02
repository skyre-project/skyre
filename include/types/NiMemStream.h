// NiMemStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiMemStream.cpp, src/netimmerse/NiSystem/NiMemStream_p2.cpp;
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

struct NiMemStream;

struct BSTArrayAllocatorFunctor;  // classhdr: method type
struct NiMemStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiMemStream* self, unsigned int flags);
    /* 001 */ bool (*good)(NiMemStream* self);
    /* 002 */ void (*seek)(NiMemStream* self, int32_t numBytes);
    /* 003 */ uint32_t (*tell)(NiMemStream* self);
    /* 004 */ void (*get_info)(NiMemStream* self, void* buf);
    /* 005 */ void (*set_endian_swap)(NiMemStream* self, bool doSwap);
};
static_assert(sizeof(NiMemStream_vtbl) == 0x30, "NiMemStream vtable");

struct NiMemStream : public NiBinaryStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiMemStream();                      // slot 000
    virtual bool good() override;                       // slot 001  retail: sub_14156aa30
    virtual void seek(int32_t numBytes) override;       // slot 002  retail: sub_14156aa70
    virtual void get_info(void* buf) override;          // slot 004  retail: sub_14156aa40
    virtual SKD_METHOD void set_endian_swap(bool flag) override; // slot 005  sub_14156aab0

    // flat union member was: const NiMemStream_vtbl* vtbl;                 // classhdr: vtable access

    void* buffer;                             // 20  // src: GAMEBRYO_SRC +0x20 (old: unk20)
    uint32_t pos;                             // 28  std::uint32_t  // src: GAMEBRYO_SRC +0x28 (old: unk28)
    uint32_t end;                             // 2C  std::uint32_t  // src: GAMEBRYO_SRC +0x2C (old: unk2C)
    uint32_t allocSize;                       // 30  std::uint32_t  // src: GAMEBRYO_SRC +0x30 (old: unk30)
    uint8_t userMemory;                       // 34  std::uint8_t  // src: GAMEBRYO_SRC +0x34 (old: unk34)
    uint8_t freeze;                           // 35  std::uint8_t  // src: GAMEBRYO_SRC +0x35 (old: unk35)
    unsigned char _pad_36[0x2];

    // ---- class methods (classhdr.py) ----
    SKD_METHOD NiMemStream* Construct_14156a900(long long buf /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */); // sub_14156a900
    SKD_METHOD void* Construct_14156a970();             // sub_14156a970
    __declspec(noinline) void Destruct() noexcept;                         // sub_14156a9e0
    __declspec(noinline) NiMemStream* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_14156ac10
    SKD_METHOD unsigned int Read(BSTArrayAllocatorFunctor* dst, unsigned int n); // sub_14156a770
    SKD_METHOD unsigned int DoRead(void* dst /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */); // sub_14156aaf0
    SKD_METHOD unsigned int DoWrite(const void* src /* src: GUESS (medium) */, unsigned int size /* src: GUESS (medium) */); // sub_14156ab40
    static SKD_METHOD unsigned WriteAndSwap(NiMemStream* handle /* src: GUESS (low) */, const void* src /* src: GUESS (high) */, unsigned size /* src: GUESS (high) */, unsigned* sizes /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */); // sub_14156a860
    SKD_METHOD char* Str();                             // sub_14156aa90
};

static_assert(sizeof(NiMemStream) == 0x38, "NiMemStream layout");
static_assert(offsetof(NiMemStream, _absoluteCurrentPos) == 0x08, "NiMemStream layout");
static_assert(offsetof(NiMemStream, _pad0C) == 0x0C, "NiMemStream layout");
static_assert(offsetof(NiMemStream, _readFn) == 0x10, "NiMemStream layout");
static_assert(offsetof(NiMemStream, _writeFn) == 0x18, "NiMemStream layout");
static_assert(offsetof(NiMemStream, buffer) == 0x20, "NiMemStream layout");
static_assert(offsetof(NiMemStream, pos) == 0x28, "NiMemStream layout");
static_assert(offsetof(NiMemStream, end) == 0x2C, "NiMemStream layout");
static_assert(offsetof(NiMemStream, allocSize) == 0x30, "NiMemStream layout");
static_assert(offsetof(NiMemStream, userMemory) == 0x34, "NiMemStream layout");
static_assert(offsetof(NiMemStream, freeze) == 0x35, "NiMemStream layout");
