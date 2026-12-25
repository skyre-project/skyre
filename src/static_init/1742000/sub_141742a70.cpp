// name: Setting_uActorRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420798e0 is the setting "uActorRefCount:BudgetCaps")
// sub_141742a70: store vtable into DAT_1420798e0, call getter + vslot 0x10 on it, then sub_140fc2320 on it at scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420798e0;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141742a70(void) {
    SettingGuard g = { &DAT_1420798e0 };
    DAT_1420798e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420798e0);
}
