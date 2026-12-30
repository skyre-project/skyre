// name: hkMap0x10::get  // src: GUESS (confidence: high) (looks up a key and stores its value; returns 0 (HK_SUCCESS) or 1)
// sub_140ac5000: indexed table lookup; out-stores entry value at +8, returns 1 if index > count.

namespace {
// Struct_140ac5000_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ac5000_base_el {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
}

namespace {
// Struct_140ac5000_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ac5000_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ac5000_a1) == 0x10, "Struct_140ac5000_a1 layout");
}
extern "C" int hkMapBase_void_const_findKey(void* self, unsigned long long key);  // 140ac4c00

extern "C" int sub_140ac5000(Struct_140ac5000_a1* self /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */) {
    int idx = hkMapBase_void_const_findKey(self, key);
    if (idx > self->hashMask)
        return 1;
    char* base = (char*)self->entries;
    void* v = ((Struct_140ac5000_base_el*)base)[(long long)idx].unk08;
    *out = v;
    return 0;
}
