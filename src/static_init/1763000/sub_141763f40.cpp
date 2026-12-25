// name: Setting_fCombatDialogueTauntDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4f38 is the setting "fCombatDialogueTauntDistanceMult")
// sub_141763f40: init global SettingT vtable, notify GameSettingCollection singleton via vfunc +0x10, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a4f38[];

extern "C" void sub_141763f40(void) {
    try {
        *(void**)DAT_1420a4f38 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a4f38);
        ((Setting*)DAT_1420a4f38)->Destroy();
    } catch (...) {
        throw;
    }
}
