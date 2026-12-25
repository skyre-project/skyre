// name: Setting_sBounty_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad380 is the setting "sBounty")
// sub_14177c950: static init thunk for SettingT<GameSettingCollection> global; registers it and calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad380;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14177c950() {
    try {
        DAT_1420ad380 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad380);
        ((Setting*)&DAT_1420ad380)->Destroy();
    } catch (...) {
        throw;
    }
}
