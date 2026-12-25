// name: Setting_fKarmaModMurderingNonEvilCreature_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0c80 is the setting "fKarmaModMurderingNonEvilCreature")
// sub_1417539b0: stores SettingT<GameSettingCollection> vtable into global, calls vfunc+0x10 on the collection, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_1420a0c80;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417539b0(void) {
    try {
        DAT_1420a0c80 = SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove(&DAT_1420a0c80);
        ((Setting*)&DAT_1420a0c80)->Destroy();
    } catch (...) {
        throw;
    }
}
