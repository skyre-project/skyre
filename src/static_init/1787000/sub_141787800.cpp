// name: Setting_sSneakAttack_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420af6d8 is the setting "sSneakAttack")
// sub_141787800: stores SettingT<GameSettingCollection> vftable into global, calls vtbl+0x10 on sub_1401499e0() result, then tears down global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420af6d8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    Setting* p;
    __forceinline ~SettingDtorGuard() { p->Destroy(); }
};
}

extern "C" void sub_141787800() {
    *(void**)DAT_1420af6d8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingDtorGuard g = { (Setting*)DAT_1420af6d8 };
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420af6d8);
}
