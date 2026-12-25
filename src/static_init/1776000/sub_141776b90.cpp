// name: Setting_iTrainingJourneymanSkill_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8748 is the setting "iTrainingJourneymanSkill")
// sub_141776b90: install SettingT vtable in global, call virtual on collection, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a8748;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a8748)->Destroy(); }
};
}

extern "C" void sub_141776b90() {
    SettingGuard g;
    DAT_1420a8748 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a8748);
}
