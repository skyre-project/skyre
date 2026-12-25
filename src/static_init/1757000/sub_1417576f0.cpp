// name: Setting_iLightLevelInteriorMod_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ec40 is the setting "iLightLevelInteriorMod")
// Stores SettingT vftable into DAT_14209ec40, calls vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_14209ec40).
#include "types/GameSettingCollection.h"
extern "C" char vtbl_1417e0360[];
extern "C" void* DAT_14209ec40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_1417576f0(void) {
    try {
        DAT_14209ec40 = (void*)vtbl_1417e0360;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_14209ec40);
        Setting_dtor_c2320((void*)&DAT_14209ec40);
    } catch (...) {
        throw;
    }
}
