// name: Setting_iCrimeAlarmRecDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fd50 is the setting "iCrimeAlarmRecDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fd50;

// Sets the GameSettingCollection vtable global, calls a virtual on the singleton, then releases the setting.
extern "C" void sub_141756fc0(void) {
    try {
        DAT_14209fd50 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209fd50);
        ((Setting*)&DAT_14209fd50)->Destroy();
    } catch (...) {
        throw;
    }
}
