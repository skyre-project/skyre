// name: Setting_sKeys_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad740 is the setting "sKeys")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ad740;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141780c80() {
    try {
        DAT_1420ad740 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad740);
        ((Setting*)&DAT_1420ad740)->Destroy();
    } catch (...) {
        throw;
    }
}
