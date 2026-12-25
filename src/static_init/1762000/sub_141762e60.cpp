// name: Setting_fBloodSplatterMinOpacity_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a6d08 is the setting "fBloodSplatterMinOpacity")
// sub_141762e60: init global SettingT<GameSettingCollection> vptr, call vfunc+0x10 on sub_1401499e0() result, then sub_140fc2320 cleanup.
#include "types/GameSettingCollection.h"
#include <windows.h>

extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320
extern "C" char DAT_1420a6d08[];
extern "C" char vtbl_1417e0360[];

namespace {
struct SettingCleanup {
    void* p;
    ~SettingCleanup() { Setting_dtor_c2320(p); }
};
}

extern "C" void sub_141762e60() {
    *(void**)DAT_1420a6d08 = (void*)vtbl_1417e0360;
    SettingCleanup g = { (void*)DAT_1420a6d08 };
    GameSettingCollection* obj = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    obj->Remove((void*)DAT_1420a6d08);
}
