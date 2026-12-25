// name: Setting_sVATSMessageNoAmmo_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad968 is the setting "sVATSMessageNoAmmo")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad968;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void sub_1417887a0() {
    try {
        DAT_1420ad968 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad968);
        ((Setting*)&DAT_1420ad968)->Destroy();
    } catch (...) {
        throw;
    }
}
