// name: Setting_fFollowRunMinSlowdownMultiplier_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0d28 is the setting "fFollowRunMinSlowdownMultiplier")
// sub_141752fb0: init global GameSettingCollection setting vtable, call getter + vslot 0x10, then cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0d28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a0d28)->Destroy(); }
};
}

extern "C" void sub_141752fb0() {
    SettingGuard g;
    DAT_1420a0d28 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a0d28);
}
