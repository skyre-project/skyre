// name: Setting_uRefCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420798c8 is the setting "uRefCount:BudgetCaps")
// sub_141743150: init global setting object vptr, call vfunc+0x10 on singleton with it, then finalize it.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" char DAT_1420798c8[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141743150() {
    *(void**)DAT_1420798c8 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g{ (Setting*)DAT_1420798c8 };
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_1420798c8);
}
