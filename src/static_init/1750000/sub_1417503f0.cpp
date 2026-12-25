// name: Setting_fAIMaxSmileDistance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209ffd8 is the setting "fAIMaxSmileDistance")
// sub_1417503f0: store vtbl into DAT_14209ffd8, virtual-call sub_1401499e0() result with it, then sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209ffd8;

extern "C" void sub_1417503f0(void) {
    try {
        DAT_14209ffd8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v->Remove((void*)&DAT_14209ffd8);
        ((Setting*)&DAT_14209ffd8)->Destroy();
    } catch (...) {
        throw;
    }
}
