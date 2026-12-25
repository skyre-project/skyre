// name: bnet::OwnedPointer::~OwnedPointer_1412dd840  // src: GUESS (confidence: high) (calls the stored deleter with the object and clears it)
#include <windows.h>

// Calls the callback stored at p+8 with the object at p+0 (if set), then clears p+0.
extern "C" void sub_1412dd840(void* p) {
    struct Slot {
        void* obj;
        void (*fn)(void*);
    };
    Slot* s = (Slot*)p;
    try {
        if (s->fn) {
            s->fn(s->obj);
        }
        s->obj = 0;
    } catch (...) {
        throw;
    }
}
