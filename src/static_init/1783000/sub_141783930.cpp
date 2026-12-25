// name: Setting_sOptional_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0140 is the setting "sOptional")
// Sets SettingT<GameSettingCollection> vftable on global, calls virtual +0x10 on singleton, then releases global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420b0140[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    char* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141783930() {
    SettingGuard g;
    g.p = DAT_1420b0140;
    *(void**)DAT_1420b0140 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420b0140);
}
