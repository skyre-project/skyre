// name: bnet::OwnedPointer::~OwnedPointer_1413c4390  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413c4390: if (a[1]) a[1](a[0]); a[0] = 0;  (guarded release of a callback-owned pointer)
extern "C" void sub_1413c4390(void** self);

namespace {
struct CbHolder {
    void* obj;
    void (*fn)(void*);
};

}  // namespace
extern "C" void sub_1413c4390(void** self /* src: GUESS (medium) */) {
    CbHolder* h = (CbHolder*)self;
    try {
        if (h->fn) {
            h->fn(h->obj);
            h->obj = 0;
        } else {
            h->obj = 0;
        }
    } catch (...) {
        throw;
    }
}
