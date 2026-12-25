// name: Setting_sScrollEquipped_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac138 is the setting "sScrollEquipped")
// Stores SettingT<GameSettingCollection> vftable in global, calls vslot+0x10 on singleton, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420ac138;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141786fe0(void) {
    try {
        DAT_1420ac138 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ac138);
        ((Setting*)&DAT_1420ac138)->Destroy();
    } catch (...) {
        throw;
    }
}
