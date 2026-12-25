// name: Setting_bEnableGrassFade_Grass_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420794e8 is the setting "bEnableGrassFade:Grass")
// sub_141741e60: store vtable into DAT_1420794e8, vcall manager+0x10 with &DAT_1420794e8, then sub_140fc2320(&DAT_1420794e8).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420794e8;

namespace {
struct Cleanup {
    Setting* s;
    ~Cleanup() { s->Destroy(); }
};
}

extern "C" void sub_141741e60() {
    DAT_1420794e8 = (void*)SettingT_INISettingCollection_vftable;
    Cleanup c{ (Setting*)&DAT_1420794e8 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420794e8);
}
