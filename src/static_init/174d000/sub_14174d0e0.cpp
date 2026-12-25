// name: Setting_iSpeechChallengeDifficultyVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209df68 is the setting "iSpeechChallengeDifficultyVeryEasy")
// sub_14174d0e0: init DAT_14209df68 with SettingT vftable, call singleton vfunc+0x10, then release the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209df68;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209df68)->Destroy(); }
};
}

extern "C" void sub_14174d0e0() {
    SettingGuard g;
    DAT_14209df68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209df68);
}
