// name: Setting_fMagic3DItemPosScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1b8 is the setting "fMagic3DItemPosScale:Interface")
// sub_1417a7f70: store INISettingCollection vtable into DAT_1420bb1b8, register it via vfunc+0x10, then call sub_140fc2320.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bb1b8;

extern "C" void sub_1417a7f70(void) {
    try {
        DAT_1420bb1b8 = (void*)SettingT_INISettingCollection_vftable;
        INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v0->RemoveSetting((void*)&DAT_1420bb1b8);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420bb1b8));
    } catch (...) {
        throw;
    }
}
