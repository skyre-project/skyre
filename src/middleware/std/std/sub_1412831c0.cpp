// name: std::_Ref_count_obj::`scalar deleting destructor'_1412831c0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::titleStorageDownload>)
// Scalar deleting-style wrapper: if (flag & 1) release object with size 0x70; return object.
extern "C" void operator_delete_sized(void* p, int size);  // 1415a743c

extern "C" void* sub_1412831c0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        operator_delete_sized(a1, 0x70);
    return a1;
}
