// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fc8f0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::BundlePreviewRequestResponse>)
// sub_1405fc8f0: if (flags & 1) sub_1415a743c(this, 0x180); return this;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1405fc8f0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x180);
    return self;
}
