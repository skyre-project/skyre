// name: Setting_fAISocialchanceForConversationInterior_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ea48 is the setting "fAISocialchanceForConversationInterior")
// sub_141750a80: set global setting vptr, register it via singleton vslot +0x10, then tear it down.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ea48;

extern "C" void sub_141750a80(void) {
    try {
        DAT_14209ea48 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209ea48);
        ((Setting*)&DAT_14209ea48)->Destroy();
    } catch (...) {
        throw;
    }
}
