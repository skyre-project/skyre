// name: Setting_fMinBuyMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aead8 is the setting "fMinBuyMult")
// static initializer: set Setting vtable in global, register via singleton vfunc +0x10, then call follow-up
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420aead8;
extern "C" char DAT_1417e0360[];

extern "C" void sub_14177a8d0(void) {
    try {
        DAT_1420aead8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* m = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        m->Remove(&DAT_1420aead8);
        ((Setting*)&DAT_1420aead8)->Destroy();
    } catch (...) {
        throw;
    }
}
