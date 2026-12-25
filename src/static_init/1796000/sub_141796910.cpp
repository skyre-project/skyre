// name: Setting_sResourcePrefixList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b59d8 is the setting "sResourcePrefixList:Archive")
// sub_141796910: init global vtable ptr, vcall via sub_14019d780() result, then sub_140fc2320(&global).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b59d8;

namespace {
struct Fin {
    ~Fin() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b59d8)); }
};
}

extern "C" void sub_141796910(void) {
    Fin fin;
    DAT_1420b59d8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b59d8);
}
