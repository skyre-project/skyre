// name: Setting_fMsGeometryCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c58 is the setting "fMsGeometryCount:BudgetCaps")
// sub_141742700: store SettingT<INISettingCollection> vftable into global, call getter + virtual slot 0x10, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079c58;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Guard {
    Setting* p;
    Guard(Setting* q) : p(q) {}
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141742700() {
    DAT_142079c58 = (void*)SettingT_INISettingCollection_vftable;
    Guard g((Setting*)&DAT_142079c58);
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079c58);
}
