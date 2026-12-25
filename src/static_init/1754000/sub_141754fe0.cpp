// name: Setting_fSandboxDurationMultSleeping_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0ad0 is the setting "fSandboxDurationMultSleeping")
// sub_141754fe0: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on singleton, then dtor-call the global.
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a0ad0;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_1420a0ad0)); }
};
}

extern "C" void sub_141754fe0() {
    SettingGuard g;
    DAT_1420a0ad0 = (void*)vtbl_1417e0360;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a0ad0);
}
