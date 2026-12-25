// name: std::_Ref_count_obj::`scalar deleting destructor'_1412c2120  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::searchResultHandler>)
// sub_1412c2120: deleting-dtor wrapper; if (flags & 1) sized-free(this, 0xB0); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412c2120(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 0xb0u);
    return a1;
}
