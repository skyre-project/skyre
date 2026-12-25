// name: Setting_fDiffMultHPByPCH_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa650 is the setting "fDiffMultHPByPCH")
// sub_14176f200: init global GameSetting (vtbl 0x1417e0360), register via vfunc +0x10 on singleton, then sub_140fc2320 on it
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa650;

extern "C" void sub_14176f200(void) {
    try {
        DAT_1420aa650 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa650);
        ((Setting*)&DAT_1420aa650)->Destroy();
    } catch (...) {
        throw;
    }
}
