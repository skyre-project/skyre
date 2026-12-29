// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fc9b0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::CreationRequestResponse>)
// sub_1405fc9b0: scalar deleting dtor thunk; if (flags & 1) sized-delete(this, 0x2f0); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" __int64 sub_1405fc9b0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x2f0u);
    return (__int64)self;
}
