// name: Setting_iAIFleeMaxHitCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4440 is the setting "iAIFleeMaxHitCount")
// sub_14176ca50: init global GameSetting vtable, virtual-dispatch on singleton with it, then dtor the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4440[];

namespace {
struct SettingGuard {
    Setting* p;
    ~SettingGuard() { p->Destroy(); }
};
}

extern "C" void sub_14176ca50() {
    {
        SettingGuard g{ (Setting*)DAT_1420a4440 };
        *(char**)DAT_1420a4440 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(DAT_1420a4440);
    }
}
