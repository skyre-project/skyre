// name: Setting_iMaxGrassTypesPerTexure_Grass_Init  // src: EXE (the SettingT<INISettingCollection> at 14207b890 is the setting "iMaxGrassTypesPerTexure:Grass")
// Static-initializer thunk (tls-addr-in-reg form): TagScope(TLS+0x768 = 0x66) around
// sub_14019d780()->Register(&global), then atexit(dtor).  VA 0x14001a360, 106 bytes.
#include "static_init_scope_crt.h"
extern "C" Registry* SettingT_INISettingCollection_InitCollection();  // 14019d780
extern "C" void Setting_iMaxGrassTypesPerTexure_Grass_AtExit();  // 141748690
extern "C" const char DAT_14207b890[];

extern "C" void sub_14001a360() {
  {
    TagScope g(0x66);
    SettingT_INISettingCollection_InitCollection()->Register(DAT_14207b890);
  }
  crt_atexit(Setting_iMaxGrassTypesPerTexure_Grass_AtExit);
}
