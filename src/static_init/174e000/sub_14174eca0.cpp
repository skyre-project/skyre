// name: Setting_iSecundaSize_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e6e8 is the setting "iSecundaSize")
// sub_14174eca0: installs GameSettingCollection vtable into global, calls factory + vfunc +0x10, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209e6e8;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174eca0(void) {
    try {
        DAT_14209e6e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209e6e8);
        ((Setting*)&DAT_14209e6e8)->Destroy();
    } catch (...) {
        throw;
    }
}
