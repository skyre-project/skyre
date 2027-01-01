// name: BGSCreatedObjectManager_ReleaseEntryIfMatch  // src: GUESS (confidence: low) (null-checks slot, runs predicate and '.' byte test at +0x1A, then calls DecrementRef on the global)
// sub_14036d550: if *a1 is non-null, passes the predicate sub_1401e6010 and has '.' at +0x1A, calls sub_14063f650(global, *a1).
#include "types/MagicItem.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct AlchemyItem;

extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSCreatedObjectManager_DecrementRef(void* owner, AlchemyItem* form);  // 14063f650
extern "C" long long DAT_14219e588;

extern "C" void sub_14036d550(s64* slot /* src: GUESS (low) */) noexcept {
    MagicItem* entry = (MagicItem*)(*slot);  // src: GUESS (medium) (value loaded from *slot)
    try {
        // the '.' check at +0x1A only runs after the predicate passes
        if (entry && TESForm_IsCreated((char*)entry) && (char)entry->formType == 0x2e)
            BGSCreatedObjectManager_DecrementRef((void*)BGSCreatedObjectManager_pInstance, (AlchemyItem*)entry);
    } catch (...) {
        throw;
    }
}
