// name: Setting_iRemoveExcessDeadComplexCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a9bd0 is the setting "iRemoveExcessDeadComplexCount")
// sub_1417768c0: static-init thunk; sets vftable global, calls singleton vfunc+0x10 with it, then dtor via RAII guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a9bd0;
extern "C" char DAT_1417e0360[];

namespace {
struct Cleanup {
    ~Cleanup() { ((Setting*)&DAT_1420a9bd0)->Destroy(); }
};
}

extern "C" void sub_1417768c0() {
    Cleanup c;
    DAT_1420a9bd0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a9bd0);
}
