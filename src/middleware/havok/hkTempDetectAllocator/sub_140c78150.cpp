// name: hkMapBase::get_140c78150  // src: GUESS (confidence: high) (finds a key and copies its value; returns 0 (HK_SUCCESS) or 1)

namespace {
// Struct_140c78150_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c78150_self_el {
    unsigned char _pad_0[0x8];
    unsigned int mapped;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];          // 0C
};
}

namespace {
// Struct_140c78150_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c78150_a1 {
    unsigned char _pad_0[0xC];
    int hashMod;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c78150_a1) == 0x10, "Struct_140c78150_a1 layout");
}
extern "C" int hkMapBase_findKey_77fa0(void* map, unsigned long long key);  // 140c77fa0

// Bounds-checked lookup: index = sub_140c77fa0(this, key); fails if index > count; *out = entry[index].value
extern "C" int sub_140c78150(Struct_140c78150_a1* self, unsigned long long key /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (medium) */) {
    int v = hkMapBase_findKey_77fa0(self, key);
    if (v > self->hashMod)
        return 1;
    unsigned int x = ((Struct_140c78150_self_el*)(*(char**)self))[(long long)v].mapped;
    *out = x;
    return 0;
}
