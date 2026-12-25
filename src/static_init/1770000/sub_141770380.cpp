// name: Setting_fHorseMountOffsetX_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a8b08 is the setting "fHorseMountOffsetX")
// sub_141770380: install SettingT<GameSettingCollection> vtable into global, register it via singleton vfunc+0x10, then run its dtor.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" char DAT_1420a8b08[];
extern "C" char DAT_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_141770380(void)
{
    try {
        *(void**)DAT_1420a8b08 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420a8b08);
        ((Setting*)DAT_1420a8b08)->Destroy();
    } catch (...) {
        throw;
    }
}
