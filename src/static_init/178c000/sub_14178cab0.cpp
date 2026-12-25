// name: Setting_iXPRewardSpeechChallengeEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b28b0 is the setting "iXPRewardSpeechChallengeEasy")
// sub_14178cab0: init global GameSettingCollection setting vtable, call vfunc +0x10 on singleton, release global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b28b0;

namespace {
struct SettingRelease {
    void* p;
    ~SettingRelease() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_14178cab0() {
    DAT_1420b28b0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingRelease g = { (void*)&DAT_1420b28b0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b28b0);
}
