// name: Setting_fAutoraFadeOut_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e820 is the setting "fAutoraFadeOut")
// Stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on singleton, then sub_140fc2320 on global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209e820[];

extern "C" void sub_14174e5c0(void) {
    try {
        *(void**)DAT_14209e820 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        obj->Remove((void*)DAT_14209e820);
        ((Setting*)DAT_14209e820)->Destroy();
    } catch (...) {
        throw;
    }
}
