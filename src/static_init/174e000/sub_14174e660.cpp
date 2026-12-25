// name: Setting_fMasserAngleFadeEnd_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e5f8 is the setting "fMasserAngleFadeEnd")
// sub_14174e660: install SettingT<GameSettingCollection> vtable into DAT_14209e5f8, dispatch via vfunc +0x10, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e5f8;

extern "C" void sub_14174e660(void) {
    try {
        DAT_14209e5f8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209e5f8);
        ((Setting*)&DAT_14209e5f8)->Destroy();
    } catch (...) {
        throw;
    }
}
