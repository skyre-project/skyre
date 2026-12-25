// name: Setting_uGeometryCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079958 is the setting "uGeometryCount:BudgetCaps")
// Stores vtable into global setting object, calls manager vfunc +0x10 on it, then runs the setting's cleanup via RAII guard.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_142079958[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SetGuard {
    char* p;
    ~SetGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141742d40() {
    SetGuard g{DAT_142079958};
    *(void**)DAT_142079958 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_142079958);
}
