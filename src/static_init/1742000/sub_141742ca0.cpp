// name: Setting_uEmittersCount_BudgetCaps_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142079940 is the setting "uEmittersCount:BudgetCaps")
// Stores vtable into global SettingT, calls vfunc+0x10 on singleton, then destroys the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_142079940;

namespace {
struct GlobalDtorGuard {
    ~GlobalDtorGuard() { ((Setting*)&DAT_142079940)->Destroy(); }
};
}

extern "C" void sub_141742ca0() {
    GlobalDtorGuard guard;
    DAT_142079940 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_142079940);
}
