// name: Setting_sSaveGameCorrupt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac3a8 is the setting "sSaveGameCorrupt")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420ac3a8, calls virtual +0x10 on the singleton, then finalizes the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac3a8;

extern "C" void sub_141786b30(void) {
    try {
        DAT_1420ac3a8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac3a8);
        ((Setting*)&DAT_1420ac3a8)->Destroy();
    } catch (...) {
        throw;
    }
}
