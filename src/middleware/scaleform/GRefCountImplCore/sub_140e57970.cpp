// name: GFxAmpHeapInfo::GFxAmpHeapInfo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.811; declared GFxAmpHeapInfo::GFxAmpHeapInfo(GMemoryHeap const *))
#include "types/GFxAmpHeapInfo.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e57970_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e57970_a2 {
    unsigned char _pad_0[0x38];
    unsigned int flags;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x44];
    void* heapName;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e57970_a2) == 0x88, "Struct_140e57970_a2 layout");
}

namespace {
// Struct_140e57970_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e57970_self {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e57970_self) == 0x28, "Struct_140e57970_self layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fa48[];
extern "C" char DAT_141a3fb10[];
extern "C" char DAT_141a3f420[];
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void sub_140cf8fb0(char* a, char* b);

extern "C" void* sub_140e57970(GFxAmpHeapInfo* heapInfo /* src: GUESS (low) */, Struct_140e57970_a2* heapSource /* src: GUESS (low) */) {
    struct Blk {
        unsigned d;
        unsigned pad;
        unsigned long long q;
        __m128i a;
        __m128i b;
        unsigned long long v7;
        unsigned long long v8;
    };
    GFxAmpHeapInfo* self = heapInfo;
    (*(void**)self) = GRefCountImplCore_vftable;
    self->RefCount = 1;
    (*(void**)self) = DAT_141a3fa48;
    self->Arena = 0;
    self->Flags = 0;
    GStringLH_ctor_fd1b0(&(self->Name));
    if (heapSource) {
        BSFixedString_Set((unsigned long long*)&(self->Name), (const char*)heapSource->heapName);
        unsigned v4 = heapSource->flags;
        __m128i x0 = _mm_load_si128((const __m128i*)DAT_141a3fb10);
        __m128i x1 = _mm_load_si128((const __m128i*)DAT_141a3f420);
        Blk blk;
        blk.a = x0;
        blk.b = x1;
        self->Flags = v4;
        blk.d = 0;
        blk.q = 0x10;
        blk.v7 = 0;
        blk.v8 = 0;
        sub_140cf8fb0((char*)heapSource, (char*)&blk);
        self->Arena = blk.v8;
    }
    return heapInfo;
}
