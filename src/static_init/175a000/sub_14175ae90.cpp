// name: Setting_fCombatDetectionLostCheckNoticedDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a3950 is the setting "fCombatDetectionLostCheckNoticedDistance")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a3950;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a3950)->Destroy(); }
};
}

extern "C" void sub_14175ae90(void) {
    SettingGuard g;
    DAT_1420a3950 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a3950);
}
