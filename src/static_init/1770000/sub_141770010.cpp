// name: Setting_fGameplayImpulseMultProp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9e88 is the setting "fGameplayImpulseMultProp")
// sub_141770010: init global SettingT<GameSettingCollection> vtable ptr, call getter, vcall slot 0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9e88;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770010(void) {
    try {
        DAT_1420a9e88 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a9e88);
        ((Setting*)&DAT_1420a9e88)->Destroy();
    } catch (...) {
        throw;
    }
}
