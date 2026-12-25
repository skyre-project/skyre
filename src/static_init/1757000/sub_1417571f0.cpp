// name: Setting_iDispKaramMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0740 is the setting "iDispKaramMax")
// sub_1417571f0: init SettingT<GameSettingCollection> global at 0x1420a0740, register via vfunc+0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0740;

extern "C" void sub_1417571f0() {
    try {
        DAT_1420a0740 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a0740);
        ((Setting*)&DAT_1420a0740)->Destroy();
    } catch (...) {
        throw;
    }
}
