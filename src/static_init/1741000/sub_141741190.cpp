// name: Setting_fSpecialLootWeighting_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079000 is the setting "fSpecialLootWeighting")
// sub_141741190: init global GameSettingCollection setting object (vtable store), dispatch vfunc +0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_142079000;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141741190(void) {
    try {
        DAT_142079000 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_142079000);
        ((Setting*)&DAT_142079000)->Destroy();
    } catch (...) {
        throw;
    }
}
