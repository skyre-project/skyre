// name: Setting_sMainMenu_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd68 is the setting "sMainMenu")
// Stores SettingT<GameSettingCollection> vtable into DAT_1420acd68, calls getter + vfunc+0x10 with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1420acd68;
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141781900(void) {
    try {
        DAT_1420acd68 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420acd68);
        ((Setting*)&DAT_1420acd68)->Destroy();
    } catch (...) {
        throw;
    }
}
