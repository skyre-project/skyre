// name: Setting_iMineDisarmExperience_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a64c8 is the setting "iMineDisarmExperience")
// sub_14176d3b0: store vtable ptr into DAT_1420a64c8, virtual call on sub_1401499e0() result, then release via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a64c8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420a64c8)->Destroy(); }
};
}

extern "C" void sub_14176d3b0() {
    SettingGuard g;
    DAT_1420a64c8 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420a64c8);
}
