// name: Setting_fHealthDataValue5_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077530 is the setting "fHealthDataValue5")
// Stores a vtable into DAT_142077530, invokes a virtual slot on sub_1401499e0()'s result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077530;

extern "C" void sub_14173de70(void) {
    try {
        DAT_142077530 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_142077530);
        ((Setting*)&DAT_142077530)->Destroy();
    } catch (...) {
        throw;
    }
}
