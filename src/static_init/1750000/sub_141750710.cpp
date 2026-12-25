// name: Setting_fAIRandomizeInitialLocationMinRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209fe28 is the setting "fAIRandomizeInitialLocationMinRadius")
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stdint.h>

struct Setting;

extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209fe28;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320

// sub_141750710: set global setting vtable and invoke virtual +0x10 on the collection, then release the setting.
extern "C" void sub_141750710(void) {
    try {
        DAT_14209fe28 = (void*)vtbl_1417e0360;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209fe28);
        Setting_dtor_c2320(reinterpret_cast<Setting*>(&DAT_14209fe28));
    } catch (...) {
        throw;
    }
}
