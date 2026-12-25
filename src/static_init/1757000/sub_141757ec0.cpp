// name: Setting_iVoicePointsDefault_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1298 is the setting "iVoicePointsDefault")
// sub_141757ec0: init global GameSetting object (vtable store), virtual call on singleton, then dtor via guard
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a1298[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)DAT_1420a1298)->Destroy(); }
};
}

extern "C" void sub_141757ec0() {
    SettingCleanup guard;
    *(void**)DAT_1420a1298 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a1298);
}
