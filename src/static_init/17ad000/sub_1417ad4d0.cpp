// name: Setting_fObjectLODMax_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc848 is the setting "fObjectLODMax:LOD")
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420bc848;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420bc848)->Destroy(); }
};
}

extern "C" void sub_1417ad4d0() {
    Guard g;
    DAT_1420bc848 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting(&DAT_1420bc848);
}
