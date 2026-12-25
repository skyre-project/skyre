// name: Setting_fCombatSneak1HSwordMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b3a8 is the setting "fCombatSneak1HSwordMult")
// sub_1417474d0: init DAT_14207b3a8 to SettingT vftable, call vfunc on sub_1401499e0() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <new>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_14207b3a8;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207b3a8)->Destroy(); }
};
}

extern "C" void sub_1417474d0() {
    DAT_14207b3a8 = (void*)SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207b3a8);
}
