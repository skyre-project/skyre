// name: Setting_sMagicCastOKText_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 142076cd0 is the setting "sMagicCastOKText")
// sub_14173d0b0: static-init thunk; set GameSettingCollection vptr on global, register via sub_1401499e0 vcall, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" char DAT_142076cd0[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14173d0b0(void) {
    try {
        *(char**)DAT_142076cd0 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_142076cd0);
        ((Setting*)DAT_142076cd0)->Destroy();
    } catch (...) {
        throw;
    }
}
