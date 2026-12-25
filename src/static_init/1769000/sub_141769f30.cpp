// name: Setting_fStaminaBlockStaggerMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7b90 is the setting "fStaminaBlockStaggerMult")
// Sets DAT_1420a7b90 to the SettingT<GameSettingCollection> vtable, dispatches via the collection's vfunc +0x10, then releases the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7b90;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7b90)->Destroy(); }
};
}

extern "C" void sub_141769f30() {
    SettingGuard g;
    DAT_1420a7b90 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7b90);
}
