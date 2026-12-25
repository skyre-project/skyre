// name: Setting_fBookLightDiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbcc0 is the setting "fBookLightDiffuseColorB:Interface")
// sub_1417aa330: set DAT_1420bbcc0 to vtable 1417ee3f8, call getter + vfunc+0x10, then sub_140fc2320 on the global (via scope guard).
#include "types/Setting.h"
#include "types/INISettingCollection.h"
struct Setting;
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420bbcc0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420bbcc0)->Destroy(); }
};
}

extern "C" void sub_1417aa330() {
    Guard g;
    DAT_1420bbcc0 = desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420bbcc0);
}
