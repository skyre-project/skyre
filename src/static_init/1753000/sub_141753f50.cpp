// name: Setting_fMountedMaxLookingDown_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a0458 is the setting "fMountedMaxLookingDown")
// Initializes the global setting object's vtable, invokes a virtual method on the collection, then runs the setting's cleanup.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0
extern "C" void* DAT_1420a0458;
extern "C" char DAT_1417e0360[];

namespace {
struct Guard {
  Setting* p;
  ~Guard() { p->Destroy(); }
};
}

extern "C" void sub_141753f50() {
  Guard g{ (Setting*)&DAT_1420a0458 };
  DAT_1420a0458 = (void*)SettingT_GameSettingCollection_vftable;
  GameSettingCollection* v0 = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v0->Remove((void*)&DAT_1420a0458);
}
