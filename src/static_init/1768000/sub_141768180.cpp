// name: Setting_fLargeProjectilePickBufferSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a49e0 is the setting "fLargeProjectilePickBufferSize")
// SettingT<GameSettingCollection> global: store vftable, register with collection via vcall, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a49e0[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)DAT_1420a49e0)->Destroy(); }
};
}

extern "C" void sub_141768180()
{
    SettingGuard g;
    *(void**)DAT_1420a49e0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)DAT_1420a49e0);
}
