// name: [thunk]:GASPrototype<GASBlurFilterObject,GASEnvironment>::`scalar deleting destructor'`adjustor{264}'  // src: GUESS (confidence: high) (adjustor thunk: takes 264 off this and jumps to sub_140de1fe0)
// sub_140de1f8c: moves the this pointer back by 0x108 bytes and tail-calls sub_140de1fe0 with the same flags argument.

struct Struct_140de1fe0_self;  // src: SHAPE (forward declaration; the callee's self type, defined in its own file)

extern "C" void* GASPrototype_GASBlurFilterObject_GASEnvironment_delete(Struct_140de1fe0_self* p /* src: GUESS (high) */, char flags /* src: GUESS (high) */);

extern "C" void* sub_140de1f8c(char* self /* src: GUESS (high) */, char flags /* src: GUESS (high) (passed through unchanged in dl) */) {
    return GASPrototype_GASBlurFilterObject_GASEnvironment_delete((Struct_140de1fe0_self*)(self - 0x108), flags);
}
