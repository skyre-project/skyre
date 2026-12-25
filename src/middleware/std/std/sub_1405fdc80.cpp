// name: std::_Ref_count_obj::_Destroy_1405fdc80  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::StringStringRequestResponse>)
// Calls sub_14010d6a0 on four embedded members (+0x58, +0x48, +0x38, +0x18), last as tail call.
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void sub_1405fdc80(void** a1) {
    FreeBlockAndNull(a1 + 0xB);
    FreeBlockAndNull(a1 + 9);
    FreeBlockAndNull(a1 + 7);
    FreeBlockAndNull(a1 + 3);
}
