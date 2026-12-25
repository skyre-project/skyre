// name: Setting_fVATSCameraDollyTime_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207bea0 is the setting "fVATSCameraDollyTime")
// sub_141749a90: set GameSettingCollection setting vtable into DAT_14207bea0, dispatch via obj vfunc +0x10, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207bea0;

extern "C" void sub_141749a90(void) {
    try {
        DAT_14207bea0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)&DAT_14207bea0);
        ((Setting*)&DAT_14207bea0)->Destroy();
    } catch (...) {
        throw;
    }
}
