// BSTDerivedCreator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTDerivedCreator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTDerivedCreator.cpp.
#include "types/CombatApproachTargetSpeedController.h"
#include "types/MemoryManager.h"
#include "types/BSTDerivedCreator.h"
#include <windows.h>
#include <intrin.h>
#include "types/CombatObject.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_14331c620[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14195a878[];

// sub_1408ea370  name: BSTDerivedCreator<CombatApproachTargetSpeedController,CombatObject>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IBSTCreator<CombatObject>; the name our header has for it from CommonLib; LE: Create)
// sub_1408ea370: lazy-init MM singleton, allocate 0x30 bytes, init NiRefObject/CombatApproachTargetSpeedController fields, return ptr or 0.
CombatObject* BSTDerivedCreator::CreateImpl_CombatApproachTargetSpeedController() {
    SKD_FN(1408ea370);
    CombatApproachTargetSpeedController* obj;  // src: GUESS (medium) newly allocated object
    // Lazily initialise the memory manager (once-flag value 2 means done).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    obj = (CombatApproachTargetSpeedController*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (low)
    if (!obj)
        return 0;
    *(void**)obj = NiRefObject_vftable;
    obj->_refCount = 0;
    _InterlockedIncrement((volatile long*)NiRefObject_ms_uiObjects);
    *(void**)obj = CombatApproachTargetSpeedController_vftable;
    obj->refHandle = 0;
    *(unsigned long long*)&obj->updateTimerStart = 0;  // one 8-byte store clears updateTimerStart and the dword at +0x28
    return obj;  // src: GUESS (low)
}
