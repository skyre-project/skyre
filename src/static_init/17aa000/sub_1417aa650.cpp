// name: Setting_fInventoryLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbbd0 is the setting "fInventoryLight2DiffuseColorR:Interface")
// sub_1417aa650: stores a vtable into DAT_1420bbbd0, calls a vfunc on sub_14019d780's result, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bbbd0;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420bbbd0)->Destroy(); }
};
}

extern "C" void sub_1417aa650() {
    Guard g;
    DAT_1420bbbd0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420bbbd0);
}
