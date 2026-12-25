// name: Setting_iTake_CameraPath_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5dc8 is the setting "iTake:CameraPath")
// sub_141795d10: store INISettingCollection vtable into global, call virtual slot +0x10 on sub_14019d780() result, then sub_140fc2320(&global) via guard dtor.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5dc8;

namespace {
struct Guard {
    ~Guard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b5dc8)); }
};
}

extern "C" void sub_141795d10() {
    Guard g;
    DAT_1420b5dc8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b5dc8);
}
