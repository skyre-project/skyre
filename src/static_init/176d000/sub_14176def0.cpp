// name: Setting_fActorSwimBreathDamage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8c10 is the setting "fActorSwimBreathDamage")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a8c10;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

// Static init: publish SettingT<GameSettingCollection> vtable into global, dispatch via singleton, then tear down.
extern "C" void sub_14176def0(void) {
    try {
        DAT_1420a8c10 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a8c10);
        ((Setting*)&DAT_1420a8c10)->Destroy();
    } catch (...) {
        throw;
    }
}
