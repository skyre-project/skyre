// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1414324f0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1414324f0: deleting-dtor thunk; if (flags&1) sub_1415a743c(this, 16); return this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1414324f0(void* p, char f) {
    if (f & 1) ((void (*)(void*, int))operator_delete_sized)(p, 16);
    return p;
}
