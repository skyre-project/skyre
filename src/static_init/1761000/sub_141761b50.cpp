// name: Setting_fAIPowerAttackNPCChance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5250 is the setting "fAIPowerAttackNPCChance")
// sub_141761b50: init global setting object vtable, call virtual at +0x10 on GameSettingCollection singleton, then dtor the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a5250[];

namespace {
struct SettingDtorGuard {
    void* p;
    ~SettingDtorGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141761b50() {
    *(void**)DAT_1420a5250 = (void*)SettingT_GameSettingCollection_vftable;
    SettingDtorGuard g = { (void*)DAT_1420a5250 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a5250);
}
