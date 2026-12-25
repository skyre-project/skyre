// name: Setting_sRSMMouthTypes_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adef0 is the setting "sRSMMouthTypes")
// sub_1417856e0: stores vtable 0x1417e0360 into DAT_1420adef0, virtual-calls sub_1401499e0() result, then sub_140fc2320(&DAT_1420adef0) on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adef0;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sRSMMouthTypes)->Destroy(); }
};
}

extern "C" void sub_1417856e0() {
    SettingGuard g;
    Setting_sRSMMouthTypes = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_sRSMMouthTypes);
}
