// name: Setting_fVATSSmartCameraCheckStepCount_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa278 is the setting "fVATSSmartCameraCheckStepCount")
// sub_141774b60: static init of SettingT<GameSettingCollection> global; register via vcall +0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa278;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141774b60(void) {
    try {
        DAT_1420aa278 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420aa278);
        ((Setting*)&DAT_1420aa278)->Destroy();
    } catch (...) {
        throw;
    }
}
