// name: Setting_sLackRequiredPerksToImprove_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afe10 is the setting "sLackRequiredPerksToImprove")
// sub_141780e60: install SettingT<GameSettingCollection> vptr into DAT_1420afe10, call virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* DAT_1417e0360[];
extern "C" void* DAT_1420afe10;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141780e60(void) {
    try {
        DAT_1420afe10 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420afe10);
        ((Setting*)&DAT_1420afe10)->Destroy();
    } catch (...) {
        throw;
    }
}
