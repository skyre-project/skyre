// name: DirectX::ScratchImage::Initialize3D  // src: FO4_PDB (?Initialize3D@ScratchImage@DirectX@@QEAAJW4DXGI_FORMAT@@_K111@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.7)
// Reconstructed sub_141020fb0: init a 0x30-stride table object from (ptr,count) inputs; returns HRESULT.
#include <intrin.h>
#include <new>
#include "skd_ints.h"
struct MemoryManager;

// Opaque_141020fb0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141020fb0_ctx;

// Opaque_141020fb0_ptrA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141020fb0_ptrA;

namespace {
// Struct_141020fb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141020fb0_self {
    unsigned long long count;           // 00  src: GUESS (low)
    unsigned long long seed;           // 08  src: GUESS (low)
    void* ptrA;                        // 10  src: GUESS (low)
    void* ptrB;                        // 18  src: GUESS (low)
    void* ptrC;                        // 20  src: GUESS (low)
    long long arraySize;                    // 28  src: GUESS (low)
    long long initVal;                    // 30  src: GUESS (low)
    int unk38;                          // 38
    int slotCount;                          // 3C  src: GUESS (low)
    int dimension;                          // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    void* images;                        // 48  src: GUESS (medium)
    void* context;                        // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_141020fb0_self) == 0x58, "Struct_141020fb0_self layout");
}

extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void DirectX_ScratchImage_Release(MemoryManager* p);  // 141021860
extern "C" char DirectX_CalculateMipLevels3D(unsigned long long a, unsigned long long b, unsigned long long c, void* out);  // 141032230
extern "C" unsigned long long* DirectX_DetermineImageArray(void* p, int z, void* cnt, void* arr);  // 1410219c0
extern "C" void* ourMemalign(unsigned int n, unsigned long long v);  // 141021e50
extern "C" char DirectX_SetupImageArray(void* a, long long b, void* c, int d, void* e, unsigned long long f);  // 141021b90
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8

namespace {
struct Elem0x30 {
    char d[0x30];
    static void* operator new[](size_t n) { return MemoryManager_Allocate_0ba30(n); }
};
}

extern "C" int sub_141020fb0(Struct_141020fb0_self* self /* src: GUESS (medium) */, int slotCount /* src: GUESS (low) */, Opaque_141020fb0_ptrA* ptrA /* src: GUESS (low) */, void* ptrB /* src: GUESS (low) */, void* ptrC /* src: GUESS (low) */, long long initVal /* src: GUESS (low) */) {
    // Argument validation: slotCount must be 1..99 and all pointers non-null.
    // Failure returns E_INVALIDARG (0x80070057).
    if ((unsigned)(slotCount - 1) > 0x62u || !ptrA || !ptrB || !ptrC || !DirectX_CalculateMipLevels3D((unsigned long long)ptrA, (unsigned long long)ptrB, (unsigned long long)ptrC, &initVal))
        return 0x80070057;
    DirectX_ScratchImage_Release((MemoryManager*)self);
    self->initVal = initVal;
    self->ptrA = ptrA;
    self->ptrB = ptrB;
    self->ptrC = ptrC;
    self->arraySize = 1;
    self->unk38 = 0;
    self->slotCount = slotCount;
    self->dimension = 4;
    u64 elemCount /* src: GUESS (medium) */;
    unsigned long long scratch[4] /* src: GUESS (low) */;
    DirectX_DetermineImageArray(&self->ptrA, 0, &elemCount, scratch);
    unsigned long long count /* src: GUESS (medium) */ = elemCount;
    void* elems /* src: GUESS (medium) */ = new Elem0x30[elemCount];
    self->images = elems;
    if (elems) {
        self->count = count;
        // Zero-fill the new element array (count * 0x30 bytes).
        crt_memset(elems, 0, count * 0x30);
        unsigned long long seed /* src: GUESS (low) */ = scratch[0];
        Opaque_141020fb0_ctx* ctx /* src: GUESS (low) */ = (Opaque_141020fb0_ctx*)ourMemalign(0x10, seed);
        self->context = ctx;
        if (ctx) {
            void* elemsPtr /* src: GUESS (low) */ = self->images;
            self->seed = seed;
            if (DirectX_SetupImageArray(ctx, seed, &self->ptrA, 0, elemsPtr, count))
                return 0;
            // Second-stage failure: release and return E_FAIL (0x80004005).
            DirectX_ScratchImage_Release((MemoryManager*)self);
            return 0x80004005;
        }
    }
    // Allocation failure: release and return E_OUTOFMEMORY (0x8007000E).
    DirectX_ScratchImage_Release((MemoryManager*)self);
    return 0x8007000E;
}
