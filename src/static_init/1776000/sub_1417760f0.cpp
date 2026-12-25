// name: Setting_iMaxCharacterLevel_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa530 is the setting "iMaxCharacterLevel")
// sub_1417760f0: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa530;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417760f0(void) {
    try {
        DAT_1420aa530 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420aa530);
        ((Setting*)&DAT_1420aa530)->Destroy();
    } catch (...) {
        throw;
    }
}
