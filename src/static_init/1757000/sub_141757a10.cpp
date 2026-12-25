// name: Setting_iRelationshipConfidantValue_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f2e8 is the setting "iRelationshipConfidantValue")
// sub_141757a10: store vtable into DAT_14209f2e8, virtual-call via sub_1401499e0 result, then sub_140fc2320(&global)
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f2e8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141757a10(void) {
    try {
        DAT_14209f2e8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f2e8);
        ((Setting*)&DAT_14209f2e8)->Destroy();
    } catch (...) {
        throw;
    }
}
