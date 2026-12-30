// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413b2860  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413b2860: conditional sized delete (size 0x10) when flag bit 0 is set; returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1413b2860(__int64 self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
