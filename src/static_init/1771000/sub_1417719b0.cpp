// name: Setting_fPCHealthLevelBonus_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8f58 is the setting "fPCHealthLevelBonus")
// sub_1417719b0: stores SettingT<GameSettingCollection> vftable into DAT_1420a8f58, calls virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8f58;

extern "C" void sub_1417719b0(void) {
    try {
        DAT_1420a8f58 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove(&DAT_1420a8f58);
        ((Setting*)&DAT_1420a8f58)->Destroy();
    } catch (...) {
        throw;
    }
}
