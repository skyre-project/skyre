// name: Setting_fSpecialLootMinZoneLevelBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142078f70 is the setting "fSpecialLootMinZoneLevelBase")
// sub_1417410f0: set GameSettingCollection vtable on global, virtual-call it via sub_1401499e0, then sub_140fc2320 cleanup on exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_142078f70;
extern "C" char DAT_1417e0360[];

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_142078f70)->Destroy(); }
};
}

extern "C" void sub_1417410f0() {
    SettingGuard g;
    DAT_142078f70 = SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_142078f70);
}
