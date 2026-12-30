// name: BSTArray<BSTTuple<unsigned int,NiPointer<ActorKnowledge> >,BSTArrayHeapAllocator>::DestructItems  // src: FO4_PDB (?DestructItems@?$BSTArray@U?$BSTTuple@IV?$NiPointer@VActorKnowledge@@@@@@VBSTArrayHeapAllocator@@@@AEAAXII@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.3, 5.6 above the next one)
// Release a run of refcounted shared-pointer slots (stride 0x10, ptr at +8) starting at index a2.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14071dda0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071dda0_unk00_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14071dda0_unk00_el) == 0x10, "Struct_14071dda0_unk00_el layout");
}

namespace {
// Struct_14071dda0_slotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071dda0_slotBase {
    Struct_14071dda0_unk00_el* entries;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071dda0_slotBase) == 0x8, "Struct_14071dda0_slotBase layout");
}

extern "C" void sub_14071dda0(Struct_14071dda0_slotBase* slotBase /* src: GUESS (medium) */, unsigned firstIndex /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */) {
    if (count) {
        try {
            char** slot = (char**)(slotBase->entries)[(unsigned __int64)firstIndex].unk08;  // src: GUESS (medium)
            size_t remaining = count;  // src: GUESS (medium)
            do {
                NiRefObject* obj = (NiRefObject*)*slot;  // src: GUESS (medium)
                if (obj) {
                    // Drop one reference; the last owner destroys the object through its vtable.
                    long refsBefore = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
                    if (refsBefore == 1)
                        obj->DeleteThis();
                }
                slot += 2;
            } while (--remaining);
        } catch (...) {
            throw;
        }
    }
}
