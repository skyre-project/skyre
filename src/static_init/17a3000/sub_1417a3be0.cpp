// name: Setting_fCameraCasterBleedOutSize_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba448 is the setting "fCameraCasterBleedOutSize:Camera")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420ba448;
// Stores settings vtable into global, calls virtual on singleton, then finalizes the global.
extern "C" void sub_1417a3be0() {
    try {
        DAT_1420ba448 = (void*)desc_1417ee3f8;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->RemoveSetting((void*)&DAT_1420ba448);
        ((Setting*)&DAT_1420ba448)->Destroy();
    } catch (...) {
        throw;
    }
}
