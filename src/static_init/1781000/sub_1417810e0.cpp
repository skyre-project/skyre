// name: Setting_sLeaveMarker_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420acd38 is the setting "sLeaveMarker")
// sub_1417810e0: init global GameSettingCollection setting vtable, dispatch vfunc+0x10 on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420acd38[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420acd38)->Destroy(); }
};
}

extern "C" void sub_1417810e0() {
    SettingGuard g;
    *(void**)DAT_1420acd38 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)DAT_1420acd38);
}
