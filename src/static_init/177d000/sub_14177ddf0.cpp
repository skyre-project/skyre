// name: Setting_sCreatedPotionNamePrefix_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ac888 is the setting "sCreatedPotionNamePrefix")
// Stores vtable ptr into global, calls virtual on sub_1401499e0() result, then sub_140fc2320 cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ac888;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct Guard {
    ~Guard() { ((Setting*)&DAT_1420ac888)->Destroy(); }
};
}

extern "C" void sub_14177ddf0() {
    Guard g;
    DAT_1420ac888 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420ac888);
}
