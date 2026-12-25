// name: Setting_bEssentialTakeNoDamage_GamePlay_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b71e0 is the setting "bEssentialTakeNoDamage:GamePlay")
// sub_14179aed0: init INISettingCollection setting global (vtable store, virtual register call, teardown on scope exit)
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b71e0;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b71e0)); }
};
}

extern "C" void sub_14179aed0() {
    SettingGuard g;
    DAT_1420b71e0 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b71e0);
}
