// name: Setting_bPreloadLinkedInteriors_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207bab0 is the setting "bPreloadLinkedInteriors:General")
// sub_141748c10: stores vtable to DAT_14207bab0, calls vfunc+0x10 on sub_14019d780() result, then dtor-style cleanup of the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207bab0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207bab0)->Destroy(); }
};
}

extern "C" void sub_141748c10() {
    SettingGuard g;
    DAT_14207bab0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_14207bab0);
}
