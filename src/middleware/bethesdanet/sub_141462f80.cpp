// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462f80  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141462f80: if (flag & 1) sub_1415a743c(self, 0x10); return self;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141462f80(void* self, char flag) {
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
