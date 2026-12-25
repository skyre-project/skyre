// name: Setting_fSneakStealthBoyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209edd8 is the setting "fSneakStealthBoyMult")
// sub_141755f80: init global SettingT vptr, register with GameSettingCollection vfunc+0x10, then run SettingT dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209edd8;
namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_14209edd8)->Destroy(); }
};
}
extern "C" void sub_141755f80(void) {
    SettingDtorGuard g;
    DAT_14209edd8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209edd8);
}
