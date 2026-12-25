// name: Setting_sTimeSpanSunrise_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a5b8 is the setting "sTimeSpanSunrise")
// sub_141744f60: init global SettingT<GameSettingCollection> vtable, virtual-call registrar, then dtor global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_14207a5b8[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_141744f60(void) {
    try {
        *(void**)DAT_14207a5b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)DAT_14207a5b8);
        ((Setting*)DAT_14207a5b8)->Destroy();
    } catch (...) {
        throw;
    }
}
