// name: Setting_fAIShoutMinAimSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0698 is the setting "fAIShoutMinAimSeconds")
// sub_1417507b0: init static SettingT<GameSettingCollection> global, register via collection vfunc +0x10, then sub_140fc2320
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0698;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417507b0(void) {
    try {
        DAT_1420a0698 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a0698);
        ((Setting*)&DAT_1420a0698)->Destroy();
    } catch (...) {
        throw;
    }
}
