// name: Setting_uWaterMemory_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799d0 is the setting "uWaterMemory:BudgetCaps")
// sub_141743420: static init thunk, sets up global Setting at DAT_1420799d0 and registers it via vcall at +0x10.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420799d0;

namespace {
struct SettingTeardown {
    ~SettingTeardown() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420799d0)); }
};
}

extern "C" void sub_141743420() {
    SettingTeardown guard;
    DAT_1420799d0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420799d0);
}
