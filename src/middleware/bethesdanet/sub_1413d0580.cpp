// name: std::_Destroy_range<0x760>  // src: GUESS (confidence: high) (Loops over 0x760-byte records from begin to end, calling bnet::Entitlements::CombinedItem::~CombinedItem on each non-null one)
// Loops over 0x760-byte records from begin to end, calling sub_1413cf970 on each non-null one.
extern "C" void bnet_Entitlements_CombinedItem_dtor(void* p);  // 1413cf970

extern "C" void sub_1413d0580(void* unusedArg /* src: GUESS (low) */, char* begin /* src: GUESS (high) */, char* end /* src: GUESS (high) */) {
    (void)unusedArg;
    if (begin != end) {
        char* p = begin;
        do {
            if (p)
                bnet_Entitlements_CombinedItem_dtor(p);
            p += 0x760;
        } while (p != end);
    }
}
