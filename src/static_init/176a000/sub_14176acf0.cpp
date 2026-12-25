// name: Setting_fVATSMoveCameraXPercent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6330 is the setting "fVATSMoveCameraXPercent")
// Static-init thunk: init SettingT<GameSettingCollection> global, register via GameSettingCollection vfunc+0x10, then tear down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a6330;

extern "C" void sub_14176acf0(void) {
    try {
        DAT_1420a6330 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a6330);
        ((Setting*)&DAT_1420a6330)->Destroy();
    } catch (...) {
        throw;
    }
}
