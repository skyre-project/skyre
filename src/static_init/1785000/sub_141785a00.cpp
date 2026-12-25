// name: Setting_sRSMRace_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae1f0 is the setting "sRSMRace")
// Static-init thunk: stores SettingT<GameSettingCollection> vtable into DAT_1420ae1f0, registers it with the game settings collection, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ae1f0;

extern "C" void sub_141785a00() {
    try {
        DAT_1420ae1f0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ae1f0);
        ((Setting*)&DAT_1420ae1f0)->Destroy();
    } catch (...) {
        throw;
    }
}
