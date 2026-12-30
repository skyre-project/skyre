// name: hkpConstrainedSystemFilter::isCollisionEnabled  // src: HAVOK_SDK (slot of the vtable at +40 of hkpConstrainedSystemFilter; the class has there hkpConstrainedSystemFilter::isCollisionEnabled there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a1->+0x28; if non-null and the vslot-1 query yields a zero byte, writes 0 to *a2, else 1; returns a2.

namespace {
// Struct_140ba59f0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba59f0_v2 {
    unsigned char _pad_0[0x28];
    unsigned char shapeCollectionFilter[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ba59f0_v2) == 0x30, "Struct_140ba59f0_v2 layout");
}

namespace {
// Struct_140ba59f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ba59f0_a1 {
    unsigned char _pad_0[0x28];
    char* filter;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ba59f0_a1) == 0x30, "Struct_140ba59f0_a1 layout");
}
extern "C" unsigned char* sub_140ba59f0(Struct_140ba59f0_a1* self, unsigned char* out /* src: GUESS (medium) */) {
    Struct_140ba59f0_v2* unk28 = (Struct_140ba59f0_v2*)self->filter;
    if (unk28) {
        char* obj = (char*)&unk28->shapeCollectionFilter;
        unsigned char enabledStorage;
        unsigned char* r = (*(unsigned char* (**)(void*, void*))(*(char**)obj + 8))(obj, &enabledStorage);
        if (*r == 0) {
            *out = 0;
            return out;
        }
    }
    *out = 1;
    return out;
}
