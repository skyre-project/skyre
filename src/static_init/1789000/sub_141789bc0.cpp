// name: Setting_fTrackMaxZ_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b03e8 is the setting "fTrackMaxZ")
// sub_141789bc0: set off_1420B03E8 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&off_1420B03E8).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b03e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141789bc0(void) {
    try {
        DAT_1420b03e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b03e8);
        ((Setting*)&DAT_1420b03e8)->Destroy();
    } catch (...) {
        throw;
    }
}
