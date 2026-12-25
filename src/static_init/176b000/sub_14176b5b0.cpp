// name: Setting_fVATSTargetFOVMultFar_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6240 is the setting "fVATSTargetFOVMultFar")
// sub_14176b5b0: init DAT_1420a6240 with vtable, call singleton vfunc+0x10 with it, then tear down via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a6240[];

namespace {
struct TeardownGuard {
    ~TeardownGuard() { ((Setting*)DAT_1420a6240)->Destroy(); }
};
}

extern "C" void sub_14176b5b0(void) {
    TeardownGuard g;
    *(void**)DAT_1420a6240 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420a6240);
}
