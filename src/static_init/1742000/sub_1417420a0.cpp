// name: Setting_fGrassStartFadeDistance_Grass_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420793e0 is the setting "fGrassStartFadeDistance:Grass")
// sub_1417420a0: init INIPrefSettingCollection setting global, virtual-dispatch on singleton, then finalize.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" char vtbl_1417efb70[];
extern "C" void* DAT_1420793e0;

extern "C" void sub_1417420a0() {
    try {
        DAT_1420793e0 = (void*)vtbl_1417efb70;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420793e0);
        ((Setting*)&DAT_1420793e0)->Destroy();
    } catch (...) {
        throw;
    }
}
