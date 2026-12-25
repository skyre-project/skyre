// name: Setting_sKinectCantInit_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420afa38 is the setting "sKinectCantInit")
// sub_141780d20: init static SettingT<GameSettingCollection> global, call getter vfunc+0x10 with it, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420afa38;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141780d20(void) {
    try {
        DAT_1420afa38 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420afa38);
        ((Setting*)&DAT_1420afa38)->Destroy();
    } catch (...) {
        throw;
    }
}
