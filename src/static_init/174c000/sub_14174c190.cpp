// name: Setting_sPronounPosMale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209cb28 is the setting "sPronounPosMale")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14209cb28;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14209cb28)->Destroy(); }
};
}

extern "C" void sub_14174c190() {
    SettingGuard g;
    DAT_14209cb28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209cb28);
}
