// name: Setting_fSubSegmentVariance_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420ab778 is the setting "fSubSegmentVariance")
// sub_1417797a0: init global setting vtable, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" char DAT_1420ab778[];
extern "C" char DAT_1417e0360[];

extern "C" void sub_1417797a0() {
    try {
        *(void**)DAT_1420ab778 = (void*)SettingT_GameSettingCollection_vftable;
        GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
        v0->Remove((void*)DAT_1420ab778);
        ((Setting*)DAT_1420ab778)->Destroy();
    } catch (...) {
        throw;
    }
}
