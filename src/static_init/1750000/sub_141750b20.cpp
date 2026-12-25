// name: Setting_fAISpectatorRememberThreatTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fa08 is the setting "fAISpectatorRememberThreatTimer")
// sub_141750b20: install SettingT<GameSettingCollection> vtable in global, dispatch virtual +0x10 on sub_1401499e0() result, then sub_140fc2320 on global
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209fa08;

extern "C" void sub_141750b20(void) {
    try {
        DAT_14209fa08 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209fa08);
        ((Setting*)&DAT_14209fa08)->Destroy();
    } catch (...) {
        throw;
    }
}
