// name: Setting_sRSMCheekboneHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae010 is the setting "sRSMCheekboneHeight")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae010;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&Setting_sRSMCheekboneHeight)->Destroy(); }
};
}

extern "C" void sub_141784ab0(void) {
    SettingGuard g;
    Setting_sRSMCheekboneHeight = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&Setting_sRSMCheekboneHeight);
}
