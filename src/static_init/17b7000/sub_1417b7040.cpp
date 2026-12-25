// name: Setting_fMaxTimeSizeAvoidNode_Pathfinding_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4518 is the setting "fMaxTimeSizeAvoidNode:Pathfinding")
// sub_1417b7040: stores the INISettingCollection vftable into a global, calls a virtual method on the singleton, then runs the global's cleanup on scope exit.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Setting;

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4518;

namespace {
struct Guard {
  ~Guard() { ((Setting*)&DAT_1420d4518)->Destroy(); }
};
}

extern "C" void sub_1417b7040() {
  Guard g;
  DAT_1420d4518 = (void*)SettingT_INISettingCollection_vftable;
  INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
  v->RemoveSetting(&DAT_1420d4518);
}
