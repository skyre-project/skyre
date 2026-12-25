// name: Setting_iCombatFlankingDirectionOffsetCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a2180 is the setting "iCombatFlankingDirectionOffsetCount")
// sub_141761150: init global setting object via vtable, call vfunc on singleton, then destroy global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a2180;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a2180)->Destroy(); }
};
}

extern "C" void sub_141761150() {
    SettingGuard g;
    DAT_1420a2180 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420a2180);
}
