// name: MarketplaceContent_CopyBackward  // src: GUESS (confidence: medium) (walks 0x170-byte records backward from end, copy-assigning each via operator=, returns dest)
// sub_140142410: stepping loop over 0x170-byte records; calls sub_1415bd0a0 per step and returns the adjusted dest pointer.
extern "C" void MarketplaceContent_assign(long long, long long);  // 1415bd0a0

extern "C" long long sub_140142410(long long begin /* src: GUESS (medium) */, long long rangeEnd /* src: GUESS (medium) */, long long remaining /* src: GUESS (medium) */) {
    long long i = rangeEnd;
    while (i != begin) {
        do {
            i -= 0x170;
            remaining -= 0x170;
            MarketplaceContent_assign(remaining, i);
        } while (i != begin);
        break;
    }
    return remaining;
}
