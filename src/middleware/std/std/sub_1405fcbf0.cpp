// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fcbf0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::UInt32ListRequestResponse>)
// sub_1405fcbf0: if (flags & 1) release this with size 0x60 via sub_1415a743c; return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1405fcbf0(__int64 self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, int))operator_delete_sized)(self, 0x60);
    return self;
}
