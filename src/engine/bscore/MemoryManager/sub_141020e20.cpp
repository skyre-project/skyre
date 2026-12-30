// name: DirectX::ScratchImage::Initialize2D  // src: FO4_PDB (DirectX::ScratchImage::Initialize2D, grow rv6 G1)
// Init routine: validates args, fills object, allocates 0x30-stride entry array and 0x10 side table, then runs sub_141021b90.
#include "types/Struct_1410211b0.h"
#include "types/Struct_141020dc0.h"
#include <windows.h>
#include <intrin.h>
#include "types/MemoryManager.h"
#include "skd_ints.h"
struct MemoryManager;

// Opaque_141020e20_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141020e20_ctx;

// Opaque_141020e20_sideTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141020e20_sideTable;

extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" bool DirectX_CalculateMipLevels2D(unsigned long long a, unsigned long long b, void* c);  // 1410321a0
extern "C" unsigned long long* DirectX_DetermineImageArray(void* p, int z, void* cnt, void* out);  // 1410219c0
extern "C" char DirectX_SetupImageArray(void* a, long long b, void* c, int d, void* e, unsigned long long f);  // 141021b90
extern "C" void* ourMemalign(unsigned int n, unsigned long long b);  // 141021e50
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

extern "C" unsigned int sub_141020e20(Struct_141020dc0* self /* src: GUESS (low) */, int kind /* src: GUESS (medium) */, void* buf0 /* src: GUESS (low) */, void* buf1 /* src: GUESS (low) */, Opaque_141020e20_ctx* ctx /* src: GUESS (low) */, size_t size /* src: GUESS (medium) */) {
    // Reject bad kind or null inputs before touching the object.
    if ((unsigned int)(kind - 1) > 0x62 || !buf0 || !buf1 || !ctx || !DirectX_CalculateMipLevels2D((unsigned long long)buf0, (unsigned long long)buf1, &size))
        return 0x80070057u;
    DirectX_ScratchImage_Release((MemoryManager*)self);
    self->unk30 = size;
    self->width = buf0;
    self->unk18 = buf1;
    self->unk20 = 1;
    self->unk28 = ctx;
    self->miscFlags = 0;
    self->unk3C = kind;
    self->dimension = 3;
    u64 outCount;  // src: GUESS (medium)
    u64 outSize;  // src: GUESS (medium)
    DirectX_DetermineImageArray(&self->width, 0, &outCount, &outSize);
    unsigned long long entryCount = outCount;  // src: GUESS (medium)
    u64 hi;  // src: GUESS (low)
    unsigned long long lo = _umul128(entryCount, 0x30, &hi);  // src: GUESS (low)
    // Saturate the allocation size to all-ones if the 128-bit product overflowed.
    Struct_1410211b0* entries = (Struct_1410211b0*)MemoryManager_Allocate_0ba30(hi ? ~0ULL : lo);  // src: GUESS (medium)
    self->images = entries;
    if (!entries)
        return 0x8007000eu;
    self->unk00 = entryCount;
    crt_memset(entries, 0, entryCount * 0x30);
    unsigned long long sideSize = outSize;  // src: GUESS (medium)
    Opaque_141020e20_sideTable* sideTable = (Opaque_141020e20_sideTable*)ourMemalign(0x10, sideSize);  // src: GUESS (medium)
    self->unk50 = sideTable;
    if (!sideTable) {
        DirectX_ScratchImage_Release((MemoryManager*)self);
        return 0x8007000eu;
    }
    Struct_1410211b0* entriesField = (Struct_1410211b0*)self->images;  // src: GUESS (low)
    self->unk08 = sideSize;
    if (DirectX_SetupImageArray(sideTable, sideSize, &self->width, 0, entriesField, entryCount))
        return 0;
    DirectX_ScratchImage_Release((MemoryManager*)self);
    return 0x80004005u;
}
