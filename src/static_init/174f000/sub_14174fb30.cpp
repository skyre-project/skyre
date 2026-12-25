// name: Setting_fAIHeadTrackDialoguePickNewOffsetTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a00e0 is the setting "fAIHeadTrackDialoguePickNewOffsetTimer")
// sub_14174fb30: init global setting-vtable slot, dispatch virtual on factory result, then destroy the setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a00e0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a00e0)->Destroy(); }
};
}

extern "C" void sub_14174fb30(void)
{
    SettingGuard g;
    DAT_1420a00e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_1420a00e0);
}
