// name: std::_Destroy_range<bnet::CustomData::Entry>  // src: GUESS (confidence: high) (iterate [begin,end) in 0x50-byte records, calling bnet::CustomData::Entry::~Entry on each non-null element)
// sub_141459a60: iterate [begin,end) in 0x50-byte records, calling sub_141458850 on each non-null element.
extern "C" void* bnet_CustomData_Entry_dtor(void* p);  // 141458850

extern "C" void* sub_141459a60(void* unusedArg /* src: GUESS (low) */, char* a2, char* a3) {
    void* r = 0;
    if (a2 != a3) {
        char* v = a2;
        do {
            if (v)
                r = bnet_CustomData_Entry_dtor(v);
            v += 0x50;
        } while (v != a3);
    }
    return r;
}
