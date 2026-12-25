// name: Setting_fVATSMeleeWarpDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a5760 is the setting "fVATSMeleeWarpDistanceMult")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a5760;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a5760)->Destroy(); }
};
}

// Sets the GameSettingCollection setting vtable, dispatches vslot 0x10 on the getter result, then tears the setting down.
extern "C" void sub_14176abb0() {
    SettingGuard g;
    DAT_1420a5760 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* r = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    r->Remove(&DAT_1420a5760);
}
