// name: std::_Destroy_range<0x2040>  // src: GUESS (confidence: high) (for each 0x2040-byte element in [a2,a3), call bnet::HeaderPair::~HeaderPair if non-null)
// sub_1412ea210: for each 0x2040-byte element in [a2,a3), call sub_1412dc260 if non-null
extern "C" void bnet_HeaderPair_dtor(void* p);  // 1412dc260

extern "C" void sub_1412ea210(void* unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (high) */, char* end /* src: GUESS (high) */) {
    if (begin != end) {
        char* v = begin;
        do {
            if (v)
                bnet_HeaderPair_dtor(v);
            v += 0x2040;
        } while (v != end);
    }
}
