// name: Setting_sSaveGameIsCorrupt_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac390 is the setting "sSaveGameIsCorrupt")
// sub_141786c20: init GameSettingCollection setting global (vtbl store, vcall +0x10, cleanup call)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac390;

extern "C" void sub_141786c20(void) {
    try {
        DAT_1420ac390 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac390);
        ((Setting*)&DAT_1420ac390)->Destroy();
    } catch (...) {
        throw;
    }
}
