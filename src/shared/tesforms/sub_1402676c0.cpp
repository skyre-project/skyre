// name: BSPointerHandleManagerInterface<Actor,HandleManager>::GetSmartPointer  // src: FO4_PDB (BSPointerHandleManagerInterface<Actor,HandleManager>::GetSmartPointer, confidence: medium; stands at the same place in 107 paired functions; 0 neighbours of the same source file paired; size 0.94; callees same 0, other 0)
// sub_1402676c0 -- BSPointerHandle::get(handle, NiPointer<T>& out) (second template instance, identical code to sub_14017ed00): resolve a handle to its
// object, updating the smart-pointer out-param (add-ref new / release old), and return
// whether a live object is held.  Slot is valid if its active bit is set, the generation
// matches and the object's own handle-index field agrees; otherwise out is released/nulled.
#include "pointer_handle_lookup.h"

namespace {
struct Struct_1402676c0_np;
}

namespace {
// Struct_1402676c0_np: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402676c0_np {
    unsigned char _pad_0[0x28];
    unsigned int refCountAndHandle;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1402676c0_np) == 0x30, "Struct_1402676c0_np layout");
}

namespace {
// Struct_1402676c0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402676c0_out {
    Struct_1402676c0_np* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402676c0_out) == 0x8, "Struct_1402676c0_out layout");
}

extern "C" bool sub_1402676c0(unsigned* handle, Struct_1402676c0_out* out) {
    unsigned h = *handle;  // src: GUESS (high) (raw handle value read from the parameter)
    Struct_1402676c0_np* p;  // src: GUESS (medium) (current object held in out)
    if (h != 0) {
        unsigned idx = h & 0xfffff;  // src: GUESS (high) (low 20 bits = slot index)
        unsigned gen = h & 0x3f00000;  // src: GUESS (high) (bits 20-25 = generation)
        HandleEntry* e = HandleSlot(idx);
        Struct_1402676c0_np* np = (Struct_1402676c0_np*)(e->ref ? e->ref - 0x20 : 0);  // src: GUESS (medium) (new object, ref rebased to object start)
        p = out->reference;
        if (p != np) {
            if (np) RefAdd((char*)np);
            out->reference = np;
            if (p) RefRelease(RefSub((char*)p));
        }
        if (((e->flags >> 26) & 1) && (e->flags & 0x3f00000) == gen) {
            p = out->reference;
            if ((p->refCountAndHandle >> 11) == idx) goto done;
        } else {
            p = out->reference;
        }
        if (!p) goto done;
        out->reference = 0;
    } else {
        p = out->reference;
        if (!p) goto done;
        out->reference = 0;
        if (!p) goto done;
    }
    RefRelease(RefSub((char*)p));
done:
    return out->reference != nullptr;
}
