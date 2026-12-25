// name: Setting_fCombatFollowRadiusMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4b48 is the setting "fCombatFollowRadiusMult")
// sub_141764350: store vtable into DAT_1420a4b48, call getter, virtual dispatch slot+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a4b48;

extern "C" void sub_141764350(void)
{
    try {
        DAT_1420a4b48 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a4b48);
        ((Setting*)&DAT_1420a4b48)->Destroy();
    } catch (...) {
        throw;
    }
}
