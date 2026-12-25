// name: Setting_sLoadWhilePlaying_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac450 is the setting "sLoadWhilePlaying")
// sub_141781400: init global Setting vptr, call virtual register on singleton, destruct global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac450;

namespace {
struct SettingGuard {
    void* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141781400() {
    SettingGuard g{ &DAT_1420ac450 };
    DAT_1420ac450 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420ac450);
}
