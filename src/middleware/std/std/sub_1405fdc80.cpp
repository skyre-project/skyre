// name: std::_Ref_count_obj::_Destroy_1405fdc80  // src: EXE (RTTI: vtable slot 0 of std::_Ref_count_obj<BNETRequester::StringStringRequestResponse>)
// Calls sub_14010d6a0 on four embedded members (+0x58, +0x48, +0x38, +0x18), last as tail call.
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void sub_1405fdc80(void** self /* src: GUESS (low) */) {
    FreeBlockAndNull(self + 0xB);
    FreeBlockAndNull(self + 9);
    FreeBlockAndNull(self + 7);
    FreeBlockAndNull(self + 3);
}
