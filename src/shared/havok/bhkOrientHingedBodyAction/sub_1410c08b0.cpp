// name: bhkOrientHingedBodyAction::GetTargetState  // src: GUESS (confidence: low) (calls base helper on self, then copies a 0x30-byte block from referencedObject into dest)
// sub_1410c08b0: calls sub_141090fa0((bhkRefObject*)a1, a2), then copies fields from *(a1+0x10) into a2 (movups x2, dword x2)
#include "types/Struct_141093370.h"
#include "types/bhkRefObject.h"
#include <intrin.h>

namespace {
// Struct_1410c08b0_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c08b0_refObj_2 {
    unsigned char _pad_0[0x40];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    float unk50;  // 50
};
static_assert(sizeof(Struct_1410c08b0_refObj_2) == 0x54, "Struct_1410c08b0_refObj_2 layout");
}

namespace {
// Struct_1410c08b0_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410c08b0_refObj {
    unsigned char _pad_0[0x70];
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_1410c08b0_refObj) == 0x78, "Struct_1410c08b0_refObj layout");
}

namespace {
// Struct_1410c08b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410c08b0_dst {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
};
static_assert(sizeof(Struct_1410c08b0_dst) == 0x38, "Struct_1410c08b0_dst layout");
}

extern "C" long long bhkUnaryAction_CopyCinfo(bhkRefObject* self, void* a2);  // 141090fa0

extern "C" unsigned int sub_1410c08b0(bhkRefObject* self, Struct_1410c08b0_dst* dest /* src: GUESS (low) (written at offsets 0x10-0x34) */) {
    Struct_141093370* dst = (Struct_141093370*)dest;  // src: GUESS (medium) (byte-offset view of dest)
    bhkUnaryAction_CopyCinfo(self, dest);
    // referencedObject is hkReferencedObject*; its layout is not in the headers, so use byte offsets
    Struct_1410c08b0_refObj* refObj = (Struct_1410c08b0_refObj*)self->referencedObject;  // src: GUESS (medium) (source of the copied fields)
    _mm_storeu_ps((float*)&dst->unk10, _mm_loadu_ps(&((Struct_1410c08b0_refObj_2*)refObj)->unk40));
    _mm_storeu_ps(&dst->unk20, _mm_loadu_ps(&((Struct_1410c08b0_refObj_2*)refObj)->unk50));
    *(unsigned int*)&dst->unk30 = refObj->unk70;
    unsigned int dword74 = refObj->unk74;  // src: GUESS (low) (value copied to dst+0x34 and returned)
    *(unsigned int*)&dst->unk34 = dword74;
    return dword74;  // src: GUESS (low)
}
