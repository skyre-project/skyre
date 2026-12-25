// name: BGSCreatedObjectManager::ReplaceRefCountedPtr  // src: GUESS (confidence: medium) (swaps *slot to newObj, calling IncrementRef on new and DecrementRef on old, gated by a flag byte at )
// sub_14091c6f0: swap *a1 to a2, invoking sub_14063f540/sub_14063f650 on old/new pointers whose byte +0x1a is '.'.
#include "types/AlchemyItem.h"
#include "types/TESForm.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct AlchemyItem;

namespace {
// Struct_14091c6f0_oldObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14091c6f0_oldObj {
    unsigned char _pad_0[0x1A];
    char unk1A;  // 1A
};
static_assert(sizeof(Struct_14091c6f0_oldObj) == 0x1B, "Struct_14091c6f0_oldObj layout");
}

extern "C" bool TESForm_IsCreated(char* self);  // 1401e6010
extern "C" void BGSCreatedObjectManager_IncrementRef(void* self, AlchemyItem* obj);  // 14063f540
extern "C" void BGSCreatedObjectManager_DecrementRef(void* param_1, AlchemyItem* param_2);  // 14063f650
extern "C" long long DAT_14219e588;

// Replaces the pointer held in *slot with newObj, adjusting refcounts on both.
extern "C" long long* sub_14091c6f0(s64* slot /* src: GUESS (medium) */, TESForm* newObj /* src: GUESS (medium) */) {
    long long oldObj = *slot;  // src: GUESS (medium)
    if (((long long)newObj) != oldObj) {
        // Only objects whose byte +0x1a is '.' are refcounted.
        if (newObj && TESForm_IsCreated((char*)newObj) && newObj->formType == 0x2E)
            BGSCreatedObjectManager_IncrementRef((char*)BGSCreatedObjectManager_pInstance, (AlchemyItem*)newObj);
        *slot = (long long)newObj;
        if (oldObj && TESForm_IsCreated((char*)oldObj) && (((AlchemyItem*)oldObj)->formType) == 0x2E)
            BGSCreatedObjectManager_DecrementRef((void*)BGSCreatedObjectManager_pInstance, (AlchemyItem*)oldObj);
    }
    return slot;  // src: GUESS (low)
}
