// name: Setting_uGeometryCountInterior_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079ad8 is the setting "uGeometryCountInterior:BudgetCaps")
// sub_141742d90: set global setting vtable ptr, virtual-call via sub_14019d780 result, then finalize via guard dtor.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079ad8;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141742d90(void) {
    SettingGuard g = { (void*)&DAT_142079ad8 };
    DAT_142079ad8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_142079ad8);
}
