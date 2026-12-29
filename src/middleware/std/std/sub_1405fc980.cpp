// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fc980  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::CreationListRequestResponse>)
// sub_1405fc980: if (flags & 1) release(this, 0x60); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fc980(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x60);
    return self;
}
