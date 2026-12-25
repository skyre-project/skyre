// name: Setting_sPickpocketFail_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad650 is the setting "sPickpocketFail")
// Stores SettingT<GameSettingCollection> vtable into global, calls getter + vslot 0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad650;

extern "C" void sub_141783d40(void) {
    try {
        Setting_sPickpocketFail = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&Setting_sPickpocketFail);
        ((Setting*)&Setting_sPickpocketFail)->Destroy();
    } catch (...) {
        throw;
    }
}
