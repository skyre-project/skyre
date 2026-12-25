// name: Setting_fMinesDelayMin_AtExit  // src: EXE (the SettingT<GameSettingCollection> at 1420a65b8 is the setting "fMinesDelayMin")
// sub_1417684a0: set GameSettingCollection setting vtable, call vfunc+0x10 on singleton, then release setting.
#include "types/Setting.h"
#include "types/GameSettingCollection.h"
struct Setting;
extern "C" char DAT_1420a65b8[];
extern "C" char vtbl_1417e0360[];
extern "C" void* GameSettingCollection_GetSingleton(void);  // 1401499e0

namespace {
struct SetGuard {
  Setting* s;
  ~SetGuard() { s->Destroy(); }
};
}

extern "C" void sub_1417684a0() {
  SetGuard g{ reinterpret_cast<Setting*>(DAT_1420a65b8) };
  *(void**)DAT_1420a65b8 = (void*)vtbl_1417e0360;
  GameSettingCollection* v = (GameSettingCollection*)GameSettingCollection_GetSingleton();
  v->Remove((void*)DAT_1420a65b8);
}
