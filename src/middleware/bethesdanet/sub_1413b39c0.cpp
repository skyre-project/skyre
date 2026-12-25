// name: bnet::OwnedPointer::~OwnedPointer_1413b39c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
// sub_1413b39c0: if (a1->fn) a1->fn(a1->obj); a1->obj = 0;  (EH frame via try/rethrow, compile -EHs)
namespace {
struct CallHolder13b39c0 {
    void* obj;
    void (*fn)(void*);
};

}  // namespace
extern "C" void sub_1413b39c0(CallHolder13b39c0* a1) {
    try {
        void (*f)(void*) = a1->fn;
        if (f) {
            f(a1->obj);
        }
        a1->obj = 0;
    } catch (...) {
        throw;
    }
}
