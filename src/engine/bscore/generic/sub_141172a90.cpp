// name: `anonymous namespace'::BSScaleformAllocatorPaged::ReallocInPlace  // src: SCALEFORM_SDK (by vtable slot, confidence: high: slot 0x6 of GSysAllocPaged; Scaleform's name for it)
// sub_141172a90: loads the object stored at +0x18 of its argument and tail-calls that object's virtual slot 6 with it as `this`; the result is passed through.

namespace {
// Struct_141172a90_holder: the part of the argument this function uses; src: SHAPE (a view, class not known)
struct Struct_141172a90_holder {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18  // src: GUESS (confidence: medium) (object whose virtual method is called)
};
static_assert(sizeof(Struct_141172a90_holder) == 0x20, "Struct_141172a90_holder layout");
}

extern "C" long long sub_141172a90(Struct_141172a90_holder* holder /* src: GUESS (high) */) {
    void* inner = holder->unk18;
    void** vtable = *(void***)inner;
    return ((long long (*)(void*))vtable[6])(inner);
}
