// name: Setting_sHandToHandIcon_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142079da8 is the setting "sHandToHandIcon")
// sub_1417435d0: static init, sets vtable of global setting, registers via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_142079da8[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)DAT_142079da8)->Destroy(); }
};
}

extern "C" void sub_1417435d0(void) {
    SettingDtorGuard g;
    *(void**)DAT_142079da8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_142079da8);
}
