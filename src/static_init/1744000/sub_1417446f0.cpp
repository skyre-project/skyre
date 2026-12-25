// name: Setting_sMonthApril_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a270 is the setting "sMonthApril")
// sub_1417446f0: init GameSettingCollection setting global via vtable, virtual dispatch, then dtor
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14207a270;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14207a270)); }
};
}

extern "C" void sub_1417446f0() {
    SettingGuard g;
    DAT_14207a270 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14207a270);
}
