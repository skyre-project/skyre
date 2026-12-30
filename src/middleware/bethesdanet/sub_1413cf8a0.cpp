// name: std::vector<0x760>::_Destroy_all  // src: GUESS (confidence: high) (for each non-null 0x760-byte element in [a1[0], a1[1]), call bnet::Entitlements::CombinedItem::~CombinedItem(elem))
// sub_1413cf8a0: for each non-null 0x760-byte element in [a1[0], a1[1]), call sub_1413cf970(elem).
extern "C" void bnet_Entitlements_CombinedItem_dtor(void* p);  // 1413cf970

extern "C" void sub_1413cf8a0(long long* self /* src: GUESS (medium) */) {
    char* end = (char*)self[1];
    char* i = (char*)self[0];
    for (; i != end; i += 0x760) {
        if (i)
            bnet_Entitlements_CombinedItem_dtor(i);
    }
}
