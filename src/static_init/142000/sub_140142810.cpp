// name: CopyMarketplaceContentRange  // src: GUESS (confidence: medium) (loops over 0x170-byte records calling MarketplaceContent::operator= from src to dst, returns end dst)
// sub_140142810: for each 0x170-byte record in [a1,a2), call sub_1415bd0a0(dst, src) and advance dst; returns final dst.
extern "C" void MarketplaceContent_assign(void* dst, void* src);  // 1415bd0a0

extern "C" void* sub_140142810(void* srcBegin /* src: GUESS (medium) */, void* srcEnd /* src: GUESS (medium) */, void* dest /* src: GUESS (medium) */) {
    char* i = (char*)srcBegin;
    char* dst = (char*)dest;
    while (i != (char*)srcEnd) {
        MarketplaceContent_assign(dst, i);
        dst += 0x170;
        i += 0x170;
    }
    return dst;
}
