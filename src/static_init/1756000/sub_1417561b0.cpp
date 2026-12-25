// name: Setting_fSummonedCreatureFadeOutSeconds_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f258 is the setting "fSummonedCreatureFadeOutSeconds")
// sub_1417561b0: init global GameSettingCollection setting, virtual-call via sub_1401499e0, then sub_140fc2320 dtor
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" char DAT_14209f258[];

extern "C" void sub_1417561b0(void) {
    try {
        *(void**)DAT_14209f258 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14209f258);
        ((Setting*)DAT_14209f258)->Destroy();
    } catch (...) {
        throw;
    }
}
