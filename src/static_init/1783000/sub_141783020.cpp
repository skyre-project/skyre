// name: Setting_sNoSleepWhileAlarm_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af420 is the setting "sNoSleepWhileAlarm")
// sub_141783020: init SettingT<GameSettingCollection> global vftable, register via getter vfunc+0x10, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420af420;

extern "C" void sub_141783020(void) {
    try {
        DAT_1420af420 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420af420);
        ((Setting*)&DAT_1420af420)->Destroy();
    } catch (...) {
        throw;
    }
}
