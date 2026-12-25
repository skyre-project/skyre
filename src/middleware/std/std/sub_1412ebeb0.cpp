// name: std::_Ref_count_obj::`scalar deleting destructor'_1412ebeb0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BSPlatform::BSMarketplaceImage>)
// Conditional release helper: if (flags & 1) sub_1415a743c(this, 0x60); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ebeb0(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x60);
    return a1;
}
