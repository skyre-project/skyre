// name: [thunk]:bnet::Task::PostToDispatcher`adjustor{24}'  // src: GUESS (confidence: low) (adjustor thunk (this-0x18): fetch the owner's dispatcher (vslot 9), invoke its vslot 3 with the (ptr, deleter) holder, then run the holder's deleter and clear it)
// sub_141382d60 -- adjustor thunk (this-0x18): fetch the owner's dispatcher (vslot 9), invoke its
// vslot 3 with the (ptr, deleter) holder, then run the holder's deleter and clear it.
#include "mem_tag_scope_field64.h"

namespace {
struct Holder {
    void* p;
    void (*d)(void*);
};
}
extern "C" void sub_141382d60(char* thisAdj, Holder* h) {
    try {
        void** base = (void**)(thisAdj - 0x18);
        void** o = ((void** (*)(void*))(*(void***)base)[0x48 / 8])(base);
        ((void (*)(void*, void*))(*(void***)o)[0x18 / 8])(o, h);
    } catch (...) { throw; }
    if (h->d) h->d(h->p);
    h->p = 0;
}
