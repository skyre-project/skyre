// name: Setting_fMagicResistActorSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aada0 is the setting "fMagicResistActorSkillBase")
// sub_141778710: init global SettingT<GameSettingCollection> at 1420aada0, call vfunc+0x10 on singleton, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aada0[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_1420aada0)->Destroy(); }
};
}

extern "C" void sub_141778710(void) {
    SettingDtorGuard g;
    *(void**)DAT_1420aada0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420aada0);
}
