// name: std::_Destroy_range<0x158>  // src: GUESS (confidence: high) (for each non-null 0x158-byte record in [a2, a3), call bnet::Mods::CategoryTable::~CategoryTable on +0xA8 then on the record)
// sub_141402900: for each non-null 0x158-byte record in [a2, a3), call sub_141361130 on +0xA8 then on the record.
extern "C" void sub_141361130(void*);
extern "C" void sub_141402900(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    (void)unusedArg;
    if (a2 != last) {
        char* v = a2;
        do {
            if (v) {
                sub_141361130(v + 0xA8);
                sub_141361130(v);
            }
            v += 0x158;
        } while (v != last);
    }
}
