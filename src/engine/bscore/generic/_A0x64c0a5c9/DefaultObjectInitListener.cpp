// DefaultObjectInitListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DefaultObjectInitListener.h
#include "types/DefaultObjectInitListener.h"
#include "types/TESForm.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_1405e8570_v0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e8570_v0 {
    unsigned char _pad_0[0x30];
    unsigned char soundCategory[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e8570_v0) == 0x38, "Struct_1405e8570_v0 layout");
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);
extern "C" void* DAT_1432119f0;

// sub_1405e8570  name: DefaultObjectInitListener::ProcessEvent  // src: COMMONLIB (BSTEventSink<DefaultObjectsReadyEvent::Event>::ProcessEvent, slot 1 of vtable 1418fd6a0 by the exe's RTTI)
// sub_1405e8570: caches sub_140154440(0x89)+0x30 into DAT_1432119f0 (null if the call fails); returns 0.
// static
BSEventNotifyControl DefaultObjectInitListener::ProcessEvent() {
    SKD_FN(1405e8570);
    TESForm* defaultObj = BGSDefaultObjectManager_GetDefaultObject(0x89);  // src: GUESS (confidence: high)
    if (defaultObj)
        NonDialogSubCategory_pNonDialogVoiceCategory = ((Struct_1405e8570_v0*)defaultObj)->soundCategory;
    else
        NonDialogSubCategory_pNonDialogVoiceCategory = 0;
    return BSEventNotifyControl::kContinue;
}
