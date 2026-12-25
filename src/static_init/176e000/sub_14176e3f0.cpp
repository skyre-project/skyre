// name: Setting_fBuoyancyMultBody_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9390 is the setting "fBuoyancyMultBody")
// sub_14176e3f0: set global setting vtable ptr, vcall on GameSettingCollection singleton, then release global via sub_140fc2320.
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a9390;

namespace {
struct SettingGlobalGuard {
    ~SettingGlobalGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a9390)); }
};
}

extern "C" void sub_14176e3f0() {
    SettingGlobalGuard g;
    DAT_1420a9390 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9390);
}
