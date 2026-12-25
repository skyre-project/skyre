// name: std::_Ref_count_obj::`scalar deleting destructor'_1412c20f0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::contentFetchHandler>)
// sub_1412c20f0: if (flags & 1) free-with-size-0x320(p); return p;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412c20f0(void* p, char flags) {
    if (flags & 1) ((void (*)(void*, unsigned))operator_delete_sized)(p, 0x320);
    return p;
}
