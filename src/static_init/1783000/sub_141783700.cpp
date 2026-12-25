// name: Setting_sOff_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abe50 is the setting "sOff")
// sub_141783700: store SettingT<GameSettingCollection> vftable into global, register via singleton vfunc+0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420abe50;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141783700(void) {
    try {
        DAT_1420abe50 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420abe50);
        ((Setting*)&DAT_1420abe50)->Destroy();
    } catch (...) {
        throw;
    }
}
