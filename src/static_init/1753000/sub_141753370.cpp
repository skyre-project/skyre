// name: Setting_fFurnitureScaleAnimDurationNPC_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1040 is the setting "fFurnitureScaleAnimDurationNPC")
// sub_141753370: init global SettingT<GameSettingCollection> vtable, call vfunc +0x10 on singleton, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1420a1040[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141753370(void) {
    try {
        *(void**)DAT_1420a1040 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a1040);
        ((Setting*)DAT_1420a1040)->Destroy();
    } catch (...) {
        throw;
    }
}
