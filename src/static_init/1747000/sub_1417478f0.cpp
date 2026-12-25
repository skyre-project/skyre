// name: Setting_iSoulLevelValueGrand_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14207b5b8 is the setting "iSoulLevelValueGrand")
// Static init: set SettingT<GameSettingCollection> vtable, register with collection, then finalize via sub_140fc2320.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting { void* vt; };

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(Setting* self);  // 140fc2320
extern "C" char DAT_1417e0360[];
extern "C" Setting DAT_14207b5b8;

extern "C" void sub_1417478f0()
{
    try {
        DAT_14207b5b8.vt = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* c = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        c->Remove((void*)&DAT_14207b5b8);
        Setting_dtor_c2320(&DAT_14207b5b8);
    } catch (...) {
        throw;
    }
}
