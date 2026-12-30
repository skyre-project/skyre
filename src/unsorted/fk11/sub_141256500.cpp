// name: ProcessEnabledChild  // src: GUESS (confidence: low) (checks flag at a1[9], forwards a2 to child pointer at a1+0xD0, returns status codes 3/4)
// sub_141256500: dispatches to sub_14129ba70 via [a1+0xD0] if [a1+9] is set, else returns 3 or 4.

// Opaque_141256500_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141256500_a2;

// Opaque_141256500_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141256500_p;

namespace {
// Struct_141256500_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141256500_a1 {
    unsigned char _pad_0[0x9];
    char isInitialized;  // 09  src: GUESS (low)
    unsigned char _pad_A[0xC6];
    void* categoryList;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_141256500_a1) == 0xD8, "Struct_141256500_a1 layout");
}
extern "C" unsigned int BSPlatform_CategoryList_CopyTo(void* self, void* dest);  // 14129ba70

extern "C" unsigned sub_141256500(Struct_141256500_a1* object /* src: GUESS (low) */, Opaque_141256500_a2* dst /* src: GUESS (medium) */) {
    if (object->isInitialized == 0)
        return 4;
    Opaque_141256500_p* p = (Opaque_141256500_p*)object->categoryList;
    if (p)
        return BSPlatform_CategoryList_CopyTo(p, dst);
    return 3;
}
