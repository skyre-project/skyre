// name: Setting_fCombatAnticipateTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a15b0 is the setting "fCombatAnticipateTime")
// sub_141758cd0: init global SettingT<GameSettingCollection> vtable, virtual call on sub_1401499e0() result, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a15b0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct GlobalSettingGuard {
    ~GlobalSettingGuard() { ((Setting*)&DAT_1420a15b0)->Destroy(); }
};
}

extern "C" void sub_141758cd0() {
    GlobalSettingGuard g;
    DAT_1420a15b0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* o = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    o->Remove((void*)&DAT_1420a15b0);
}
