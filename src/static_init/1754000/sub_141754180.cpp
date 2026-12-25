// name: Setting_fPickPocketActorSkillBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1190 is the setting "fPickPocketActorSkillBase")
// sub_141754180: init global GameSetting object (vtable store), virtual register call on singleton, then dtor-guard cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1190;

namespace {
struct SettingGuard {
    void* p;
    ~SettingGuard() { ((Setting*)p)->Destroy(); }
};
}

extern "C" void sub_141754180() {
    SettingGuard g = { &DAT_1420a1190 };
    DAT_1420a1190 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a1190);
}
