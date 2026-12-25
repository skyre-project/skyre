// name: Setting_fCombatRestoreHealthPercentMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2d68 is the setting "fCombatRestoreHealthPercentMax")
// Static-init thunk: install SettingT<GameSettingCollection> vtable into DAT_1420a2d68, call vfunc+0x10 on singleton, then dtor.
#include "types/GameSettingCollection.h"
#include <windows.h>

struct Setting { void** vt; };

extern "C" char desc_1417e0360[];
extern "C" Setting DAT_1420a2d68;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { Setting_dtor_c2320(p); }
};
}

extern "C" void sub_14175f760(void) {
    DAT_1420a2d68.vt = (void**)desc_1417e0360;
    SettingGuard g = { &DAT_1420a2d68 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a2d68);
}
