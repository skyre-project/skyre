// name: Setting_sStealHorse_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd80 is the setting "sStealHorse")
// sub_141787e90: stores SettingT<GameSettingCollection> vtable into DAT_1420acd80, calls getter + vfunc+0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420acd80;

extern "C" void sub_141787e90(void) {
    try {
        DAT_1420acd80 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420acd80);
        ((Setting*)&DAT_1420acd80)->Destroy();
    } catch (...) {
        throw;
    }
}
