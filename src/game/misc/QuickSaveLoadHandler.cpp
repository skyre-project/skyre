// QuickSaveLoadHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QuickSaveLoadHandler.h
#include "types/Struct_1407b4e80.h"
#include "types/ButtonEvent.h"
#include "types/UserEvents.h"
#include "types/InputEvent.h"
#include "types/QuickSaveLoadHandler.h"
#include "types/UI.h"
#include "global_names.h"  // global names
struct BGSSaveLoadManager;
struct Opaque_140961dd0_form;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418f02e0[];
extern "C" UserEvents* DAT_1432048d0;
extern "C" char* DAT_14219e5c0;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" bool BGSSaveLoadManager_CanSaveGame(BGSSaveLoadManager* rcx, bool dl);  // 1406231f0
extern "C" char BGSSaveLoadManager_IsLoadingAllowed();  // 140623310
extern "C" long long BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* rcx, unsigned int edx);  // 140625850

// sub_140960c50  name: QuickSaveLoadHandler::~QuickSaveLoadHandler  // src: COMMONLIB (vtable slot 0x0: ~QuickSaveLoadHandler() override)
QuickSaveLoadHandler* QuickSaveLoadHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140960c50);
    *((void**)this) = MenuEventHandler_vftable;
    // bit 0 of flags requests freeing the object (16-byte size)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16u);
    return this;  // src: GUESS (low)
}

// sub_140961dd0  name: QuickSaveLoadHandler::ProcessButton  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x7 of MenuEventHandler; CommonLib's name; its number is 0x5: this build has two more slots here, the order follows from the event types the functions read)
// sub_140961dd0: float-gated vtable-identity dispatch; calls sub_140625850 with a flag word, returns 1 on handled, 0 otherwise.
char QuickSaveLoadHandler::ProcessButton_140961dd0(ButtonEvent* obj__p /* src: GUESS (medium) */) {
    ButtonEvent* obj = obj__p;
    SKD_FN(140961dd0);
    if (obj->value != 0.0f && obj->heldDownSecs == 0.0f &&
        !((unsigned int)((UI*)UI_pInstance)->numPausesGame > 0)) {
        UserEvents* gameSingleton = g_pUserEvents;  // src: GUESS (medium)
        Opaque_140961dd0_form* form = (Opaque_140961dd0_form*)(obj->QUserEvent());  // src: GUESS (medium)
        unsigned int flags;  // src: GUESS (medium)
        if (*(void**)form == (void*)gameSingleton->quicksave.data && BGSSaveLoadManager_CanSaveGame(pSaveLoadManager, true)) {
            flags = 0xF0000200;
        } else {
            // Re-query the form: the first lookup may have been invalidated by the check above
            form = (Opaque_140961dd0_form*)(obj->QUserEvent());
            gameSingleton = g_pUserEvents;
            if (*(void**)form != (void*)gameSingleton->quickload.data || !BGSSaveLoadManager_IsLoadingAllowed())
                return 1;
            flags = 0xD0000400;
        }
        BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, flags);
        return 1;
    }
    return 0;
}

// sub_1409622f0  name: QuickSaveLoadHandler::CanProcess  // src: COMMONLIB (vtable slot 0x1: bool CanProcess(InputEvent* a_event) override)
bool QuickSaveLoadHandler::CanProcess(InputEvent* a_event /* src: GUESS (medium) */) {
    SKD_FN(1409622f0);
    UserEvents* globals;  // src: GUESS (low)
    char* source;  // src: GUESS (low)
    // Accept the event if its source matches any of three cached global pointers.
    globals = g_pUserEvents;
    source = (char*)a_event->QUserEvent();
    if (*(char**)source == (char*)globals->quicksave.data)
        return true;
    globals = g_pUserEvents;
    source = (char*)a_event->QUserEvent();
    if (*(char**)source == (char*)globals->quickload.data)
        return true;
    globals = g_pUserEvents;
    source = (char*)a_event->QUserEvent();
    if (*(char**)source == (char*)globals->newSave.data)
        return true;
    return false;
}
