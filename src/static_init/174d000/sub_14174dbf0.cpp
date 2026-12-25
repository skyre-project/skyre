// name: Setting_fHitCasterSizeSmall_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e2e8 is the setting "fHitCasterSizeSmall")
// sub_14174dbf0: set global vtable ptr, call getter, virtual +0x10 dispatch on result, then cleanup global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209e2e8[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174dbf0(void) {
    try {
        *(void**)DAT_14209e2e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14209e2e8);
        ((Setting*)DAT_14209e2e8)->Destroy();
    } catch (...) {
        throw;
    }
}
