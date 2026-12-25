// name: Setting_fMagicCloudSizeScale_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420aafe0 is the setting "fMagicCloudSizeScale")
// sub_141777900: init SettingT<GameSettingCollection> global at 1420aafe0, register via vfunc +0x10, then destroy it.
#include "types/GameSettingCollection.h"
extern "C" char DAT_1420aafe0[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void Setting_dtor_c2320(void* self);  // 140fc2320

extern "C" void sub_141777900() {
  struct G {
    ~G() { Setting_dtor_c2320((void*)DAT_1420aafe0); }
  } g;
  *(void**)DAT_1420aafe0 = (void*)vtbl_1417e0360;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)DAT_1420aafe0);
}
