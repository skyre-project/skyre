// name: Setting_fVATSCameraDollyMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207beb8 is the setting "fVATSCameraDollyMin")
// sub_141749a40: init global setting object (vftable store), dispatch via GameSettingCollection vfunc+0x10, then release.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14207beb8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_141749a40(void) {
    try {
        *(void**)DAT_14207beb8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207beb8);
        ((Setting*)DAT_14207beb8)->Destroy();
    } catch (...) {
        throw;
    }
}
