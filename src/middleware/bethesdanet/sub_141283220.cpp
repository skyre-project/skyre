// name: bnet::BaseCallback::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of bnet::BaseCallback)
// sub_141283220: if (flags & 1) release(this, 8); return this (scalar deleting thunk)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141283220(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
