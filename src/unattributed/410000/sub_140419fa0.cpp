// name: SetGlobalElementList  // src: GUESS (confidence: low) (swaps global list DAT_143435c48, releases old elements' refcounted sub-objects, then calls vtbl[2] o)
// sub_140419fa0 -- replace the global list DAT_143435c48 with newp: release the old list's
// per-element sub-object (refcount at +8, vtbl[1] on last ref), install newp, then call
// vtbl[2] on each element of newp.
#include "types/NiRefObject.h"
#include "placeholder_slots.h"
#include "types/Struct_140419fa0.h"
extern "C" void* DAT_143435c48;
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140419fa0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140419fa0_sub {
    void* unk00;                        // 00
    unsigned char _refCount[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_140419fa0_sub) == 0x10, "Struct_140419fa0_sub layout");
}

namespace {
// Struct_140419fa0_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140419fa0_e {
    unsigned char _pad_0[0x40];
    char* attachedRef;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140419fa0_e) == 0x48, "Struct_140419fa0_e layout");
}

extern "C" void sub_140419fa0(Struct_140419fa0* newp /* src: GUESS (high) */) {
    Struct_140419fa0* old = (Struct_140419fa0*)g_pArrayObj;  // src: GUESS (medium) previous list head
    if (old != nullptr) {
        void** it = nullptr;  // src: GUESS (medium) iterator over element array
        void** end = nullptr;  // src: GUESS (medium) one past last element
        if (old->count != 0) {
            it = (void**)old->entries;
            end = it + old->count;
        }
        while (it != end) {
            Struct_140419fa0_e* e = (Struct_140419fa0_e*)*it;  // src: GUESS (medium) current element
            Struct_140419fa0_sub* sub = (Struct_140419fa0_sub*)e->attachedRef;  // src: GUESS (medium) per-element sub-object
            if (sub != nullptr) {
                e->attachedRef = nullptr;
                long old_rc = _InterlockedExchangeAdd((long volatile*)&sub->_refCount, -1);  // src: GUESS (medium) refcount before decrement
                if (old_rc == 1) {
                    ((NiRefObject*)sub)->DeleteThis();  // class: GUESS (confidence: high) (read, not recorded)
                }
            }
            ++it;
        }
    }
    g_pArrayObj = newp;
    if (newp != nullptr) {
        void** it = nullptr;  // src: GUESS (medium) iterator over new element array
        void** end = nullptr;  // src: GUESS (medium) one past last new element
        if (newp->count != 0) {
            it = (void**)newp->entries;
            end = it + newp->count;
        }
        while (it != end) {
            void* e = *it;  // src: GUESS (medium) current element
            ((void (*)(void*))(*(const ListedElement_vtbl**)e)->Slot_02)(e);  // class: GUESS (confidence: low) (placeholder: class not known)
            ++it;
        }
    }
}
