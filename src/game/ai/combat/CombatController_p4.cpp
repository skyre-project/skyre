// CombatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatController.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with CombatController.cpp.
#include "types/CombatController.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "field_vcall_dyn_cast.h"
#include "skd_ints.h"
#include <windows.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>
#include "polymorphic_object.h"
#include <intrin.h>
#include "mem_tag_ref_rwlock_spin_guards.h"
#include "global_names.h"  // global names
namespace {
// Struct_140562740_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140562740_self {
    unsigned char _pad_0[0x43];
    char isInactive;  // 43  src: GUESS (medium)
};
}
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* it, void* out);  // 1402676c0
extern "C" void Actor_CombatStateActiveChange(void* p, bool b);  // 14068bfe0
#pragma pack(push, 4)  // retail lays the qword fields at 4-byte aligned offsets
#pragma pack(pop)

// sub_140562740  name: CombatController::SetInactive  // src: FO4_PDB (order: between 140561fd0 and 140562800; position, no other candidate close, 2 direct neighbours paired; FO4 size 183, here 176)
void CombatController::SetInactive(char newFlag /* src: GUESS (low) */) {
    SKD_FN(140562740);
    Actor* self = (Actor*)this;
    if (((Struct_140562740_self*)self)->isInactive != newFlag) {
        ((Struct_140562740_self*)self)->isInactive = newFlag;
        char* resolved = nullptr;  // src: GUESS (medium) out-param of BSPointerHandle::get
        struct {
            unsigned cnt;
            char* p2;
        } container;  // src: GUESS (medium) iterator {count, ptr}
        container.cnt = 0;
        container.p2 = nullptr;
        if (self->actorState1.lifeState != 0) {
            container.p2 = *(char**)&static_cast<BSTEventSinkT<BSTransformDeltaEvent>&>(*self);
        } else {
            container.cnt = self->_refCount;
        }
        Actor* target;  // src: GUESS (low) notify target, either resolved handle or container ptr
        if (container.cnt != 0) {
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(&container, &resolved);
            target = (Actor*)resolved;
            newFlag = ((Struct_140562740_self*)self)->isInactive;
        } else {
            target = (Actor*)container.p2;
        }
        EHCALL(Actor_CombatStateActiveChange(target, newFlag == 0));
        RELEASE_OBJ20(resolved);
    }
}
