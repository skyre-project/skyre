// name: fk04Node::fk04Node  // src: GUESS (confidence: low) (initializes a 0x24-byte object with a handle, two vec3 defaults, and zeroed tail; constructor shape,)
// sub_1407a8460: initializes a 0x24-byte object with a default handle, two 3D vectors from global zero/default vector, and zeroes +0x1C.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1407a8460_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407a8460_p_2 {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x4];  // 1C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407a8460_p_2) == 0x20, "Struct_1407a8460_p_2 layout");
}

namespace {
// Struct_1407a8460_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407a8460_p {
    unsigned int targetHandle;                 // 00  src: GUESS (low)
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1407a8460_p) == 0x20, "Struct_1407a8460_p layout");
}

extern "C" uint32_t DAT_14219e55c;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

extern "C" void* sub_1407a8460(Struct_1407a8460_p* self) {
    Struct_1407a8460_p* p = self;
    p->targetHandle = BSUntypedPointerHandle_16_10_hNull;
    p->unk04 = NiPoint3_ZERO;
    p->unk08 = g_HighProcessData_ctor_float;
    p->unk0C = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    p->unk10 = NiPoint3_ZERO;
    p->unk14 = g_HighProcessData_ctor_float;
    p->unk18 = g_HighProcessData_ctor_float_2;
    *(uint64_t*)((Struct_1407a8460_p_2*)p)->unk1C = 0;
    return self;
}
