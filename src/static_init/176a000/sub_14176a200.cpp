// name: Setting_fVATSCamTransRBDownStart_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5640 is the setting "fVATSCamTransRBDownStart")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on GameSettingCollection, then cleans up the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char vtbl_1417e0360[];
extern "C" char DAT_1420a5640[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176a200() {
    try {
        *(void**)DAT_1420a5640 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a5640);
        ((Setting*)DAT_1420a5640)->Destroy();
    } catch (...) {
        throw;
    }
}
