// name: Setting_sEssentialCharacterDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af618 is the setting "sEssentialCharacterDown")
// sub_14177f1a0: set DAT_1420af618 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on singleton, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420af618;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177f1a0(void) {
    try {
        DAT_1420af618 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af618);
        ((Setting*)&DAT_1420af618)->Destroy();
    } catch (...) {
        throw;
    }
}
