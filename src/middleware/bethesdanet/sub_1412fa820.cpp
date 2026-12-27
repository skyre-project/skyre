// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412fa820  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Conditionally invokes sub_1415a743c (sized free, 0x10) when flag bit 0 is set; returns this.
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1412fa820(void* a1, char a2) {
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x10);
    return a1;
}
