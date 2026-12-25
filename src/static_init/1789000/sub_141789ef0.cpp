// name: Setting_fLodDistance_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06c8 is the setting "fLodDistance:LOD")
// sub_141789ef0: set DAT_1420b06c8 to vftable, call singleton vslot+0x10 with &DAT_1420b06c8, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_1420b06c8;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420b06c8)->Destroy(); }
};
}

extern "C" void sub_141789ef0() {
    Guard g;
    DAT_1420b06c8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420b06c8);
}
