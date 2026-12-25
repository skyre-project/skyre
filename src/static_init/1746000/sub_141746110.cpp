// name: Setting_iLevCharLevelDifferenceMax_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207acb8 is the setting "iLevCharLevelDifferenceMax")
// Stores SettingT<GameSettingCollection> vtable into global, calls GetSingleton-style getter, virtual +0x10 with &global, then releases global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207acb8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_14207acb8)->Destroy(); }
};
}

extern "C" void sub_141746110(void) {
    DAT_14207acb8 = SettingT_GameSettingCollection_vftable;
    SettingGuard g;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(&DAT_14207acb8);
}
