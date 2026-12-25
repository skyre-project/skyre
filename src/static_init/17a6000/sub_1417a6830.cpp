// name: Setting_fShoutMeterFinishTime_Interface_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420bacf8 is the setting "fShoutMeterFinishTime:Interface")
// Stores SettingT<GameSettingCollection> vftable into DAT_1420bacf8, calls its virtual at +0x10 and sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420bacf8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417a6830(void) {
    try {
        DAT_1420bacf8 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420bacf8);
        ((Setting*)&DAT_1420bacf8)->Destroy();
    } catch (...) {
        throw;
    }
}
