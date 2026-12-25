// name: Setting_bUseMultibounds_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ba68 is the setting "bUseMultibounds:General")
// sub_141748c60: store SettingT<INISettingCollection> vtable into global, dispatch via manager vtable +0x10, then release the global's Setting.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_14207ba68;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207ba68)->Destroy(); }
};
}

extern "C" void sub_141748c60() {
    DAT_14207ba68 = (void*)SettingT_INISettingCollection_vftable;
    SettingGuard g;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_14207ba68);
}
