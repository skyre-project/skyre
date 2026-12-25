// name: Setting_sTouchRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac978 is the setting "sTouchRange")
// sub_1417884d0: sets global setting vtable, calls getter + vfunc+0x10 on it with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac978;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417884d0(void) {
    try {
        DAT_1420ac978 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ac978);
        ((Setting*)&DAT_1420ac978)->Destroy();
    } catch (...) {
        throw;
    }
}
