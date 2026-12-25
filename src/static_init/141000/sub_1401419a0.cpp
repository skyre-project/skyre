// name: std::rotate  // src: GUESS (confidence: high) (three reversals; returns first + (last - middle) over 0x170-byte elements)
// std::rotate on 0x170-byte records: moves [middle, last) in front of [first, middle) by reversing both parts and then the
// whole range. Returns where the old first record ended up, through *result.
struct Record {
    char bytes[0x170];
};

extern "C" void std_reverse(Record* first, Record* last);  // 140142730: std::reverse

extern "C" Record** sub_1401419a0(Record** result, Record* first, Record* middle, Record* last) {
    if (first == middle) {
        *result = last;
    } else if (middle == last) {
        *result = first;
    } else {
        std_reverse(first, middle);
        std_reverse(middle, last);
        std_reverse(first, last);
        *result = first + (last - middle);
    }
    return result;
}
