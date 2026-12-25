// name: Setting_fAIUseMagicToleranceDegrees_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0668 is the setting "fAIUseMagicToleranceDegrees")
// sub_141750da0: store vftable ptr into global setting, call vslot+0x10 on singleton, then tear down global via sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0668;

namespace {
struct SettingScope {
    ~SettingScope() { ((Setting*)&Setting_fAIUseMagicToleranceDegrees)->Destroy(); }
};
}

extern "C" void sub_141750da0() {
    SettingScope guard;
    Setting_fAIUseMagicToleranceDegrees = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&Setting_fAIUseMagicToleranceDegrees);
}
