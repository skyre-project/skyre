// name: Setting_fCombatAreaHoldPositionMinimumRadius_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a4160 is the setting "fCombatAreaHoldPositionMinimumRadius")
// sub_141758fa0: static-init thunk; sets SettingT<GameSettingCollection> vptr, registers it via singleton vcall, then calls its dtor.
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e0360[];
extern "C" char DAT_1420a4160[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_141758fa0(void) {
    try {
        *(void**)DAT_1420a4160 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a4160);
        Setting_dtor_c2320((void*)DAT_1420a4160);
    } catch (...) {
        throw;
    }
}
