// CombatDisableAimController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatDisableAimController.h
#include "static_name_hash.h"
#include "types/CombatController.h"
#include "types/NiRefObject.h"
#include "types/CombatAimController.h"
#include "types/CombatDisableAimController.h"
#include <windows.h>
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
extern "C" char DAT_141943e28[];
extern "C" char DAT_141944600[];
extern "C" void NiRefObject_dtor_54f30(NiRefObject* self) throw(...);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c
extern "C" extern unsigned DAT_14369a278;
extern "C" int DAT_1432542d0;
extern "C" unsigned DAT_1432542cc;

namespace {
// Holds the object's vptr at the aim controller table while its held controller is released; leaving the scope switches it to the base table.
struct CombatAimControllerScope_14080d680 {
    CombatDisableAimController* self;
    explicit CombatAimControllerScope_14080d680(CombatDisableAimController* obj) : self(obj) {
        *(void**)self = CombatAimController_vftable;
    }
    ~CombatAimControllerScope_14080d680() {
        *(void**)self = CombatAimControllerBase_vftable;
    }
};
}

// sub_14080d680  name: CombatAimController::~CombatAimController  // src: EXE (stores the vtables CombatAimController -> CombatAimControllerBase into its object in this order (RTTI))
// CombatAimController scalar deleting dtor: reset vptrs, release +0x28 member, base dtor, optional sized delete.
// body: MUDCRAB (skyrim/ai/combat/CombatDisableAimController_80d680.cpp)
CombatDisableAimController* CombatDisableAimController::Destruct_14080d680(int flags /* src: GUESS (high) */) noexcept {
    SKD_FN(14080d680);
    {
        CombatAimControllerScope_14080d680 scope(this);
        CombatController* member = this->combatController;  // src: GUESS (medium)
        if (member)
            member->RemoveAimController(this);
    }
    NiRefObject_dtor_54f30(this);
    // Bit 0 of flags is the deleting-dtor flag: free the 0x48-byte object.
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_14080da80  name: CombatDisableAimController::GetObjectType  // src: LE_MAP (?GetObjectType@CombatDisableAimController@@UBEIXZ, matched by vtable slot 0x2 of CombatDisableAimController)
unsigned CombatDisableAimController::GetObjectType_14080da80() {
    SKD_FN(14080da80);
    static const unsigned type = BSCRC32_Hash("CombatDisableAimController");
    return type;
}
