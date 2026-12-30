// name: std::_Destroy_range<bnet::TransferEntry>  // src: GUESS (confidence: high) (for each 0xB0-byte record in [a2,a3), call TransferEntry::~TransferEntry(rec,0) if non-null)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141417000: for each 0xB0-byte record in [a2,a3), call sub_1412fad10(rec,0) if non-null.
extern "C" void* bnet_SystemModel_dtor(void*, int);  // 1412fad10

extern "C" void* sub_141417000(void* unusedArg /* src: GUESS (low) */, char* a2, char* last /* src: GUESS (high) */) {
    void* result;
    (void)unusedArg;
    if (a2 != last) {
        char* cursor = a2;
        do {
            if (cursor)
                result = bnet_SystemModel_dtor(cursor, 0);
            cursor += 0xb0;
        } while (cursor != last);
    }
    return result;
}
