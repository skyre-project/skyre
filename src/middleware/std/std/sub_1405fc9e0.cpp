// name: std::_Ref_count_obj::`scalar deleting destructor'_1405fc9e0  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<BNETRequester::EntitlementListRequestResponse>)
// sub_1405fc9e0: deleting-dtor style wrapper; if (flags & 1) free(this, 0x60); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1405fc9e0(__int64 self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(__int64, int))operator_delete_sized)(self, 0x60);
    return self;
}
