// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141470700  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141470700: conditional scalar-deleting release (if (a2&1) sub_1415a743c(this,0x10)); returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141470700(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0x10u);
    return a1;
}
