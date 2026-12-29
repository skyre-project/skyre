// name: Papyrus_Actor_RemoveSpell  // src: EXE (Papyrus native registration "Actor"."RemoveSpell")
// sub_1409ff820: if a3 is null or (a3->+0x28 & 0x3ff) != 0, call sub_14017e4b0 to fill a local; else load DAT_14219e55c; then call sub_140668fd0(DAT_143242650, &local, a4); return 1.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names

// Opaque_1409ff820_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ff820_unused2;
extern "C" unsigned* BSPointerHandleManager_GetHandle(unsigned* param_1, TESObjectREFR* param_2);  // 14017e4b0
extern "C" void TaskQueueInterface_QueueRemoveSpell(void* p, unsigned* v, SpellItem* a4);  // 140668fd0
extern "C" unsigned DAT_14219e55c;
extern "C" void* DAT_143242650;

extern "C" char sub_1409ff820(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_1409ff820_unused2* unused2 /* src: GUESS (low) */, Actor* ref /* src: GUESS (medium) */, SpellItem* removedSpell /* src: GUESS (low) */) {
    unsigned value;  // src: GUESS (medium)
    // Refs with a non-zero low-bit field in _refCount take the fill path; otherwise use the global default.
    if (!ref || (ref->_refCount & 0x3ff) != 0)
        BSPointerHandleManager_GetHandle(&value, ref);  // BSPointerHandleManager::GetHandle fills the value for this ref
    else
        value = BSUntypedPointerHandle_16_10_hNull;
    TaskQueueInterface_QueueRemoveSpell(TaskQueueInterface_pInstance, &value, removedSpell);
    return 1;
}
