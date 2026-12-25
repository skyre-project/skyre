// name: Setting_fDecalLODFadeStart_LightingShader_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d6c38 is the setting "fDecalLODFadeStart:LightingShader")
// sub_1417c1980: store vtable ptr to global, virtual-dispatch on sub_14019d780() result, then call sub_140fc2320 on the global
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d6c38;

namespace {
struct Tail {
  ~Tail() { ((Setting*)&DAT_1420d6c38)->Destroy(); }
};
}

extern "C" void sub_1417c1980() {
  Tail t;
  DAT_1420d6c38 = SettingT_INISettingCollection_vftable;
  INISettingCollection* v0 = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v0->RemoveSetting(&DAT_1420d6c38);
}
