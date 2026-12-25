// name: Setting_sBumpFadeColor_Weather_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420777d8 is the setting "sBumpFadeColor:Weather")
// sub_14173f660: store SettingT<INISettingCollection> vtable into global, call vfunc +0x10 on singleton, then cleanup.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" void* DAT_1420777d8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Cleanup {
    ~Cleanup() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420777d8)); }
};
}

extern "C" void sub_14173f660() {
    Cleanup c;
    DAT_1420777d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420777d8);
}
