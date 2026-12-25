// name: `public: static bool __cdecl Script::ResetDialogueFlags(SCRIPT_PARAMETER const *,char const *,TESObjectREFR *,TESObjectREFR *,Script *,ScriptLocals *,double &,unsigned int &)'::`2'::MobDialogueFlagResetter::Operate  // src: GUESS (confidence: medium) (by vtable slot: slot 0x1 of MobIterOperator; 1 of 1 other sourced functions in this slot have the name)
// sub_140385130: conditional teardown of a2 sub-objects at +0xF8, +0x88 (lock), +0x70 (list).
#include "types/Actor.h"
#include "types/AIProcess.h"
struct AIProcess;
struct BaseExtraList;

// Opaque_140385130_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140385130_ctx;
extern "C" void BaseExtraList_RemoveExtra(BaseExtraList* list, int type);  // 140157020
extern "C" void AIProcess_SetGreetingFlag(AIProcess* a, void* b);  // 1406f5270
extern "C" void BSReadWriteLock_LockForWrite(void* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(void* lock);  // 140ce3520

extern "C" void sub_140385130(Opaque_140385130_ctx* ctx /* src: GUESS (low) */, Actor* owner /* src: GUESS (medium) */) {
    try {
        AIProcess* subobj = owner->currentProcess;  // src: GUESS (medium)
        if (subobj)
            AIProcess_SetGreetingFlag(subobj, nullptr);
        char* lockPtr = (char*)&owner->extraList._lock;  // src: GUESS (medium)  // BSReadWriteLock at +0x88
        BSReadWriteLock_LockForWrite(lockPtr);  // BSReadWriteLock::LockForWrite
        BaseExtraList_RemoveExtra((BaseExtraList*)&owner->extraList, 0x6f);  // BaseExtraList::RemoveExtra
        if (lockPtr)
            BSReadWriteLock_UnlockForWrite(lockPtr);  // BSReadWriteLock::UnlockForWrite
    } catch (...) {
        throw;
    }
}
