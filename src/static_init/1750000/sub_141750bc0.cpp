// name: Setting_fAISpectatorThreatDistExplosion_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0248 is the setting "fAISpectatorThreatDistExplosion")
// sub_141750bc0: init global SettingT<GameSettingCollection> at DAT_1420a0248, register via getter vcall +0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a0248[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    char* p;
    __forceinline ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141750bc0() {
    *(void**)DAT_1420a0248 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { DAT_1420a0248 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a0248);
}
