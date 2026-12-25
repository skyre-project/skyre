// name: Setting_bWarnOnMaterialCollisions_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d90f0 is the setting "bWarnOnMaterialCollisions:General")
// Registry static-init thunk: sets TLS tag 0x66, registers via vtable+8, restores tag, atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bWarnOnMaterialCollisions_General_AtExit(void);  // 1417c6780
extern "C" unsigned int DAT_14369a278;
extern "C" char desc_1420d90f0[];

namespace {
struct TagScope {
  unsigned* slot;
  unsigned old;
  TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
  ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140108e60(void) {
  {
    ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + g_tls_index);
    TagScope g((unsigned*)&base->allocTag);
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->InsertSetting(desc_1420d90f0);
  }
  return crt_atexit(Setting_bWarnOnMaterialCollisions_General_AtExit);
}
