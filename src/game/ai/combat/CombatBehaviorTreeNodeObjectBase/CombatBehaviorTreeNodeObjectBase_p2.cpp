// CombatBehaviorTreeNodeObjectBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBehaviorTreeNodeObjectBase.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatBehaviorTreeNodeObjectBase.cpp.
#include "types/CombatBehaviorThread.h"
#include "types/CombatBehaviorTreeNodeObjectBase.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408d0970_entry_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1408d0970_entry::unk00; class not known)
struct Struct_1408d0970_entry_unk00 {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1408d0970_entry_unk00) == 0x18, "Struct_1408d0970_entry_unk00 layout");
}

namespace {
// Struct_1408d0970_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408d0970_entry {
    Struct_1408d0970_entry_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1408d0970_entry) == 0x8, "Struct_1408d0970_entry layout");
}

// Opaque_1408d0970_threadSlot: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408d0970_threadSlot;
extern "C" void CombatBehaviorThread_Ascend(void* thread /* src: GUESS (medium) */);  // 140872fa0
extern "C" void CombatBehaviorThread_SetStatus(void* thread /* src: GUESS (medium) */, void* flag /* src: GUESS (low) */);  // 1408732d0
extern "C" void CombatPath_Update(void* obj /* src: GUESS (medium) */);  // 1408d8da0
extern "C" char DAT_14369a278[];

// sub_1408d0970  name: CombatBehaviorTreeNodeObjectBase<CombatBehaviorSearchWander>::Update  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of CombatBehaviorTreeNode; 40 of 40 other functions with a known name in this slot have it; the LE vtable of the class too)
void CombatBehaviorTreeNodeObjectBase::Update_CombatBehaviorSearchWander(CombatBehaviorThread* owner /* src: GUESS (medium) */) {
    SKD_FN(1408d0970);
    Struct_1408d0970_entry* entry = (Struct_1408d0970_entry*)(*(char**)owner + owner->stackPos);  // src: GUESS (medium)
    CombatPath_Update(entry->unk00);
    unsigned int typeId = entry->unk00->unk14;  // src: GUESS (high)
    if (typeId == 5) {
        // TLS slot for this thread; 0x6a0 holds the thread object
        Opaque_1408d0970_threadSlot* threadSlot = (Opaque_1408d0970_threadSlot*)*(char**)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)*(unsigned int*)g_tls_index * 8) + 0x6A0);  // src: GUESS (medium)
        CombatBehaviorThread_SetStatus(threadSlot, (char*)1);
        CombatBehaviorThread_Ascend(threadSlot);
        return;
    }
    if ((unsigned int)(typeId - 1) > 2) {
        CombatBehaviorThread_Ascend(*(char**)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)*(unsigned int*)g_tls_index * 8) + 0x6A0));
    }
}
