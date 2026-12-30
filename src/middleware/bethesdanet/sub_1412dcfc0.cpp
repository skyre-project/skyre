// name: bnet::OwnedPointer::~OwnedPointer_1412dcfc0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional callback on slot object, clears the object slot, returns callback result.
namespace {
struct SlotSub1412dcfc0 {
    void* obj;
    void* (*fn)(void*);
};

}  // namespace
extern "C" void* sub_1412dcfc0(SlotSub1412dcfc0* self /* src: GUESS (medium) */) {
    try {
        void* (*fn)(void*) = self->fn;
        void* r = 0;
        if (fn) {
            r = fn(self->obj);
        }
        self->obj = 0;
        return r;
    } catch (...) {
        throw;
    }
}
