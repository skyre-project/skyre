// name: Setting_fVATSSmartCameraCheckHeight_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa290 is the setting "fVATSSmartCameraCheckHeight")
// sub_141774b10: SettingT<GameSettingCollection> static-init thunk (store vtable to global, register via virtual call, dtor)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420aa290;

extern "C" void sub_141774b10(void) {
    try {
        DAT_1420aa290 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420aa290);
        ((Setting*)&DAT_1420aa290)->Destroy();
    } catch (...) {
        throw;
    }
}
