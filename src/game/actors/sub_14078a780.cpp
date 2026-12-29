// name: BSVisit::TraverseScenegraphNPCollision<<lambda_bd804c1ca710f6a96648a58e539dfe2a> >  // src: FO4_PDB (??$TraverseScenegraphNPCollision@V<lambda_bd804c1ca710f6a96648a58e539dfe2a>@@@BSVisit@@YA?AW4BSVisitControl@0@PEAVNiAVObject@@AEBV<lambda_bd804c1ca710f6a96648a58e539dfe2a>@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 10.3, 3.2 above the next one)
// sub_14078a780 -- under the spin lock at this+0x120, walk the pointer array (data @+0x108, count @+0x118);
// for every non-null entry that passes vtbl[0x190](), then vtbl[0x198](*p2), invoke vtbl[0x1a8]().
#include "types/Struct_140788a30.h"
#include "types/ReferenceEffect.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "spin_guard_recursive_lock_call.h"
#include "skd_ints.h"

namespace {
// Struct_14078a780_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078a780_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14078a780_entry) == 0x8, "Struct_14078a780_entry layout");
}

extern "C" void sub_14078a780(Struct_140788a30* self, u64* matchKey /* src: GUESS (low) */) {
    SpinG33b lk((char*)&self->unk120);
    unsigned count = self->unk118;  // src: GUESS (medium) (array length at +0x118)
    if (count != 0) {
        void** it = ((void**)self->unk108);  // src: GUESS (medium) (array data at +0x108)
        void** end = it + count;  // src: GUESS (medium) (one past last element)
        for (; it != end; it++) {
            Struct_14078a780_entry* entry = (Struct_14078a780_entry*)*it;  // src: GUESS (medium) (element pointer)
            if (entry != 0 && ((char (*)(void*))(*(const ReferenceEffect_vtbl**)entry)->GetStackable)(entry) != 0 &&  // class: RECORDED (receiver seen in the original game)
                ((char (*)(void*, unsigned long long))(*(const ReferenceEffect_vtbl**)entry)->GetStackableMatch)(entry, *matchKey) != 0)  // class: RECORDED (receiver seen in the original game)
                ((void (*)(void*))(*(const ReferenceEffect_vtbl**)entry)->Pop)(entry);  // class: RECORDED (receiver seen in the original game)
        }
    }
}
