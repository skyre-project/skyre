// name: BSPointerHandleManagerInterface<TESObjectREFR,HandleManager>::GetSmartPointer  // src: FO4_PDB (BSPointerHandleManagerInterface<TESObjectREFR,HandleManager>::GetSmartPointer, confidence: medium; stands at the same place in 128 paired functions; 0 neighbours of the same source file paired; size 0.93; callees same 0, other 0)
// sub_14017ebe0 -- BSPointerHandle::get variant that INVALIDATES stale handles: resolve the
// handle into the NiPointer out-param (add-ref new / release old) and return whether a live
// object is held.  If the slot is inactive, the generation differs, or the object's own
// handle-index disagrees, the caller's handle is zeroed and out is released/nulled.
#include "types/Struct_14017be10.h"
#include "pointer_handle_lookup.h"

namespace {
// Struct_14017ebe0_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14017ebe0_unk00 {
    unsigned char _pad_0[0x28];
    unsigned int refCount;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_14017ebe0_unk00) == 0x2C, "Struct_14017ebe0_unk00 layout");
}

// Opaque_14017ebe0_np: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14017ebe0_np;

extern "C" bool sub_14017ebe0(unsigned* handle /* src: GUESS (high) */, Struct_14017be10* out /* src: GUESS (high) */) {
    unsigned h = *handle;  // src: GUESS (medium) raw handle value
    Opaque_14017ebe0_np* p;  // src: GUESS (medium) currently held object
    if (h != 0) {
        unsigned idx = h & 0xfffff;  // src: GUESS (high) low 20 bits = slot index
        unsigned gen = h & 0x3f00000;  // src: GUESS (high) bits 20-25 = generation
        HandleEntry* e = HandleSlot(idx);  // src: GUESS (medium) slot entry for idx
        Opaque_14017ebe0_np* np = (Opaque_14017ebe0_np*)(e->ref ? e->ref - 0x20 : 0);  // src: GUESS (medium) new object, ref points past header
        p = (Opaque_14017ebe0_np*)out->reference;
        if (p != np) {
            if (np) RefAdd((char*)np);
            *(void**)&out->reference = np;
            if (p) RefRelease(RefSub((char*)p));
        }
        if (((e->flags >> 26) & 1) && (e->flags & 0x3f00000) == gen &&
            (((Struct_14017ebe0_unk00*)out->reference)->refCount >> 11) == idx)
            goto done;
        *handle = 0;
        p = (Opaque_14017ebe0_np*)out->reference;
        if (!p) goto done;
        *(void**)&out->reference = 0;
    } else {
        p = (Opaque_14017ebe0_np*)out->reference;
        if (!p) goto done;
        *(void**)&out->reference = 0;
        if (!p) goto done;
    }
    RefRelease(RefSub((char*)p));
done:
    return (char*)out->reference != 0;
}
