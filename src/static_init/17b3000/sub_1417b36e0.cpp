// name: Setting_fTimePerSubStep_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17c0 is the setting "fTimePerSubStep:HAVOK")
// sub_1417b36e0: install vtable into global INI setting, dispatch slot 0x10 on sub_14019d780() result, then release global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d17c0;

namespace {
struct SettingRelease {
    Setting* p;
    ~SettingRelease() { p->Destroy(); }
};
}

extern "C" void sub_1417b36e0() {
    SettingRelease g = { (Setting*)&DAT_1420d17c0 };
    DAT_1420d17c0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d17c0);
}
