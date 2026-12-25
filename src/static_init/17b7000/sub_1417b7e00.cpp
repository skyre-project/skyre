// name: Setting_uUploadBufferSize_Bethesda_net_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d4fa8 is the setting "uUploadBufferSize:Bethesda.net")
// Stores a vtable pointer in a global, calls a virtual method on the singleton, then calls sub_140fc2320 on the global.
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "global_names.h"  // global names
struct Setting;
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" char DAT_1417ee3f8[];
extern "C" void* DAT_1420d4fa8;

extern "C" void sub_1417b7e00() {
  try {
    DAT_1420d4fa8 = (void*)SettingT_INISettingCollection_vftable;
    INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    v->RemoveSetting((void*)&DAT_1420d4fa8);
    ((Setting*)&DAT_1420d4fa8)->Destroy();
  } catch (...) {
    throw;
  }
}
