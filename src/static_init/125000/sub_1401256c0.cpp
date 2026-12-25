// name: ConstructObjectArray  // src: GUESS (confidence: low) (loops a2 times calling one ctor-like routine on each element at 0x170 stride, with EH cleanup state;)
// sub_1401256c0: call sub_1415bdf90 on a1 then advance by 0x170, a2 times; return advanced pointer
struct Rec;
extern "C" Rec* MarketplaceContent_ctor_bdf90(Rec* self);  // 1415bdf90

extern "C" char* sub_1401256c0(char* begin /* src: GUESS (medium) */, long long count /* src: GUESS (low) */, void* allocator /* src: GUESS (medium) */) {
    void* s[3];
    s[0] = begin;
    s[1] = begin;
    s[2] = allocator;
    try {
        for (long long i = count; i; --i) {
            MarketplaceContent_ctor_bdf90((Rec*)s[1]);
            s[1] = (char*)s[1] + 0x170;
        }
    } catch (...) {
        throw;
    }
    return (char*)s[1];
}
