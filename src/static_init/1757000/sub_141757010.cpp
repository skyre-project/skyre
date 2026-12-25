// name: Setting_iCrimeCommentNumber_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f1c8 is the setting "iCrimeCommentNumber")
// sub_141757010: store SettingT<GameSettingCollection> vtable into global, register with collection via vslot 0x10, then finalize.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f1c8;

extern "C" void sub_141757010(void) {
    try {
        DAT_14209f1c8 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)&DAT_14209f1c8);
        ((Setting*)&DAT_14209f1c8)->Destroy();
    } catch (...) {
        throw;
    }
}
