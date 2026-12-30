// name: RecordCopyConstructor  // src: GUESS (confidence: low) (writes tag=1, copies two sub-objects via helper, addrefs two ref-counted pointers, copies POD tail)
// sub_140dfd540 -- copy-construct a record: tag=1, two sub-objects copied via helper, two ref-counted ptrs addref'd, POD tail copied.
// sub_140cfe3d0 is BSScaleformString_CopyToPool (comment use only).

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

namespace {
// Struct_140dfd540_refObj1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfd540_refObj1 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
};
static_assert(sizeof(Struct_140dfd540_refObj1) == 0x8, "Struct_140dfd540_refObj1 layout");
}

namespace {
// Struct_140dfd540_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfd540_src {
    unsigned char _pad_0[0x8];
    unsigned char fontList[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long lenA;                    // 10  src: GUESS (low)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    void* unk28;                        // 28
    void* fontHandle;                        // 30  src: GUESS (low)
    unsigned int unk38;                 // 38
    unsigned short unk3C;               // 3C
    unsigned short unk3E;               // 3E
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x1];
    unsigned short formatFlags;  // 42  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140dfd540_src) == 0x48, "Struct_140dfd540_src layout");
}
extern "C" unsigned long long GStringDH_CopyConstructHelper(void*, void*, void*);  // 140cfe3d0
extern "C" unsigned* sub_140dfd540(Struct_140dfd540_dst* dst /* src: GUESS (medium) */, Struct_140dfd540_src* src /* src: GUESS (medium) */, long long n /* src: GUESS (low) */) {
    *(unsigned*)dst = 1;  // tag
    long long lenA = n;  // src: GUESS (low)
    if (!lenA) lenA = src->lenA;
    GStringDH_CopyConstructHelper((unsigned*)dst + 2, &src->fontList, (void*)lenA);  // src: GUESS (low)
    if (!n) n = src->lenA;
    GStringDH_CopyConstructHelper((unsigned*)dst + 6, &src->unk18, (void*)n);  // src: GUESS (low)
    // addref the first ref-counted pointer (refcount lives at +8)
    int* refObj0 = (int*)src->unk28;  // src: GUESS (low)
    if (refObj0) {
        refObj0[2] = refObj0[2] + 1;
        refObj0 = (int*)src->unk28;
    }
    dst->unk28 = refObj0;
    // addref the second ref-counted pointer (refcount is the first int)
    Struct_140dfd540_refObj1* refObj1 = (Struct_140dfd540_refObj1*)src->fontHandle;  // src: GUESS (low)
    long long refVal1 = 0;  // src: GUESS (low)
    if (refObj1) {
        ++refObj1->refCount;
        refVal1 = (long long)src->fontHandle;
    }
    dst->fontHandle = refVal1;
    // POD tail
    ((unsigned*)dst)[14] = src->unk38;
    dst->unk3C = src->unk3C;
    dst->unk3E = src->unk3E;
    dst->unk40 = src->unk40;
    dst->formatFlags = src->formatFlags;
    return (unsigned*)dst;  // src: GUESS (low)
}
