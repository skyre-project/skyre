// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1413b3e40  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_1413b3e40: scalar deleting-dtor shape; if (flags & 1) release(this, 8); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b3e40(void* self, char flags) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
