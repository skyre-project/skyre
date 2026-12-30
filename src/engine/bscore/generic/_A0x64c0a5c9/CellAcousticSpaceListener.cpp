// CellAcousticSpaceListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CellAcousticSpaceListener.h
#include "types/CellAcousticSpaceListener.h"
#include "types/BGSActorCellEvent.h"
#include "types/_A0x64c0a5c9__CellAcousticSpaceListener.h"
#include "types/BGSAcousticSpace.h"
#include "types/TESForm.h"
#include "skd.h"
#include "global_names.h"  // global names
namespace {
// Struct_1405e7fb0_record: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1405e7fb0_record {
    unsigned char _pad_0[0x40];
    signed char cellFlags;  // 40  src: GUESS (low) (field of TESObjectCELL)
};
static_assert(sizeof(Struct_1405e7fb0_record) == 0x41, "Struct_1405e7fb0_record layout");
}
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" unsigned long long TESObjectCELL_GetAcousticSpace_ExtraList(void* a);
extern "C" void TESAudio_ClearAcousticSpace(BGSAcousticSpace* p);
extern "C" int DAT_1432119bc;
extern "C" void* DAT_1432119d0;

// sub_1405e7fb0  name: CellAcousticSpaceListener::ProcessEvent  // src: COMMONLIB (BSTEventSink<BGSActorCellEvent>::ProcessEvent, slot 1 of vtable 1418fd5c0 by the exe's RTTI)
// sub_1405e7fb0: keyed lookup (0x3C-tagged record), updates global state DAT_1432119bc/DAT_1432119d0
BSEventNotifyControl CellAcousticSpaceListener::ProcessEvent(BGSActorCellEvent* args /* src: GUESS (medium) */) {
    SKD_FN(1405e7fb0);
    _A0x64c0a5c9__CellAcousticSpaceListener* self /* src: GUESS (low) */ = (_A0x64c0a5c9__CellAcousticSpaceListener*)this;
    TESForm* form = TESForm_GetFormByNumericID(args->cellID);  // src: GUESS (medium)
    Struct_1405e7fb0_record* record = (Struct_1405e7fb0_record*)0;  // src: GUESS (medium)
    if (form->formType == 0x3c)
        record = (Struct_1405e7fb0_record*)(char*)form;
    if (record) {
        BGSAcousticSpace* spaceHandle = (BGSAcousticSpace*)(((void* (*)(char*))TESObjectCELL_GetAcousticSpace_ExtraList)((char*)record));  // src: GUESS (low)
        BGSAcousticSpace* savedHandle = spaceHandle;  // src: GUESS (low)
        if ((args->type) == 0) {
            if (g_CellAcousticSpaceListener_ProcessEvent_int == 1) {
                if (record->cellFlags & 1)
                    goto L11;
            } else if (g_CellAcousticSpaceListener_ProcessEvent_int != 2 || (record->cellFlags & 1) == 0) {
                goto L11;
            }
            TESAudio_ClearAcousticSpace(0);
        L11:
            pCurrentCellSpace = savedHandle;
            g_CellAcousticSpaceListener_ProcessEvent_int = 0;
            return BSEventNotifyControl::kContinue;
        }
        if (spaceHandle) {
            pCurrentCellSpace = 0;
            TESAudio_ClearAcousticSpace(spaceHandle);
        }
        g_CellAcousticSpaceListener_ProcessEvent_int = ((record->cellFlags & 1) == 0) + 1;
    }
    return BSEventNotifyControl::kContinue;
}
