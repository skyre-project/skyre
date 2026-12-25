// name: Setting_fVATSStealthMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7aa0 is the setting "fVATSStealthMult")
// sub_14176b2e0: static init thunk; stores vtable into global, calls factory + vfunc +0x10, then dtor on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7aa0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7aa0)->Destroy(); }
};
}

extern "C" void sub_14176b2e0(void) {
    SettingGuard g;
    DAT_1420a7aa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7aa0);
}
