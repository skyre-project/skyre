// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413b5600  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
extern "C" void operator_delete_sized();  // 1415a743c

// Scalar deleting dtor thunk: if (flags & 1) free(this, 16); return this.
extern "C" void* sub_1413b5600(void* self, char flags) {
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x10);
    return self;
}
