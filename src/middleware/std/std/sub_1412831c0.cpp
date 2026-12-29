// name: std::_Ref_count_obj::`scalar deleting destructor'_1412831c0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::titleStorageDownload>)
// Scalar deleting-style wrapper: if (flag & 1) release object with size 0x70; return object.
extern "C" void operator_delete_sized(void* p, int size);  // 1415a743c

extern "C" void* sub_1412831c0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x70);
    return self;
}
