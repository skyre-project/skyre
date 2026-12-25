// name: Setting_fCombatMagicParalyzeMinCastTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2f78 is the setting "fCombatMagicParalyzeMinCastTime")
// sub_14175e130: store SettingT vtable into global, call getter, dispatch vslot 0x10 on result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a2f78;

namespace {
struct SetGuard {
    void** slot;
    ~SetGuard() { ((Setting*)slot)->Destroy(); }
};
}

extern "C" void sub_14175e130() {
    SetGuard g = { (void**)&DAT_1420a2f78 };
    DAT_1420a2f78 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a2f78);
}
