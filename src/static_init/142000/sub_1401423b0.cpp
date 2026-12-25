// name: CopyRange_MarketplaceContent  // src: GUESS (confidence: medium) (loops over 0x170-byte records calling MarketplaceContent::operator=, returns advanced destination, s)
// sub_1401423b0: copy-call loop over 0x170-byte records from [a1,a2) into a3; returns advanced a3.
extern "C" void MarketplaceContent_assign(void* dst, void* src);  // 1415bd0a0

extern "C" char* sub_1401423b0(char* a1, char* a2, char* object /* src: GUESS (low) */) {
    for (char* i = a1; i != a2; i += 0x170) {
        MarketplaceContent_assign(object, i);
        object += 0x170;
    }
    return object;
}
