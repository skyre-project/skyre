// name: Setting_sVatsSelect_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ad8c0 is the setting "sVatsSelect")
// sub_141788a20: set DAT_1420ad8c0 to SettingT<GameSettingCollection> vftable, call vfunc+0x10 on singleton, then sub_140fc2320(&DAT_1420ad8c0)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ad8c0;

extern "C" void sub_141788a20(void) {
    try {
        DAT_1420ad8c0 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420ad8c0);
        ((Setting*)&DAT_1420ad8c0)->Destroy();
    } catch (...) {
        throw;
    }
}
