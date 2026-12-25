// name: Setting_fDiffMultHPByPCVE_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa608 is the setting "fDiffMultHPByPCVE")
// SettingT<GameSettingCollection> static init: publish vtable, notify registry object, tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aa608;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176f2f0() {
    try {
        DAT_1420aa608 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420aa608);
        ((Setting*)&DAT_1420aa608)->Destroy();
    } catch (...) {
        throw;
    }
}
