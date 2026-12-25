// name: Setting_iSoulLevelValueGreater_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b588 is the setting "iSoulLevelValueGreater")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_14207b588[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
// sub_141747940: init DAT_14207b588 vtable, virtual dispatch on singleton, then dtor-like call
extern "C" void sub_141747940(void) {
    try {
        *(void**)DAT_14207b588 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207b588);
        ((Setting*)DAT_14207b588)->Destroy();
    } catch (...) {
        throw;
    }
}
