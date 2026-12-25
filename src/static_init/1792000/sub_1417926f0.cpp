// name: Setting_uRegionSoundsAllowedPerUpdate_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b4a70 is the setting "uRegionSoundsAllowedPerUpdate:Audio")
// sub_1417926f0: set INI setting vtable global, invoke vslot+0x10 on sub_14019d780 result, then cleanup via guard dtor.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char desc_1417ee3f8[];
extern "C" void* DAT_1420b4a70;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420b4a70)); }
};
}

extern "C" void sub_1417926f0(void) {
    SettingGuard g;
    DAT_1420b4a70 = (void*)desc_1417ee3f8;
    INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v0->RemoveSetting((void*)&DAT_1420b4a70);
}
