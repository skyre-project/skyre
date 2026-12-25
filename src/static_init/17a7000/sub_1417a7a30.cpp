// name: Setting_fLockRotCenterOffsetZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb080 is the setting "fLockRotCenterOffsetZ:Interface")
// sub_1417a7a30: set global to SettingT<INISettingCollection> vtable, call virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb080;

extern "C" void sub_1417a7a30(void) {
    try {
        DAT_1420bb080 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb080);
        ((Setting*)&DAT_1420bb080)->Destroy();
    } catch (...) {
        throw;
    }
}
