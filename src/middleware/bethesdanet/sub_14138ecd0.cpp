// name: std::_Med3  // src: GUESS (confidence: high) (the runtime's median-of-three step of std::sort, for records ordered by two 16-bit keys)
// Puts three records in order.
struct KeyedRecord {
    unsigned short firstKey;            // 00
    unsigned short unk02;               // 02
    unsigned short secondKey;           // 04
    unsigned short unk06;               // 06
    char unk08[0x128];                  // 08
};
static_assert(sizeof(KeyedRecord) == 0x130, "KeyedRecord size");

extern "C" void std_swap_bnet_NotificationSubscribers(KeyedRecord* left, KeyedRecord* right);  // 141390070: std::swap

static __forceinline bool IsLess(const KeyedRecord* left, const KeyedRecord* right) {
    if (left->firstKey != right->firstKey)
        return left->firstKey < right->firstKey;
    return left->secondKey < right->secondKey;
}

extern "C" void sub_14138ecd0(KeyedRecord* first, KeyedRecord* middle, KeyedRecord* last) {
    if (IsLess(middle, first))
        std_swap_bnet_NotificationSubscribers(middle, first);
    if (IsLess(last, middle)) {
        std_swap_bnet_NotificationSubscribers(last, middle);
        if (IsLess(middle, first))
            std_swap_bnet_NotificationSubscribers(middle, first);
    }
}
