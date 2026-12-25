// name: Setting_fCombatDialogueDeathDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4ef0 is the setting "fCombatDialogueDeathDistanceMult")
// sub_141763d10: set global SettingT vptr, call singleton vfunc+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a4ef0[];
extern "C" char vtbl_1417e0360[];

extern "C" void sub_141763d10(void) {
    try {
        *(void**)DAT_1420a4ef0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a4ef0);
        ((Setting*)DAT_1420a4ef0)->Destroy();
    } catch (...) {
        throw;
    }
}
