// name: Setting_fBribeSpeechcraftMult_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 14209f690 is the setting "fBribeSpeechcraftMult")
// sub_1417517a0: store SettingT vtable into DAT_14209f690, virtual-call getter's vfunc +0x10 with &global, then sub_140fc2320(&global).
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" char DAT_1417e0360[];
extern "C" void* DAT_14209f690;
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

extern "C" void sub_1417517a0() {
  try {
    DAT_14209f690 = (void*)SettingT_GameSettingCollection_vftable;
    GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
    v->Remove(&DAT_14209f690);
    ((Setting*)&DAT_14209f690)->Destroy();
  } catch (...) {
    throw;
  }
}
