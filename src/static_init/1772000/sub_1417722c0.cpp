// name: Setting_fPersBoastStre_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8238 is the setting "fPersBoastStre")
// sub_1417722c0: init global GameSetting vftable slot, notify singleton vfunc +0x10, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8238;

extern "C" void sub_1417722c0(void) {
    try {
        DAT_1420a8238 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8238);
        ((Setting*)&DAT_1420a8238)->Destroy();
    } catch (...) {
        throw;
    }
}
