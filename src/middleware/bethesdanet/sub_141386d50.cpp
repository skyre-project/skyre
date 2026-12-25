// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141386d50  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_141386d50: if (flag & 1) release(this, 8); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141386d50(void* self, char flag) {
    if (flag & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
