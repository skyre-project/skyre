// name: Setting_fQuestCinematicObjectiveFadeInDelay_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc80 is the setting "fQuestCinematicObjectiveFadeInDelay")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;
extern "C" char DAT_1420adc80[];
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420adc80)->Destroy(); }
};
}

extern "C" void sub_14177aab0() {
    SettingGuard g;
    *(void**)DAT_1420adc80 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)DAT_1420adc80);
}
