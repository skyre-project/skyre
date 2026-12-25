// name: Setting_fMagicTelekinesisThrowMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab328 is the setting "fMagicTelekinesisThrowMax")
// sub_141778f80: stores a SettingT<GameSettingCollection> vtable into a global, calls a virtual on the singleton with it, then runs the global's cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420ab328[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420ab328)->Destroy(); }
};
}

extern "C" void sub_141778f80() {
    SettingGuard g;
    *(void**)DAT_1420ab328 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(DAT_1420ab328);
}
