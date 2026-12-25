// name: Setting_fBleedoutRecover_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1388 is the setting "fBleedoutRecover")
// sub_1417515c0: init global SettingT<GameSettingCollection> vtbl, call vfunc+0x10 on singleton, dtor global
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a1388;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a1388)); }
};
}

extern "C" void sub_1417515c0() {
    SettingGuard g;
    DAT_1420a1388 = vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a1388);
}
