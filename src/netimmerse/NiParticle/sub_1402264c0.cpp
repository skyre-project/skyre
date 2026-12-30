// name: `anonymous namespace'::ResetParticleSystems  // src: FO4_PDB (order: between 140224230 and 140226c60; same size, bytes alike, no other candidate close; FO4 size 67, here 67)
// sub_1402264c0: vtbl[+0x10] head lookup; walk list via +8 until DAT_14331f120, set flag at +0x190
#include "types/NiObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_1402264c0_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402264c0_self {
    unsigned char _pad_0[0x190];
    signed char resetSystem;  // 190  src: GUESS (low) (field of NiParticleSystem)
};
static_assert(sizeof(Struct_1402264c0_self) == 0x191, "Struct_1402264c0_self layout");
}

namespace {
struct Struct_1402264c0_rtti;
}

namespace {
// Struct_1402264c0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402264c0_rtti {
    unsigned char _pad_0[0x8];
    Struct_1402264c0_rtti* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402264c0_rtti) == 0x10, "Struct_1402264c0_rtti layout");
}
extern "C" char DAT_14331f120[];

extern "C" void* sub_1402264c0(NiObject* self) {
    if (self) {
        Struct_1402264c0_rtti* rtti = (Struct_1402264c0_rtti*)self->GetRTTI();  // src: GUESS (medium) RTTI head from vtbl slot 002
        if (rtti) {
            while ((char*)rtti != NiParticleSystem_ms_RTTI) {
                rtti = rtti->next;
                if (!rtti) return rtti;
            }
            ((Struct_1402264c0_self*)self)->resetSystem = 1;  // flag set when the RTTI chain reaches the particle type
        }
    }
    return nullptr;
}
