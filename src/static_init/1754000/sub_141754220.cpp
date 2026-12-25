// name: Setting_fPickPocketAmountBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a11f0 is the setting "fPickPocketAmountBase")
// sub_141754220: init global SettingT<GameSettingCollection> at 0x1420a11f0, register via vcall +0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a11f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141754220(void) {
    try {
        DAT_1420a11f0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a11f0);
        ((Setting*)&DAT_1420a11f0)->Destroy();
    } catch (...) {
        throw;
    }
}
