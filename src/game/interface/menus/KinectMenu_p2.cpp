// KinectMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/KinectMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with KinectMenu.cpp.
#include "types/GFxMovieView.h"
#include "types/PlayerCharacter.h"
#include "types/IMenu.h"
#include "types/KinectMenu.h"
#include "types/VATS.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct UI;
extern "C" char DAT_1418f4df0[];
extern "C" char DAT_1418f4e40[];
extern "C" char DAT_14185ec08[];
extern "C" char* DAT_14219e5c0;
extern "C" void BSTEventSource_MenuOpenCloseEvent_UnregisterSink(void* eventSource /* src: GUESS (medium) */, void* sink /* src: GUESS (medium) */);  // 1403cd9e0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objInterface /* src: GUESS (low) */, void* value /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */);  // 140cf6890
extern "C" bool ReturnFalse_66a20(void*);  // 140a66a20
extern "C" bool ReturnTrue_66a40();  // 140a66a40
extern "C" void EmptyFunction_66a90(void*, bool);  // 140a66a90
struct Struct_141169d20;
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" bool UI_GetMenuOpen_69530(void* self, void* lookupKey);  // 141169530
extern "C" bool UI_IsOnlyCustomRendering(UI* self);  // 141169810
extern "C" void* DAT_1432113e8;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1431a5720;
extern "C" char* DAT_143230778;
extern "C" char str_1418f4e78[];
extern "C" char str_1418f4e68[];

// sub_1405b8350  name: KinectMenu::~KinectMenu  // src: GUESS (confidence: medium) (resets vtables, unregisters sink at +0x30, releases held ptr, tail-calls base dtor)
// KinectMenu teardown: reset vtables, unregister event sink, release held ptr, tail-call base dtor.
void KinectMenu::Destruct() {
    SKD_FN(1405b8350);
    *(void**)this = KinectMenu_vftable;
    *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this) = KinectMenu_vftable_BSTEventSink;
    BSTEventSource_MenuOpenCloseEvent_UnregisterSink(UI_pInstance + 8, &static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this));
    // flag bit 6 at +0x40 marks the held pointer at +0x38 as owned; release it
    if ((this->root.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->root.objectInterface, &this->root, (int*)this->root.value);
        this->root.objectInterface = 0;
    }
    *(void**)&static_cast<BSTEventSinkT<MenuOpenCloseEvent>&>(*this) = BSTEventSink_MenuOpenCloseEvent_vftable;
    return this->IMenu::Destruct();
}

// sub_1405b8620  name: KinectMenu::UpdateDisabledState  // src: GUESS (confidence: medium) (toggles uiMovie via vfunc+0x40, invokes GFxValue with two named strings, gated by global-state check)
// sub_1405b8620: toggles disabled state on a1->[0x10] object via vfunc+0x40, calls SetDisabled/SetNormal on a1 fields, then nullsub.
void KinectMenu::UpdateDisabledState() {
    SKD_FN(1405b8620);
    if (this->uiMovie) {
        if (!ReturnFalse_66a20(g_MainInitializeAfterDataLoad_ptr) || UI_GetMenuOpen_69530(UI_pInstance, &g_pInterfaceStrings->mistMenu) || ((VATS*)VATS_pInstance)->mode || (((PlayerCharacter*)g_pPlayer)->byCharGenFlag & 4) != 0) {
            void* movie = this->uiMovie;  // src: GUESS (high)
            // vfunc slot 8 on the movie object: hide/disable
            ((GFxMovieView*)movie)->vtbl->SetVisible((GFxMovieView*)movie, false);  // class: GUESS (confidence: medium) (read, not recorded)
            EmptyFunction_66a90(g_MainInitializeAfterDataLoad_ptr, true);
            return;
        }
        bool wasSet = UI_IsOnlyCustomRendering((UI*)UI_pInstance) != 0;  // src: GUESS (low)
        void* movie = this->uiMovie;  // src: GUESS (high)
        // vfunc slot 8 on the movie object: show/enable
        ((GFxMovieView*)movie)->vtbl->SetVisible((GFxMovieView*)movie, true);  // class: GUESS (confidence: medium) (read, not recorded)
        if (!wasSet) {
            // root's first slot and the 0x48 field feed the GFxValue invoke
            GFxValue_ObjectInterface_Invoke(this->root.objectInterface, (char*)this->root.value, 0,
                                            str_SetDisabled, 0, 0,
                                            (this->root.type & 0x8f) == 8);
            EmptyFunction_66a90(g_MainInitializeAfterDataLoad_ptr, true);
            return;
        }
        if (ReturnTrue_66a40()) {
            GFxValue_ObjectInterface_Invoke(this->root.objectInterface, (char*)this->root.value, 0,
                                            str_SetNormal, 0, 0,
                                            (this->root.type & 0x8f) == 8);
            EmptyFunction_66a90(g_MainInitializeAfterDataLoad_ptr, false);
        }
    }
}
