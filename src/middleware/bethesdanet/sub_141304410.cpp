// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141304410  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_141304410: conditional free of `self` (size 8) when flags bit 0 is set; returns self.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141304410(void* self, unsigned char flags) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
