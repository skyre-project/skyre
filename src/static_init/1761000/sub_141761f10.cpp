// name: Setting_fArrowBounceLinearSpeed_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7350 is the setting "fArrowBounceLinearSpeed")
// sub_141761f10: init SettingT<GameSettingCollection> global, register via singleton vfunc +0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7350;

extern "C" void sub_141761f10(void) {
    try {
        DAT_1420a7350 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7350);
        ((Setting*)&DAT_1420a7350)->Destroy();
    } catch (...) {
        throw;
    }
}
