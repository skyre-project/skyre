// name: Setting_fTotalTimeThreshold_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4420 is the setting "fTotalTimeThreshold:Pathfinding")
// sub_1417b6d80: sets global Setting vtable, calls vfunc+0x10 on singleton, then cleanup on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4420;

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420d4420)->Destroy(); }
};
}

extern "C" void sub_1417b6d80() {
    Guard g;
    DAT_1420d4420 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420d4420);
}
