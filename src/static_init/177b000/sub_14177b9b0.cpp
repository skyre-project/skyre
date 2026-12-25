// name: Setting_iHairColor14_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad158 is the setting "iHairColor14")
// sub_14177b9b0: install SettingT<GameSettingCollection> vtable into global, register it via vfunc+0x10 on the collection singleton, then tear down the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad158;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177b9b0(void) {
    try {
        DAT_1420ad158 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ad158);
        ((Setting*)&DAT_1420ad158)->Destroy();
    } catch (...) {
        throw;
    }
}
