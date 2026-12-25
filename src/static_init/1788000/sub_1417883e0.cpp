// name: Setting_sTeammateOverencumbered_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad668 is the setting "sTeammateOverencumbered")
// sub_1417883e0: installs SettingT<GameSettingCollection> vftable into global, calls vslot+0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad668;

extern "C" void sub_1417883e0(void) {
    try {
        DAT_1420ad668 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad668);
        ((Setting*)&DAT_1420ad668)->Destroy();
    } catch (...) {
        throw;
    }
}
