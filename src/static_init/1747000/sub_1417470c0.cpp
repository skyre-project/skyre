// name: Setting_sRandomDoorTeleportFailureMessage_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b108 is the setting "sRandomDoorTeleportFailureMessage")
// Registers a SettingT<GameSettingCollection> object in DAT_14207b108 and hands it to the collection vfunc at +0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207b108;

extern "C" void sub_1417470c0(void) {
    try {
        DAT_14207b108 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207b108);
        ((Setting*)&DAT_14207b108)->Destroy();
    } catch (...) {
        throw;
    }
}
