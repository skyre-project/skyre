// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_141392ac0  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// Conditionally calls sub_1415a743c(this, 8) when a2 bit 0 is set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392ac0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
