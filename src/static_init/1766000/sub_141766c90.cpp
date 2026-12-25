// name: Setting_fGetHitPainMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6ba0 is the setting "fGetHitPainMult")
// sub_141766c90: installs SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then tears down the global via sub_140fc2320.
#include "types/GameSettingCollection.h"
#include <windows.h>

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_1420a6ba0;

namespace {
struct SettingGuard {
    ~SettingGuard() { Setting_dtor_c2320((void*)&DAT_1420a6ba0); }
};
}

extern "C" void sub_141766c90(void) {
    SettingGuard g;
    DAT_1420a6ba0 = (void*)vtbl_1417e0360;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a6ba0);
}
