// name: Setting_fAIInteriorSpectatorDetection_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a01e8 is the setting "fAIInteriorSpectatorDetection")
// sub_141750120: init global SettingT<GameSettingCollection> vtable slot, dispatch vfunc+0x10 on singleton, then call sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a01e8;

extern "C" void sub_141750120(void) {
    try {
        DAT_1420a01e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_1420a01e8);
        ((Setting*)&DAT_1420a01e8)->Destroy();
    } catch (...) {
        throw;
    }
}
