// name: Setting_fAiAcquireStealMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f768 is the setting "fAiAcquireStealMult")
// Sets DAT_14209f768 to the SettingT<GameSettingCollection> vftable, registers it via the collection's vslot 0x10, then calls sub_140fc2320.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f768;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141751340() {
    try {
        DAT_14209f768 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_14209f768);
        ((Setting*)&DAT_14209f768)->Destroy();
    } catch (...) {
        throw;
    }
}
