// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fcb90  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::StringRequestResponse>)
// sub_1405fcb90: scalar deleting thunk; if (flags & 1) sized-delete(this, 0x58); returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1405fcb90(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x58u);
    return self;
}
