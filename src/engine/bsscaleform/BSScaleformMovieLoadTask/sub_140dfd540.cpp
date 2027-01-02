// name: RecordCopyConstructor  // src: GUESS (confidence: low) (writes tag=1, copies two sub-objects via helper, addrefs two ref-counted pointers, copies POD tail)
// sub_140dfd540 -- copy-construct a record: tag=1, two sub-objects copied via helper, two ref-counted ptrs addref'd, POD tail copied.
// sub_140cfe3d0 is BSScaleformString_CopyToPool (comment use only).
#include "types/GFxFontHandle.h"
#include "types/GFxTextFormat.h"

namespace {
// Struct_140dfd540_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfd540_dst {
    unsigned char _pad_0[0x28];
    void* unk28;                        // 28
    long long fontHandle;                    // 30  src: GUESS (low)
    unsigned char _pad_38[0x4];
    unsigned short unk3C;               // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short formatFlags;  // 42  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dfd540_dst) == 0x48, "Struct_140dfd540_dst layout");
}

extern "C" unsigned long long GStringDH_CopyConstructHelper(void*, void*, void*);  // 140cfe3d0
extern "C" unsigned* sub_140dfd540(Struct_140dfd540_dst* dst /* src: GUESS (medium) */, GFxTextFormat* src /* src: GUESS (medium) */, long long n /* src: GUESS (low) */) {
    *(unsigned*)dst = 1;  // tag
    long long lenA = n;  // src: GUESS (low)
    if (!lenA) lenA = (long long)src->FontList_pHeap;
    GStringDH_CopyConstructHelper((unsigned*)dst + 2, &src->FontList_pData, (void*)lenA);  // src: GUESS (low)
    if (!n) n = (long long)src->FontList_pHeap;
    GStringDH_CopyConstructHelper((unsigned*)dst + 6, &src->Url_pData, (void*)n);  // src: GUESS (low)
    // addref the first ref-counted pointer (refcount lives at +8)
    int* refObj0 = (int*)src->pImageDesc;  // src: GUESS (low)
    if (refObj0) {
        refObj0[2] = refObj0[2] + 1;
        refObj0 = (int*)src->pImageDesc;
    }
    dst->unk28 = refObj0;
    // addref the second ref-counted pointer (refcount is the first int)
    GFxFontHandle* refObj1 = src->pFontHandle;  // src: GUESS (low)
    long long refVal1 = 0;  // src: GUESS (low)
    if (refObj1) {
        ++refObj1->RefCount;
        refVal1 = (long long)src->pFontHandle;
    }
    dst->fontHandle = refVal1;
    // POD tail
    ((unsigned*)dst)[14] = src->Color;
    dst->unk3C = src->LetterSpacing;
    dst->unk3E = src->FontSize;
    dst->unk40 = src->FormatFlags;
    dst->formatFlags = src->PresentMask;
    return (unsigned*)dst;  // src: GUESS (low)
}
