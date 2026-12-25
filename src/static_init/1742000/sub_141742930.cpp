// name: Setting_fMsWaterCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079c88 is the setting "fMsWaterCount:BudgetCaps")
// sub_141742930: init global SettingT vptr, call vfunc+0x10 on singleton, then destroy global setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_142079c88[];
extern "C" char DAT_1417ee3f8[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141742930() {
    SettingGuard g = { (Setting*)DAT_142079c88 };
    *(void**)DAT_142079c88 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)DAT_142079c88);
}
