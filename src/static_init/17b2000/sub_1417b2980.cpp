// name: Setting_bAutoViewDistance_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cfa08 is the setting "bAutoViewDistance:Display")
// sub_1417b2980: set DAT_1420cfa08 to vtable, call getter + vfunc+0x10 with it, then cleanup via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420cfa08;

namespace {
struct SettingHolder {
    ~SettingHolder() { ((Setting*)&DAT_1420cfa08)->Destroy(); }
};
}

extern "C" void sub_1417b2980() {
    SettingHolder h;
    DAT_1420cfa08 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420cfa08);
}
