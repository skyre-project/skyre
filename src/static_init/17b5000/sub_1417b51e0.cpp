// name: Setting_fUnsupportedGravMult_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d2580 is the setting "fUnsupportedGravMult:HAVOK")
// sub_1417b51e0: set global vtable ptr, virtual call on sub_14019d780() result, then sub_140fc2320(&global) via RAII dtor
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d2580;
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780

namespace {
struct Cleanup {
  ~Cleanup() { ((Setting*)&DAT_1420d2580)->Destroy(); }
};
}

extern "C" void sub_1417b51e0() {
  Cleanup c;
  DAT_1420d2580 = SettingT_INISettingCollection_vftable;
  INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  o->RemoveSetting(&DAT_1420d2580);
}
