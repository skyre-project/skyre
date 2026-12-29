// name: std::_Ref_count_resource::`scalar deleting destructor'_140577da0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_resource<unsigned char *,<lambda_8116ba4fa2d997d4c55ff5306dc2e0ef> >)
// sub_140577da0: scalar deleting thunk; if (flags & 1) release this with size 0x18; returns this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_140577da0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}
