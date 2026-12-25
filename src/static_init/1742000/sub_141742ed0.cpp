// name: Setting_uHavokTriCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079bb0 is the setting "uHavokTriCountInterior:BudgetCaps")
// sub_141742ed0: store vtable into DAT_142079bb0, virtual-call on sub_14019d780() result, then cleanup via sub_140fc2320.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void* DAT_142079bb0;
extern "C" char DAT_1417ee3f8[];

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)&DAT_142079bb0)->Destroy(); }
};
}

extern "C" void sub_141742ed0() {
    Cleanup c;
    DAT_142079bb0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_142079bb0);
}
