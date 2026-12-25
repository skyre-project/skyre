// name: Setting_fAiAcquireKillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f7b0 is the setting "fAiAcquireKillBase")
// sub_1417511b0: store SettingT<GameSettingCollection> vtable into global, register via singleton vfunc +0x10, dtor at scope end.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f7b0;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209f7b0)->Destroy(); }
};
}

extern "C" void sub_1417511b0(void) {
    SettingGuard g;
    DAT_14209f7b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f7b0);
}
