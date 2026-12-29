// name: std::_Destroy_range<0x760>  // src: GUESS (confidence: high) (Loops over 0x760-byte records from begin to end, calling bnet::Entitlements::CombinedItem::~CombinedItem on each non-null one)
// Loops over 0x760-byte records from begin to end, calling sub_1413cf970 on each non-null one.
extern "C" void bnet_Entitlements_CombinedItem_dtor(void* p);  // 1413cf970

extern "C" void sub_1413d0580(void* unusedArg /* src: GUESS (low) */, char* a2, char* a3) {
    (void)unusedArg;
    if (a2 != a3) {
        char* p = a2;
        do {
            if (p)
                bnet_Entitlements_CombinedItem_dtor(p);
            p += 0x760;
        } while (p != a3);
    }
}
