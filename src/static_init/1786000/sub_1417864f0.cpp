// name: Setting_sReportModChooseCategory_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae928 is the setting "sReportModChooseCategory")
// sub_1417864f0: store vftable into DAT_1420ae928, call virtual slot +0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae928;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417864f0(void) {
    try {
        DAT_1420ae928 = (void*)vtbl_1417e0360;
        GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        o->Remove((void*)&DAT_1420ae928);
        ((Setting*)&DAT_1420ae928)->Destroy();
    } catch (...) {
        throw;
    }
}
