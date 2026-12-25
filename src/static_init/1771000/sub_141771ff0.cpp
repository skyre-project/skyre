// name: Setting_fPersAdmireResp_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7fe0 is the setting "fPersAdmireResp")
// sub_141771ff0: static-init thunk; stores vftable into global, calls singleton vslot+0x10, registers dtor via scope guard.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a7fe0;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420a7fe0)->Destroy(); }
};
}

extern "C" void sub_141771ff0() {
    Guard g;
    DAT_1420a7fe0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a7fe0);
}
