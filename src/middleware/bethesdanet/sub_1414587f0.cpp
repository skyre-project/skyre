// name: std::vector<bnet::CustomData::Entry>::_Destroy_all  // src: GUESS (confidence: high) (Iterates a 0x50-stride array [a1[0], a1[1]) and calls bnet::CustomData::Entry::~Entry on each non-null element)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a 0x50-stride array [a1[0], a1[1]) and calls sub_141458850 on each non-null element.
extern "C" void bnet_CustomData_Entry_dtor(void* p);  // 141458850

extern "C" void sub_1414587f0(long long* guard /* src: GUESS (low) */) {
    long long last = guard[1];
    for (long long i = *guard; i != last; i += 0x50) {
        if (i)
            bnet_CustomData_Entry_dtor((void*)i);
    }
}
