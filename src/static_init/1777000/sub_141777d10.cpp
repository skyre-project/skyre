// name: Setting_fMagicDualCastingEffectivenessMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420abbb0 is the setting "fMagicDualCastingEffectivenessMult")
// sub_141777d10: static-init thunk; sets global vptr, calls getter + vfunc slot 0x10 on it, then guard dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include <stddef.h>

struct Setting;

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char desc_1417e0360[];
extern "C" void* DAT_1420abbb0;

namespace {
struct SettingGuard {
    void** obj;
    ~SettingGuard() { ((Setting*)obj)->Destroy(); }
};
}

extern "C" void sub_141777d10(void) {
    DAT_1420abbb0 = (void*)desc_1417e0360;
    SettingGuard g = { (void**)&DAT_1420abbb0 };
    GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v0->Remove((void*)&DAT_1420abbb0);
}
