// name: Setting_bUseCubeMapReflections_Water_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b37d0 is the setting "bUseCubeMapReflections:Water")
// Stores vtable into global, virtual-calls via sub_14019d780 result, then calls sub_140fc2320 on the global (guard dtor).
#include "types/INISettingCollection.h"
#include "types/Setting.h"
#include "global_names.h"  // global names

namespace {
// Struct_14178f170_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14178f170_vt {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14178f170_vt) == 0x18, "Struct_14178f170_vt layout");
}
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420b37d0;

namespace {
struct SettingGuard {
  ~SettingGuard() { ((Setting*)&DAT_1420b37d0)->Destroy(); }
};
}

extern "C" void sub_14178f170() {
  SettingGuard g;
  DAT_1420b37d0 = SettingT_INISettingCollection_vftable;
  void* obj = SettingT_INISettingCollection_InitCollection();
  Struct_14178f170_vt* vt = (Struct_14178f170_vt*)*(void***)obj;
  ((INISettingCollection*)obj)->RemoveSetting((void*)&DAT_1420b37d0);  // class: GUESS (confidence: medium) (read, not recorded)
}
