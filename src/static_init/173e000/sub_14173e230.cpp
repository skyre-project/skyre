// name: Setting_iLockLevelMaxVeryEasy_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142077380 is the setting "iLockLevelMaxVeryEasy")
// sub_14173e230: init global SettingT vtable, call getter, vslot+0x10 dispatch, then cleanup sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_142077380;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct CleanupGuard {
    ~CleanupGuard() { ((Setting*)&DAT_142077380)->Destroy(); }
};
}

extern "C" void sub_14173e230(void) {
    CleanupGuard g;
    DAT_142077380 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142077380);
}
