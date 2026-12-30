// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_1412fa8e0  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
// sub_1412fa8e0: if (flags & 1) release(this, 0x18); return this;  (deleting-dtor shape, no EH frame)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1412fa8e0(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x18);
    return self;
}
