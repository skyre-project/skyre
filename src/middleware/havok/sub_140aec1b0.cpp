// name: hkbGeneratorOutputUtils::overlayPaletteTrack  // src: FO4_PDB (hkbGeneratorOutputUtils::overlayPaletteTrack, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aec1b0: TLS bump-allocate (size from *a1 scaled by 4, 128-aligned), copy 16 bytes from a2, call sub_140aedb80, then commit/rollback allocation.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aec1b0_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aec1b0_r {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140aec1b0_r) == 0x30, "Struct_140aec1b0_r layout");
}

namespace {
// Struct_140aec1b0_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aec1b0_value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140aec1b0_value) == 0x28, "Struct_140aec1b0_value layout");
}

struct Lifo;
extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkbGeneratorOutputUtils_blendInPaletteTrack(void* self, float w, void* src, void* buf, bool flag);  // 140aedb80
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* buf, int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140aec1b0(short** trackIn /* name src: FO4_PDB */, void* trackInOut /* name src: FO4_PDB */) {
    int boneCount = **trackIn;
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sparseBytes = (4 * boneCount + 0x7F) & 0xFFFFFF80;
    char* sparseTrackWeights = (char*)value->stack.cur;
    char* newCurrent = sparseTrackWeights + sparseBytes;
    if (sparseBytes > value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)value->stack.end)
        sparseTrackWeights = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)value, sparseBytes);
    else
        value->stack.cur = newCurrent;

    __m128 trackCopy = _mm_loadu_ps((const float*)trackInOut);
    hkbGeneratorOutputUtils_blendInPaletteTrack(trackIn, 1.0f, &trackCopy, sparseTrackWeights, true);  // retail movss xmm1,[0x141b5be28] = 1.0f (weight), not edx=0

    hkMemoryRouter* r = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (sparseBytes + 0xF) & 0xFFFFFFF0;
    if (sparseBytes > r->stack.slabSize || sparseTrackWeights + size != (char*)r->stack.cur || (char*)r->stack.firstNonLifoEnd == sparseTrackWeights)
        return hkLifoAllocator_slowBlockFree(r, sparseTrackWeights, size);
    r->stack.cur = sparseTrackWeights;
    return r;
}
