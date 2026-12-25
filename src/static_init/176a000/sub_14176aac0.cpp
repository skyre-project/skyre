// name: Setting_fVATSMeleeChanceMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a7a40 is the setting "fVATSMeleeChanceMult")
// Stores a vtable into DAT_1420a7a40, calls vfunc+0x10 on sub_1401499e0() result with it, then calls sub_140fc2320 on it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a7a40;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14176aac0(void) {
    try {
        DAT_1420a7a40 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a7a40);
        ((Setting*)&DAT_1420a7a40)->Destroy();
    } catch (...) {
        throw;
    }
}
