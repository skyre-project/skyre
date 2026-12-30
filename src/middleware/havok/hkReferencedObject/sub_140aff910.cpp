// name: hkbVariableBindingSet::removeAllBindings  // src: HAVOK_SDK (declared in hkbVariableBindingSet.h; destroys the member paths, size 0 and no enable binding (-1))
// Reverse-iterate 0x28-byte elements at this->+0x10 (count this->+0x18) calling sub_140aa77d0, then reset count=0 and this->+0x20=-1.

namespace {
// Struct_140aff910_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aff910_base_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140aff910_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkbVariableBindingSet at the same offsets
struct Struct_140aff910_a1 {
    unsigned char _pad_0[0x10];
    void* bindings;                        // 10
    int bindingCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    int indexOfBindingToEnable;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140aff910_a1) == 0x28, "Struct_140aff910_a1 layout");
}
extern "C" __int64 hkStringPtr_dtor(void* p);  // 140aa77d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140aff910(Struct_140aff910_a1* self /* src: GUESS (medium) */) {
    __int64 result;
    char* base = (char*)self->bindings;
    int v = self->bindingCount - 1;
    if (v >= 0) {
        __int64 idx = v;
        __int64 slotOffset = 5 * idx;
        char* p = (char*)&((Struct_140aff910_base_el*)base)[slotOffset];
        do {
            result = hkStringPtr_dtor(p);
            p -= 0x28;
            --v;
        } while (v >= 0);
    }
    self->bindingCount = 0;
    self->indexOfBindingToEnable = -1;
    return result;
}
