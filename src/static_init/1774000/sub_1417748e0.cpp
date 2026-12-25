// name: Setting_fTimerForPlayerFurnitureEnter_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aa380 is the setting "fTimerForPlayerFurnitureEnter")
// sub_1417748e0: init global GameSetting vtable, call singleton vfunc+0x10 with it, then dtor the global at scope exit.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420aa380[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
struct Setting;

extern "C" void sub_1417748e0() {
    struct Guard {
        Setting* p;
        ~Guard() { p->Destroy(); }
    };
    *(void**)DAT_1420aa380 = SettingT_GameSettingCollection_vftable;
    Guard g = { (Setting*)DAT_1420aa380 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove(DAT_1420aa380);
}
