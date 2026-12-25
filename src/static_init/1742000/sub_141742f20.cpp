// name: Setting_uLightCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420799e8 is the setting "uLightCount:BudgetCaps")
// sub_141742f20: store vtable into global setting object, call virtual slot 0x10 on sub_14019d780() result, then sub_140fc2320 on the global at scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420799e8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Guard {
    ~Guard() { ((Setting*)DAT_1420799e8)->Destroy(); }
};
}

extern "C" void sub_141742f20(void) {
    Guard g;
    *(void**)DAT_1420799e8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420799e8);
}
