// name: Setting_sSexFemalePossessive_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ae9b8 is the setting "sSexFemalePossessive")
// sub_1417872b0: static init thunk; sets SettingT<GameSettingCollection> vptr global, registers it via vfunc +0x10, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420ae9b8;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417872b0(void) {
    try {
        DAT_1420ae9b8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420ae9b8);
        ((Setting*)&DAT_1420ae9b8)->Destroy();
    } catch (...) {
        throw;
    }
}
