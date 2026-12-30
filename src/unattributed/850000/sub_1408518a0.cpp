// name: ShutdownGlobalState  // src: GUESS (confidence: low) (calls two helpers, destroys global DAT_143254a78 0x68 bytes if set, then nulls it)
// sub_1408518a0: call init helpers, destroy and free global DAT_143254a78 if set, then clear it.
#include <windows.h>
#include "global_names.h"  // global names
struct NiTPrimitiveArray;

namespace {
// Struct_1408518a0_state: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of CombatManager, field names from there)
struct Struct_1408518a0_state {
    void* vtbl;                        // 00  src: GUESS (medium)
    char* combatGroupsBase;                        // 08
};
static_assert(sizeof(Struct_1408518a0_state) == 0x10, "Struct_1408518a0_state layout");
}

// Opaque_1408518a0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408518a0_owner;
extern "C" void sub_140816f60(void* a);
extern "C" void sub_1405673f0(void* a);
extern "C" void CombatManager_ClearData(NiTPrimitiveArray* a);  // 1408514f0
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141953fd0[];
extern "C" void* DAT_143254a78;

extern "C" void sub_1408518a0(Opaque_1408518a0_owner* owner /* src: GUESS (low) */) {
    try {
        sub_140816f60(owner);
        sub_1405673f0(owner);
        Struct_1408518a0_state* state = (Struct_1408518a0_state*)pCombatManager;  // src: GUESS (medium) global object, freed below
        if (state) {
            CombatManager_ClearData((NiTPrimitiveArray*)state);
            state->vtbl = NiTArray_CombatGroup_Ptr_NiTMallocInterface_CombatGroup_Ptr_vftable;
            crt_NiFree(state->combatGroupsBase);
            operator_delete_sized(state, 0x68);
        }
        pCombatManager = 0;
    } catch (...) {
        throw;
    }
}
