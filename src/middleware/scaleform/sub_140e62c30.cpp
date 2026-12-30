// name: GCompoundShape::ClearAndRelease  // src: SCALEFORM_SDK (called from a matched function 0.921; declared void GCompoundShape::ClearAndRelease(void))
#include "types/GCompoundShape.h"
#include <stdint.h>

namespace {
// Struct_140e62c30_p_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e62c30_p_3 {
    unsigned char _pad_0[0x50];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x8];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_140e62c30_p_3) == 0x68, "Struct_140e62c30_p_3 layout");
}

namespace {
// Struct_140e62c30_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e62c30_p_2 {
    unsigned char _pad_0[0x5C];
    unsigned char unk5C[0x4];  // 5C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e62c30_p_2) == 0x60, "Struct_140e62c30_p_2 layout");
}

namespace {
// Struct_140e62c30_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e62c30_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x18];
    unsigned long long unk28;  // 28
    unsigned char _pad_30[0x18];
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x8];
    unsigned int unk64;  // 64
};
static_assert(sizeof(Struct_140e62c30_p) == 0x68, "Struct_140e62c30_p layout");
}

extern "C" void GArrayPagedBase_ClearAndRelease_62b10(void* p);  // 140e62b10
extern "C" long long GArrayPagedBase_ClearAndRelease_62ba0(void* p);  // 140e62ba0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140e62c30(GCompoundShape* self) {
    GCompoundShape* p = self;
    p->Vertices = 0;
    (*(unsigned long long*)&p->Paths) = 0;
    void* pathsSlot = &(*(unsigned long long*)&p->Paths);
    p->CurrPath = 0;
    (p->MinStyle) = 0x7FFFFFFF;
    (p->MaxStyle) = 0x80000001;
    (((Struct_140e62c30_p_3*)p)->unk58) = 0x3F800000;
    *(uint64_t*)((Struct_140e62c30_p_2*)p)->unk5C = 0x3F800000ULL;
    (((Struct_140e62c30_p_3*)p)->unk64) = 0;
    GArrayPagedBase_ClearAndRelease_62b10(&p->Vertices);
    return GArrayPagedBase_ClearAndRelease_62ba0(pathsSlot);
}
