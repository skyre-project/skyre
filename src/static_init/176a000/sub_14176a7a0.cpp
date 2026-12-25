// name: Setting_fVATSGrenadeSuccessExplodeTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5700 is the setting "fVATSGrenadeSuccessExplodeTimer")
// sub_14176a7a0: set global setting vtable, call collection vfunc+0x10 with it, then destroy the global setting
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a5700[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_14176a7a0() {
    *(void**)DAT_1420a5700 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)DAT_1420a5700 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a5700);
}
