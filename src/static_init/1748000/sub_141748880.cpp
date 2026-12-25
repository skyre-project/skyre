// name: Setting_fSkyCellRefProcessDistanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207ba38 is the setting "fSkyCellRefProcessDistanceMult")
// sub_141748880: set vtable into DAT_14207ba38, vcall +0x10 on sub_1401499e0() result, then sub_140fc2320(&DAT_14207ba38).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14207ba38;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141748880(void) {
    try {
        DAT_14207ba38 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14207ba38);
        ((Setting*)&DAT_14207ba38)->Destroy();
    } catch (...) {
        throw;
    }
}
