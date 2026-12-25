// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412eec80  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1412eec80: if (flags & 1) call sub_1415a743c(this, 16); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412eec80(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10);
    return a1;
}
