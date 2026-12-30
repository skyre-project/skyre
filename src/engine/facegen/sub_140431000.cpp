// name: FaceGenModifier::CopyFrom  // src: GUESS (confidence: medium) (same-type guard, copies float at +0xc, virtual getters on source feed setters on destination, return)

namespace {
// Struct_140431000_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140431000_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140431000_unk00) == 0x88, "Struct_140431000_unk00 layout");
}

namespace {
// Struct_140431000_dstVtbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140431000_dstVtbl {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x8];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_140431000_dstVtbl) == 0x90, "Struct_140431000_dstVtbl layout");
}

namespace {
// Struct_140431000_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140431000_d {
    void* vtbl;                        // 00  src: GUESS (medium)
    int keyframeType;                          // 08  src: GUESS (low)
    float weight;                        // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140431000_d) == 0x10, "Struct_140431000_d layout");
}
extern "C" void* sub_140431000(Struct_140431000_d* dst /* src: GUESS (medium) */, Struct_140431000_d* src /* src: GUESS (medium) */) {
    Struct_140431000_d* d = dst;  // src: GUESS (medium)
    Struct_140431000_d* s = src;  // src: GUESS (medium)
    if (d->keyframeType == s->keyframeType) {
        float srcValue = s->weight;  // src: GUESS (low)
        // only write when the value actually changed
        if (srcValue != d->weight)
            d->weight = srcValue;
        Struct_140431000_dstVtbl* dstVtbl = (Struct_140431000_dstVtbl*)d->vtbl;  // src: GUESS (medium)
        float srcFloat = (*(float (**)(void*))((Struct_140431000_unk00*)s->vtbl)->unk80)(s);  // src: GUESS (low)
        (((void (*)(void*, float))dstVtbl->unk88))(d, srcFloat);
        Struct_140431000_dstVtbl* dstVtbl2 = (Struct_140431000_dstVtbl*)d->vtbl;  // src: GUESS (medium)
        unsigned char srcByte = (*(unsigned char (**)(void*))((Struct_140431000_unk00*)s->vtbl)->unk70)(s);  // src: GUESS (low)
        (((void (*)(void*, unsigned char))dstVtbl2->unk78))(d, srcByte);
    }
    return dst;  // src: GUESS (low)
}
