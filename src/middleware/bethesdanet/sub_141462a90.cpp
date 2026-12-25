// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462a90  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Conditional sized-free wrapper: if (flags & 1) release(this, 0x10); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462a90(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(a1, 0x10u);
    return a1;
}
