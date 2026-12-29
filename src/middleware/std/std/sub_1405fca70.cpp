// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fca70  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::LegalDocumentListRequestResponse>)
// sub_1405fca70: scalar deleting-dtor shape; if (flags & 1) free(this, 0x60); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fca70(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x60u);
    return self;
}
