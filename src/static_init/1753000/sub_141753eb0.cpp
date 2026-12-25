// name: Setting_fMaxSandboxRescanSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0938 is the setting "fMaxSandboxRescanSeconds")
// sub_141753eb0: init global SettingT object, call collection vfunc+0x10 with it, then release it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0938;

namespace {
struct Guard {
    Setting* p;
    ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141753eb0() {
    DAT_1420a0938 = SettingT_GameSettingCollection_vftable;
    Guard g{ (Setting*)&DAT_1420a0938 };
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove(&DAT_1420a0938);
}
