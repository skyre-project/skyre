// name: Setting_fUICameraNearDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe10 is the setting "fUICameraNearDistance:Interface")
// Stores SettingT<INISettingCollection> vtable in DAT_1420bbe10, dispatches vslot 0x10 on sub_14019d780() result, then calls sub_140fc2320.
#include "types/INISettingCollection.h"
#include <windows.h>

extern "C" char vtbl_1417ee3f8[];
extern "C" void* DAT_1420bbe10;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_1417aae30(void) {
    try {
        DAT_1420bbe10 = vtbl_1417ee3f8;
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->RemoveSetting((void*)&DAT_1420bbe10);
        Setting_dtor_c2320((void*)&DAT_1420bbe10);
    } catch (...) {
        throw;
    }
}
