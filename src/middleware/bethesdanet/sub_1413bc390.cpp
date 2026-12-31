// name: bnet::OwnedPointer::~OwnedPointer_1413bc390  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413bc390: if fn (a1[1]) is set, r = fn(a1[0]); then a1[0] = 0; returns r
namespace {
struct ClrSlot {
    void** s;
    ~ClrSlot() { *s = 0; }
};
}
typedef void* (*Fn)(void*);
extern "C" Fn sub_1413bc390(void** ownedSlot /* src: GUESS (medium) */) noexcept {
    ClrSlot g{ownedSlot};
    Fn r = (Fn)ownedSlot[1];
    if (r) {
        r = (Fn)r(ownedSlot[0]);
    }
    return r;
}
