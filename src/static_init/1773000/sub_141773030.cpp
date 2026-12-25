// name: Setting_fPotionT1AleDurMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9270 is the setting "fPotionT1AleDurMult")
// Stores SettingT vtable into a global, calls vfunc+0x10 on the GameSettingCollection singleton, then runs the setting dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a9270;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a9270)->Destroy(); }
};
}

extern "C" void sub_141773030() {
    SettingGuard g;
    DAT_1420a9270 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_1420a9270);
}
