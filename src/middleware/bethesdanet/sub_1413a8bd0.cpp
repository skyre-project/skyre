// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413a8bd0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413a8bd0: scalar deleting dtor tail; if (flags & 1) sized-free(this, 16); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1413a8bd0(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
