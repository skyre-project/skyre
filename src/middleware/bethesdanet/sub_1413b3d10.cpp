// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413b3d10  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1413b3d10: if (flags & 1) sub_1415a743c(this, 16); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1413b3d10(__int64 self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
