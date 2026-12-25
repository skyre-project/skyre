// name: Setting_fMasserZOffset_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209e640 is the setting "fMasserZOffset")
// sub_14174e7a0: init SettingT<GameSettingCollection> global vtable, register via virtual +0x10, then dtor it.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;

extern "C" char DAT_14209e640[];
extern "C" char DAT_1417e0360[];

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_14174e7a0(void) {
    try {
        *(void**)DAT_14209e640 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_14209e640);
        ((Setting*)DAT_14209e640)->Destroy();
    } catch (...) {
        throw;
    }
}
