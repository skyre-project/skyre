// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fcb00  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::RequestResponse>)
// Scalar deleting-dtor thunk: if (flags & 1) free(this, 0x48); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1405fcb00(long long self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(long long, unsigned int))operator_delete_sized)(self, 0x48u);
    return self;
}
