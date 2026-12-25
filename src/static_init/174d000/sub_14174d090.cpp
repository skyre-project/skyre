// name: Setting_iSpeechChallengeDifficultyHard_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209dfb0 is the setting "iSpeechChallengeDifficultyHard")
// sub_14174d090: stores SettingT vtable into DAT_14209dfb0, calls getter + vfunc+0x10 with it, then sub_140fc2320 on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209dfb0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209dfb0)->Destroy(); }
};
}

extern "C" void sub_14174d090() {
    SettingGuard g;
    DAT_14209dfb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209dfb0);
}
