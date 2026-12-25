// name: Setting_fAIConversationExploreTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0338 is the setting "fAIConversationExploreTime")
// sub_14174f4f0: init DAT_1420a0338 with SettingT<GameSettingCollection> vtable, register via factory vcall, then dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0338;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174f4f0(void) {
    try {
        Setting_fAIConversationExploreTime = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&Setting_fAIConversationExploreTime);
        ((Setting*)&Setting_fAIConversationExploreTime)->Destroy();
    } catch (...) {
        throw;
    }
}
