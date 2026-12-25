// name: Setting_fFurnitureScaleAnimDurationPlayer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a1058 is the setting "fFurnitureScaleAnimDurationPlayer")
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a1058;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417533c0() {
    try {
        DAT_1420a1058 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a1058);
        ((Setting*)&DAT_1420a1058)->Destroy();
    } catch (...) {
        throw;
    }
}
