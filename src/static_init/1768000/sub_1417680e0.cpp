// name: Setting_fKnockdownDamageBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7230 is the setting "fKnockdownDamageBase")
// sub_1417680e0: init static SettingT<GameSettingCollection> global, register it with the collection, then teardown.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7230;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a7230)->Destroy(); }
};
}

extern "C" void sub_1417680e0() {
    DAT_1420a7230 = SettingT_GameSettingCollection_vftable;
    {
        SettingGuard g;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a7230);
    }
}
