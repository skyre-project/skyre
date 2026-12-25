// name: bnet::OwnedPointer::~OwnedPointer_1413a87c0  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>

namespace {
struct ObjFnPair {
    void* obj;
    void* (*fn)(void*);
};

}  // namespace
extern "C" void* sub_1413a87c0(ObjFnPair* p) {
    try {
        if (p->fn) {
            void* r = p->fn(p->obj);
            p->obj = 0;
            return r;
        }
        p->obj = 0;
        return 0;
    } catch (...) {
        throw;
    }
}
