// name: Setting_bEnableParallaxOcclusion_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8d58 is the setting "bEnableParallaxOcclusion:Display")
// TLS scope-guard: set module-TLS tag +0x768 to 0x66 around a virtual call, then atexit(sub_1417c5700).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bEnableParallaxOcclusion_Display_AtExit(void);  // 1417c5700
extern "C" char DAT_1420d8d58[];
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
  int* p;
  int old;
  TagScope() {
    p = (int*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x768);
    old = *p;
    *p = 0x66;
  }
  ~TagScope() { *p = old; }
};
}

extern "C" int sub_140106e60(void) {
  {
    TagScope g;
    INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
    o->InsertSetting(DAT_1420d8d58);
  }
  return crt_atexit(Setting_bEnableParallaxOcclusion_Display_AtExit);
}
