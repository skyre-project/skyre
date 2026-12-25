// name: Setting_sTargetRange_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac960 is the setting "sTargetRange")
// sub_1417882f0: install SettingT<GameSettingCollection> vtable into global, call getter's vfunc +0x10, then tear down global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac960;

extern "C" void sub_1417882f0(void) {
    try {
        DAT_1420ac960 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ac960);
        ((Setting*)&DAT_1420ac960)->Destroy();
    } catch (...) {
        throw;
    }
}
