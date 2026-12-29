// name: std::_Ref_count_obj::`scalar deleting destructor'_1412add60  // src: EXE (RTTI: vtable slot 2 of std::_Ref_count_obj<bnet::Account::SteamExternalAuthInfo>)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412add60(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x468u);
    return self;
}
