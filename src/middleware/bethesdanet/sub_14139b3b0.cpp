// name: std::_Destroy_range<bnet::NotificationSubscribers>  // src: GUESS (confidence: high) (for each 0x130-byte record in [a2,a3), call bnet::SmallVector<>::~SmallVector(rec+0x10) if rec non-null)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14139b3b0: for each 0x130-byte record in [a2,a3), call sub_141390c40(rec+0x10) if rec non-null.
extern "C" void bnet_SmallVector_bnet_OwnedPointer_dtor(void* p);  // 141390c40

extern "C" void sub_14139b3b0(void* unusedArg /* src: GUESS (low) */, char* a2, char* a3) {
    char* cursor;
    if (a2 != a3) {
        cursor = a2;
        do {
            if (cursor)
                bnet_SmallVector_bnet_OwnedPointer_dtor(cursor + 0x10);
            cursor += 0x130;
        } while (cursor != a3);
    }
}
