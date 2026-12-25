// name: Setting_fCombatMoveToActorBufferDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4cb0 is the setting "fCombatMoveToActorBufferDistance")
// sub_141764c10: set global GameSettingCollection vftable, call getter + vslot 2 on result, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4cb0[];

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)DAT_1420a4cb0)->Destroy(); }
};
}

extern "C" void sub_141764c10(void) {
    SettingCleanup guard;
    *(void**)DAT_1420a4cb0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a4cb0);
}
