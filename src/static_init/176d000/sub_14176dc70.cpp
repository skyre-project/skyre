// name: Setting_bRegenNPCMagickaDuringCast_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9708 is the setting "bRegenNPCMagickaDuringCast")
// Init global GameSettingCollection setting: set vtable, call virtual slot 2 on singleton, then dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9708;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingDtorGuard {
    ~SettingDtorGuard() { ((Setting*)&DAT_1420a9708)->Destroy(); }
};
}

extern "C" void sub_14176dc70(void) {
    SettingDtorGuard g;
    DAT_1420a9708 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a9708);
}
