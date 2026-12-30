// name: CopyIntResultAndNotifyIfZero  // src: GUESS (confidence: low) (copies *a2 through a double pointer at a1+8, then conditionally tail-calls a helper when the value i)
// sub_1412b17b0: copies *a2 into **(int**)(a1 + 8) and tail-calls sub_1412a72f0(a4, *(void**)(a1 + 0x10)) if zero.

// Opaque_1412b17b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412b17b0_a4;

namespace {
// Struct_1412b17b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412b17b0_a1 {
    unsigned char _pad_0[0x8];
    void* statusOut;                        // 08  src: GUESS (medium)
    void* resultOut;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412b17b0_a1) == 0x18, "Struct_1412b17b0_a1 layout");
}

extern "C" bool sub_1412a72f0(const void* from, void* to);

extern "C" void sub_1412b17b0(Struct_1412b17b0_a1* object /* src: GUESS (low) */, int* status /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, Opaque_1412b17b0_a4* target /* src: GUESS (low) */) {
    (void)unusedArg;
    int v = *status;
    *(int*)object->statusOut = v;
    if (!v)
        sub_1412a72f0(target, object->resultOut);
}
