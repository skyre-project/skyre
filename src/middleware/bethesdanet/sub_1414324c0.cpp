// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1414324c0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1414324c0: if (flag & 1) call sub_1415a743c(this); return this;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1414324c0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x10);
    return a1;
}
