// name: Setting_fSneakActionMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209eca0 is the setting "fSneakActionMult")
// sub_141755670: set global Setting vtable, call singleton vfunc+0x10 with &global, then release the Setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209eca0;
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_141755670() {
    DAT_14209eca0 = SettingT_GameSettingCollection_vftable;
    SettingGuard g{ (Setting*)&DAT_14209eca0 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove(&DAT_14209eca0);
}
