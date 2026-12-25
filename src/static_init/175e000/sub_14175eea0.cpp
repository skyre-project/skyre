// name: Setting_fCombatPathingRefLocationUpdateTimeDistanceMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3dd0 is the setting "fCombatPathingRefLocationUpdateTimeDistanceMin")
// sub_14175eea0: init SettingT<GameSettingCollection> global vtable, call getter vfunc+0x10 with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a3dd0;

extern "C" void sub_14175eea0(void) {
    try {
        DAT_1420a3dd0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a3dd0);
        ((Setting*)&DAT_1420a3dd0)->Destroy();
    } catch (...) {
        throw;
    }
}
