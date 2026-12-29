// name: std::_Uninitialized_move<bnet::CustomData::Entry>  // src: GUESS (confidence: high) (for each 0x50-byte record in [a1,a2) call bnet::CustomData::Entry::Entry_Move(dst, rec), advance dst; return dst)
// sub_1414582a0: for each 0x50-byte record in [a1,a2) call sub_141457c90(dst, rec), advance dst; return dst.
extern "C" void bnet_CustomData_Entry_Entry_Move(void*, void*);  // 141457c90

extern "C" __int64 sub_1414582a0(__int64 a1, __int64 last /* src: GUESS (medium) */, __int64 dest /* src: GUESS (medium) */, __int64 unusedArg /* src: GUESS (low) */) {
    try {
        char* i = (char*)a1;
        char* d = (char*)dest;
        for (; i != (char*)last; i += 0x50) {
            bnet_CustomData_Entry_Entry_Move(d, i);
            d += 0x50;
        }
        return (__int64)d;
    } catch (...) {
        throw;
    }
}
