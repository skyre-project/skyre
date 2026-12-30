// name: GASMovieClipObject::Set__proto__::MemberVisitor::Visit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.682; a local class of GASMovieClipObject::Set__proto__)
// sub_140d675a0: forwards to sub_140d60db0(a1->+0x10, a2); if its low word is nonzero, sets byte [a1->+8 + 0x72] = 1.

namespace {
// Struct_140d675a0_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d675a0_result {
    unsigned char _pad_0[0x72];
    char hasButtonHandlers;  // 72  src: GUESS (low)
};
static_assert(sizeof(Struct_140d675a0_result) == 0x73, "Struct_140d675a0_result layout");
}

namespace {
// Struct_140d675a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d675a0_a1 {
    unsigned char _pad_0[0x8];
    long long clipObject;                    // 08  src: GUESS (low)
    void* stringContext;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d675a0_a1) == 0x18, "Struct_140d675a0_a1 layout");
}
extern "C" __int64 GASMovieClipObject_GetButtonEventNameMask(void* a, void* b);  // 140d60db0

extern "C" __int64 sub_140d675a0(Struct_140d675a0_a1* self, void* name) {
    Struct_140d675a0_result* result = (Struct_140d675a0_result*)GASMovieClipObject_GetButtonEventNameMask(self->stringContext, name);
    if ((unsigned short)(char*)result) {
        result = (Struct_140d675a0_result*)(self->clipObject);
        result->hasButtonHandlers = 1;
    }
    return (__int64)result;
}
