// name: Setting_fBloodSplatterCountBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6e28 is the setting "fBloodSplatterCountBase")
// sub_141762a50: init global SettingT<GameSettingCollection> vptr, register via collection vfunc +0x10, then finalize
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6e28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141762a50(void) {
    try {
        DAT_1420a6e28 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6e28);
        ((Setting*)&DAT_1420a6e28)->Destroy();
    } catch (...) {
        throw;
    }
}
