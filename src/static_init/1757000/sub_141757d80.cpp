// name: Setting_iSoundLevelSilent_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eee0 is the setting "iSoundLevelSilent")
// Stores SettingT<GameSettingCollection> vftable into DAT_14209eee0, calls the virtual slot+0x10 on the getter result, then runs the Setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eee0;

namespace {
struct SettingGuard {
    Setting* s;
    ~SettingGuard() { s->Destroy(); }
};
}

extern "C" void sub_141757d80() {
    DAT_14209eee0 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g = { (Setting*)&DAT_14209eee0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209eee0);
}
