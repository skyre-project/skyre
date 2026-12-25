// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1414823c0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1414823c0: conditional delete helper; if (flag & 1) sub_1415a743c(self, 16); returns self.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414823c0(void* self, char flag) {
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 16);
    return self;
}
