// name: Setting_fRumbleHitStrength_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9810 is the setting "fRumbleHitStrength")
// sub_141773800: init global GameSettingCollection setting via vtable slot 0x10, then tear down via sub_140fc2320.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9810;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a9810)); }
};
}

extern "C" void sub_141773800(void) {
    SettingGuard g;
    DAT_1420a9810 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a9810);
}
