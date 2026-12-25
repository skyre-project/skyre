// name: Setting_rDebugTextColor_Menu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d30b0 is the setting "rDebugTextColor:Menu")
// sub_1417b5900: init global setting object (vtable store), call virtual on INI collection, dtor the global.
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d30b0;

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420d30b0)); }
};
}

extern "C" void sub_1417b5900() {
    SettingDtorGuard g;
    DAT_1420d30b0 = SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting(&DAT_1420d30b0);
}
