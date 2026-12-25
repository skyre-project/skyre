// name: Setting_fEyeHeadingMaxOffsetEmotionNeutral_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420b0670 is the setting "fEyeHeadingMaxOffsetEmotionNeutral")
// sub_1417893a0: stores SettingT<GameSettingCollection> vftable into DAT_1420b0670, registers it via vcall +0x10 on the collection, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420b0670;

extern "C" void sub_1417893a0(void) {
    try {
        DAT_1420b0670 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420b0670);
        ((Setting*)&DAT_1420b0670)->Destroy();
    } catch (...) {
        throw;
    }
}
