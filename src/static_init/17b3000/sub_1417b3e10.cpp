// name: Setting_bAllowCharacterBumper_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a08 is the setting "bAllowCharacterBumper:HAVOK")
// sub_1417b3e10: set global settings vtable ptr, call virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420d1a08;

extern "C" void sub_1417b3e10(void) {
    try {
        DAT_1420d1a08 = (void*)vtbl_1417ee3f8;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420d1a08);
        ((Setting*)&DAT_1420d1a08)->Destroy();
    } catch (...) {
        throw;
    }
}
