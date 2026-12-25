// name: Setting_fAIAwareofPlayerTimer_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a02f0 is the setting "fAIAwareofPlayerTimer")
// sub_14174f400: store SettingT<GameSettingCollection> vtable into global, virtual-call on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a02f0;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174f400(void) {
    try {
        DAT_1420a02f0 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_1420a02f0);
        ((Setting*)&DAT_1420a02f0)->Destroy();
    } catch (...) {
        throw;
    }
}
