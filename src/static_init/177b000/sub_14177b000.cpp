// name: Setting_fStatsStarLookAtX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420adb30 is the setting "fStatsStarLookAtX")
// sub_14177b000: init DAT_1420adb30 with SettingT<GameSettingCollection> vtable, call vfunc+0x10 on singleton, then sub_140fc2320 on it at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420adb30;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420adb30)->Destroy(); }
};
}

extern "C" void sub_14177b000(void) {
    SettingGuard g;
    DAT_1420adb30 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove((void*)&DAT_1420adb30);
}
