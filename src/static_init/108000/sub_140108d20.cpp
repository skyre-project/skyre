// name: Setting_iShadowMapResolution_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d9000 is the setting "iShadowMapResolution:Display")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iShadowMapResolution_Display_AtExit(void);  // 1417c6660
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d9000[];

namespace {
struct TagScope {
  unsigned* slot;
  unsigned old;
  TagScope(unsigned* s) : slot(s), old(*s) { *slot = 0x66; }
  ~TagScope() { *slot = old; }
};
}

// TLS-tagged scope around a virtual registration call, then atexit(dtor).
extern "C" int sub_140108d20() {
  {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* slot = (unsigned*)&tls[g_tls_index]->allocTag;
    TagScope g(slot);
    INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    o->InsertSetting(DAT_1420d9000);
  }
  return crt_atexit(Setting_iShadowMapResolution_Display_AtExit);
}
