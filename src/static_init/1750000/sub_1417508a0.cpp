// name: Setting_fAISocialRadiusToTriggerConversation_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f8a0 is the setting "fAISocialRadiusToTriggerConversation")
// sub_1417508a0: set vtable of global setting object, call virtual +0x10 on sub_1401499e0() result, then tear down the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f8a0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SettingGuard {
    __forceinline ~SettingGuard() { ((Setting*)&DAT_14209f8a0)->Destroy(); }
};
}

extern "C" void sub_1417508a0() {
    SettingGuard g;
    DAT_14209f8a0 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_14209f8a0);
}
