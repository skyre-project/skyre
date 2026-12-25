// name: Setting_fSneakLightMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ebf8 is the setting "fSneakLightMult")
// sub_141755bc0: init global GameSetting vtable, call collection vfunc[+0x10] with it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ebf8;

namespace {
struct SetGuard {
    ~SetGuard() { ((Setting*)&DAT_14209ebf8)->Destroy(); }
};
}

extern "C" void sub_141755bc0() {
    SetGuard g;
    DAT_14209ebf8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14209ebf8);
}
