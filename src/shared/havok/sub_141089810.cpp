// name: bhkRefObject::GetReferencedDataBlock  // src: GUESS (confidence: low) (calls base helper, copies 16 bytes from referencedObject+0x30 or global default, returns source poin)
// sub_141089810: call sub_141083d00((bhkRefObject*)a1, a2); copy 16 bytes from (a1->[0x10] ? +0x30 : DAT_1419ba670) into a2[4..7]; return source ptr.
#include "types/bhkRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_141089810_refData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141089810_refData {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141089810_refData) == 0x38, "Struct_141089810_refData layout");
}

namespace {
// Struct_141089810_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141089810_src {
    unsigned int x;                 // 00  src: GUESS (medium)
    unsigned int y;                 // 04  src: GUESS (medium)
    unsigned int z;                 // 08  src: GUESS (medium)
    unsigned int w;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141089810_src) == 0x10, "Struct_141089810_src layout");
}
extern "C" hkReferencedObject* bhkConvexShape_GetCinfo(bhkRefObject* self, void* out);  // 141083d00
extern "C" char DAT_1419ba670[];

extern "C" void* sub_141089810(bhkRefObject* self, unsigned int* out /* src: GUESS (medium) */) {
    // Base helper, known as bhkRefObject::GetHavokObjectAndMargin.
    bhkConvexShape_GetCinfo(self, out);
    // Source is the referenced object's embedded block at +0x30, or a global fallback when none is set.
    Struct_141089810_refData* refData = (Struct_141089810_refData*)self->referencedObject;  // src: GUESS (medium)
    Struct_141089810_src* src;  // src: GUESS (medium)
    if (refData)
        src = (Struct_141089810_src*)&refData->unk30;
    else
        src = (Struct_141089810_src*)kVec4_Zero_copy2;
    out[4] = src->x;
    out[5] = src->y;
    out[6] = src->z;
    out[7] = src->w;
    return src;  // src: GUESS (low)
}
