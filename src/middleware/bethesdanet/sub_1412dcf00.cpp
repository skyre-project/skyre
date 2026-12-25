// name: bnet::OwnedPointer::~OwnedPointer_1412dcf00  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1412dcf00: if (fn) { r = fn(data); data = 0; return r; } data = 0; return 0;
struct Slot {
    void* data;
    void* (*fn)(void*);
};
extern "C" void* sub_1412dcf00(Slot* a1) {
    try {
        if (a1->fn) {
            void* r = a1->fn(a1->data);
            a1->data = nullptr;
            return r;
        }
        a1->data = nullptr;
        return nullptr;
    } catch (...) {
        throw;
    }
}
