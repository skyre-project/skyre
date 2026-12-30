// name: NiTArray<NiPointer<NiAVObject>,NiTNewInterface<NiPointer<NiAVObject> > >::RemoveAt  // src: FO4_PDB (?RemoveAt@?$NiTArray@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QEAA?AV?$NiPointer@VNiAVObject@@@@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140ee3760 -- array of NiPointer: take element idx out (returned via *out), null slot, fix counts
#include "types/NiTObjectArray.h"
#include "ni_ref_inc_dec.h"

namespace {
// Struct_140ee3760_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee3760_out {
    void* prev;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee3760_out) == 0x8, "Struct_140ee3760_out layout");
}

// Opaque_140ee3760_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3760_obj;

// Opaque_140ee3760_prev: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3760_prev;

namespace {
struct Guard {
    void* p;
    __forceinline ~Guard() {
        if (p) ni_dec(p);
    }
};
}
extern "C" void** sub_140ee3760(NiTObjectArray* self, Struct_140ee3760_out* out /* src: GUESS (high) */, unsigned idx /* src: GUESS (high) */) {
    if (idx >= self->_freeIdx) {
        out->prev = 0;
        return (void**)out;
    }
    void** elems = (void**)self->_data;  // src: GUESS (medium) element array base
    Opaque_140ee3760_obj* obj = (Opaque_140ee3760_obj*)elems[idx];  // src: GUESS (medium) element being taken out
    if (obj) {
        ni_inc(obj);
        elems = (void**)self->_data;
    }  // reload base after the addref
    Guard guard;
    guard.p = obj;  // src: GUESS (medium) keeps a ref alive until return
    Struct_140ee3760_out* slot = (Struct_140ee3760_out*)(elems + idx);  // src: GUESS (medium) slot that held the element
    Opaque_140ee3760_prev* prev = (Opaque_140ee3760_prev*)slot->prev;  // src: GUESS (medium) old occupant of the slot
    if (prev) {
        slot->prev = 0;
        ni_dec(prev);
    }
    if (obj) self->_size -= 1;
    unsigned short newCount = self->_freeIdx - 1;  // src: GUESS (medium) count after removal
    if (idx == newCount) self->_freeIdx = newCount;
    out->prev = obj;
    if (obj) ni_inc(obj);
    out->prev = obj;
    return (void**)out;
}
