// name: bnet::OwnedPointer::~OwnedPointer_1412dcfc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback on slot object, clears the object slot, returns callback result.
namespace {
struct SlotSub1412dcfc0 {
    void* obj;
    void* (*fn)(void*);
};

}  // namespace
extern "C" void* sub_1412dcfc0(SlotSub1412dcfc0* a1) {
    try {
        void* (*fn)(void*) = a1->fn;
        void* r = 0;
        if (fn) {
            r = fn(a1->obj);
        }
        a1->obj = 0;
        return r;
    } catch (...) {
        throw;
    }
}
