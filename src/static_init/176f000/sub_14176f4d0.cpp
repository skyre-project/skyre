// name: Setting_fDiffMultHPToPCVE_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa578 is the setting "fDiffMultHPToPCVE")
// Static-init thunk: registers SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on the singleton, then runs the global's dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa578;

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176f4d0() {
    SettingGuard g = { (Setting*)&DAT_1420aa578 };
    DAT_1420aa578 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420aa578);
}
