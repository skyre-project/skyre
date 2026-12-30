// name: StoreIntAndResolveOnZero  // src: GUESS (confidence: low) (writes *a2 through a1+8 indirection, then calls sub_14125f640 only when the value is zero)
// sub_14125a980: stores *a2 into **(int**)(a1 + 8), tail-calling sub_14125f640(*(char**)(a1 + 0x10), a4) if zero.

// Opaque_14125a980_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14125a980_a3;

// Opaque_14125a980_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14125a980_a4;

namespace {
// Struct_14125a980_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14125a980_a1 {
    unsigned char _pad_0[0x8];
    void* statusOut;                        // 08  src: GUESS (medium)
    void* contentOut;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14125a980_a1) == 0x18, "Struct_14125a980_a1 layout");
}
extern "C" char* BSPlatform_BSUserContent_assign(void* a1, void* a2);  // 14125f640

extern "C" void sub_14125a980(Struct_14125a980_a1* object /* src: GUESS (low) */, int* status /* src: GUESS (low) */, Opaque_14125a980_a3* unusedArg /* src: GUESS (low) */, Opaque_14125a980_a4* source /* src: GUESS (low) */) {
    int v = *status;
    *(int*)object->statusOut = v;
    if (!v)
        BSPlatform_BSUserContent_assign(object->contentOut, source);
}
