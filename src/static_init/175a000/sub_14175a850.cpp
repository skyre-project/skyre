// name: Setting_fCombatCoverLedgeOffsetDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a24c8 is the setting "fCombatCoverLedgeOffsetDistance")
// sub_14175a850: install SettingT<GameSettingCollection> vtable into global, call vfunc+0x10 on a singleton, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a24c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a24c8)->Destroy(); }
};
}

extern "C" void sub_14175a850(void) {
    SettingGuard g;
    DAT_1420a24c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a24c8);
}
