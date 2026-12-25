// name: Setting_fDetectEventDistanceVeryLoudMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209efa0 is the setting "fDetectEventDistanceVeryLoudMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209efa0;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

// Installs the GameSettingCollection vftable into a global setting and runs its dispatch/teardown.
extern "C" void sub_141751f20(void) {
    SettingGuard g = { (Setting*)&DAT_14209efa0 };
    DAT_14209efa0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_14209efa0);
}
