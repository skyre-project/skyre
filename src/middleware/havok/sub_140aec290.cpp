// name: hkbGeneratorOutputUtils::overlaySparseTrack  // src: FO4_PDB (hkbGeneratorOutputUtils::overlaySparseTrack, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aec290: TLS bump-allocate (4*n+0x7F)&~0x7F bytes, copy 16-byte arg in, then release/commit the block.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140aec290_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aec290_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;                    // 18
    long long unk20;                    // 20
};
static_assert(sizeof(Struct_140aec290_Value) == 0x28, "Struct_140aec290_Value layout");
}

namespace {
// Struct_140aec290_r: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aec290_r {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140aec290_r) == 0x30, "Struct_140aec290_r layout");
}

struct Lifo;

extern "C" unsigned long DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void sub_140aee3b0(void* a, float w, void* c, long long d, bool e);
extern "C" float DAT_141b5be28;
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140aec290(short** trackIn /* name src: FO4_PDB */, __m128i* trackInOut /* name src: FO4_PDB */) {
    int boneCount = **trackIn;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int sparseBytes = (4 * boneCount + 0x7F) & 0xFFFFFF80;
    long long current = (long long)Value->stack.cur;
    unsigned long long newCurrent = current + (long long)sparseBytes;
    if (sparseBytes > Value->stack.slabSize || newCurrent > (unsigned long long)Value->stack.end) {
        current = (long long)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, sparseBytes);
    } else {
        *(long long*)&Value->stack.cur = newCurrent;
    }
    __m128i trackCopy = *trackInOut;
    sub_140aee3b0(trackIn, kFloat_1_copy10, &trackCopy, current, true);  // xmm1 = [0x141b5be28]
    hkMemoryRouter* r = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (sparseBytes + 0xF) & 0xFFFFFFF0;
    if (sparseBytes > r->stack.slabSize || current + (long long)size != (long long)r->stack.cur || (long long)r->stack.firstNonLifoEnd == current) {
        return hkLifoAllocator_slowBlockFree(r, (void*)current, size);
    }
    *(long long*)&r->stack.cur = current;
    return r;
}
