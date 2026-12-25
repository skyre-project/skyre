// name: bnet::BaseCallback::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 0 of bnet::BaseCallback)
// sub_141283220: if (flags & 1) release(this, 8); return this (scalar deleting thunk)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141283220(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
