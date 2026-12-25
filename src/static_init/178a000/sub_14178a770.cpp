// name: Setting_fActionPointsFOVBase_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0d40 is the setting "fActionPointsFOVBase")
// sub_14178a770: store SettingT vtable into global, vcall via sub_1401499e0 result, then sub_140fc2320 cleanup
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0d40;

namespace {
struct SettingGuard {
    ~SettingGuard() { ((Setting*)&DAT_1420b0d40)->Destroy(); }
};
}

extern "C" void sub_14178a770() {
    SettingGuard g;
    DAT_1420b0d40 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420b0d40);
}
