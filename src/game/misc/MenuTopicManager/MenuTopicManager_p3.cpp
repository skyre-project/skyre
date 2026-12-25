// MenuTopicManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MenuTopicManager.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with MenuTopicManager.cpp.
#include "types/MenuTopicManager.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_rwlock_spin_guards.h"
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle /* src: GUESS (high) */, void* outRef /* src: GUESS (medium) */);  // 14017ebe0

// sub_1405f06c0  name: MenuTopicManager::GetActorIsInDialogue  // src: LE_MAP (?GetActorIsInDialogue@MenuTopicManager@@QAEPAVTESObjectREFR@@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1405f06c0 -- tmp = null; sub_14017ebe0(self+0x68, &tmp); if tmp: release the temp reference (rc@+0x28, deleter (tmp+0x20)->vfn[1]) and return the raw pointer; else 0.
TESObjectREFR* MenuTopicManager::GetActorIsInDialogue() {
    SKD_FN(1405f06c0);
    char* resolved = nullptr;  // src: GUESS (medium) (output of the handle resolve)
    EHCALL(BSPointerHandleManagerInterface_GetSmartPointer(&(*(LOADED_REF_DATA**)&this->speaker), &resolved));
    if (resolved != nullptr) {
        // Release the temporary reference taken by the resolve before handing back the raw pointer.
        RELEASE_OBJ20(resolved);
        return (TESObjectREFR*)resolved;
    }
    return nullptr;
}
