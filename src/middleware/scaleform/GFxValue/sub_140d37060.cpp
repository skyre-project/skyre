// name: GFxASCharacter::SetAcceptAnimMoves  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.611, 1 matched callees agree; declared void GFxASCharacter::SetAcceptAnimMoves(bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// Toggles flag bits 12/20 in this+0xE8 and bit 10 in the peer's +0x25E0 word; calls a vfunc on DAT_143275AE0 when a2 is 0.
#include "types/GFxASCharacter.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d37060_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d37060_p {
    void* unk00;  // 00
    unsigned char _pad_8[0xD0];
    void* unkD8;  // D8
    unsigned char _pad_E0[0x8];
    unsigned int unkE8;  // E8
    unsigned char _pad_EC[0x4];
};
static_assert(sizeof(Struct_140d37060_p) == 0xF0, "Struct_140d37060_p layout");
}

namespace {
// Struct_140d37060_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d37060_v5 {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d37060_v5) == 0x25E8, "Struct_140d37060_v5 layout");
}
extern "C" void GFxASCharacter_EnsureGeomDataCreated(void* self);  // 140d32580
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d37060(GFxASCharacter* self, char accept) {
    GFxASCharacter* p = self;
    if (!accept)
        GFxASCharacter_EnsureGeomDataCreated(self);
    Struct_140d37060_v5* movieRoot = (Struct_140d37060_v5*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)self)->vf15)(self);
    unsigned int edx = p->stateFlags;
    unsigned int ecx = edx & ~0x1000u;
    edx |= 0x1000u;
    if (!accept)
        edx = ecx;
    p->stateFlags = edx;
    unsigned int eax = edx & ~0x100000u;
    unsigned int unkE8 = edx | 0x100000u;
    if ((movieRoot->flags & 0x200000u) == 0)
        unkE8 = eax;
    p->stateFlags = unkE8;
    unsigned int unk25E0 = movieRoot->flags;
    long long result = unk25E0 >> 0x15;
    if ((result & 1) && accept) {
        result = ((long long (*)(GMemoryHeap*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, (p->pGeomData));
        p->pGeomData = nullptr;
        unk25E0 = movieRoot->flags;
    }
    movieRoot->flags = unk25E0 | 0x400u;
    return result;
}
