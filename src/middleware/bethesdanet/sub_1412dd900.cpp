// name: bnet::OwnedPointer::~OwnedPointer_1412dd900  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// Calls optional fn(obj) and nulls obj; returns the fn result (or the null fn pointer).
namespace {
struct Holder {
    void* obj;
    void* (*fn)(void*);
};

}  // namespace
extern "C" void* sub_1412dd900(Holder* a1) {
    try {
        void* (*r)(void*) = a1->fn;
        if (r) {
            void* res = r(a1->obj);
            a1->obj = 0;
            return res;
        }
        a1->obj = 0;
        return (void*)r;
    } catch (...) {
        throw;
    }
}
