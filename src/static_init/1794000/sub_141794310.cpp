// name: Setting_uiCompression_SaveGame_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5588 is the setting "uiCompression:SaveGame")
// sub_141794310: set global vtbl ptr, call sub_14019d780, virtual slot 0x10 on result, then sub_140fc2320 cleanup via guard
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b5588;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b5588)); }
};
}

extern "C" void sub_141794310(void) {
    SettingGuard g;
    DAT_1420b5588 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420b5588);
}
