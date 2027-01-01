// name: Setting_fWortcraftStrCostDenom_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab0d0 is the setting "fWortcraftStrCostDenom")
// sub_141779f20: init global GameSettingCollection setting vtable, vcall +0x10 on singleton, then dtor global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
#pragma comment(linker, "/alternatename:sub_1401499e0=sub_1401499e0")
struct Setting;
extern "C" char DAT_1420ab0d0[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141779f20() throw(...) {
    try {
        *(void**)fWortcraftStrCostDenom_Setting = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)fWortcraftStrCostDenom_Setting);
        ((Setting*)fWortcraftStrCostDenom_Setting)->Destroy();
    } catch (...) {
        throw;
    }
}

#pragma comment(linker, "/include:sub_1401499e0")
