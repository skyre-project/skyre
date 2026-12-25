// name: Setting_sMonthMarch_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207a258 is the setting "sMonthMarch")
// sub_141744920: init global GameSettingCollection setting (vtbl store), vcall on sub_1401499e0 result, then sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_14207a258[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141744920(void)
{
    try {
        *(void**)DAT_14207a258 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14207a258);
        ((Setting*)DAT_14207a258)->Destroy();
    } catch (...) {
        throw;
    }
}
