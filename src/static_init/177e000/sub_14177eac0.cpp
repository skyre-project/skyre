// name: Setting_sEffectsListDisplayHours_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aef70 is the setting "sEffectsListDisplayHours")
// sub_14177eac0: stores SettingT vftable into global, calls vfunc+0x10 on sub_1401499e0() result, then dtor-style cleanup of the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aef70;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420aef70)->Destroy(); }
};
}

extern "C" void sub_14177eac0() {
    SettingGuard g;
    DAT_1420aef70 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420aef70);
}
