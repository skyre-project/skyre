// name: Setting_fVATSPlayerMagicTimeSlowdownMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a54c0 is the setting "fVATSPlayerMagicTimeSlowdownMult")
// sub_14176ae80: init SettingT<GameSettingCollection> global vtable, call getter + vfunc+0x10, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420a54c0[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_14176ae80(void) {
    try {
        *(void**)DAT_1420a54c0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a54c0);
        ((Setting*)DAT_1420a54c0)->Destroy();
    } catch (...) {
        throw;
    }
}
