// name: Setting_fArrowSpeedMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7308 is the setting "fArrowSpeedMult")
// Stores SettingT<GameSettingCollection> vftable into global, calls singleton vslot+0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7308;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingCleanup {
    ~SettingCleanup() { ((Setting*)&DAT_1420a7308)->Destroy(); }
};
}

extern "C" void sub_141762410() {
    SettingCleanup guard;
    DAT_1420a7308 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)&DAT_1420a7308);
}
