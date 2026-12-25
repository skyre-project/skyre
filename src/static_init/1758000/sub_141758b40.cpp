// name: Setting_fCombatAimProjectileBlockedTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3110 is the setting "fCombatAimProjectileBlockedTime")
// sub_141758b40: init GameSettingCollection setting global via vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3110;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141758b40(void) {
    try {
        DAT_1420a3110 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a3110);
        ((Setting*)&DAT_1420a3110)->Destroy();
    } catch (...) {
        throw;
    }
}
