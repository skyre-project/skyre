// name: Setting_fQuestCinematicObjectiveFadeOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adc68 is the setting "fQuestCinematicObjectiveFadeOut")
// Sets up the global GameSettingCollection setting object, calls its vslot+0x10 with it, then destroys it on scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adc68;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420adc68)->Destroy(); }
};
}

extern "C" void sub_14177ab00() {
    SettingGuard g;
    DAT_1420adc68 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420adc68);
}
