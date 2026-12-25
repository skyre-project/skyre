// name: Setting_bEnableProjecteUVDiffuseNormals_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8d70 is the setting "bEnableProjecteUVDiffuseNormals:Display")
// sub_140106ed0: TLS-tagged static init: calls vfunc+8 on sub_1401b5310() with DAT_1420d8d70, then atexit(sub_1417c5750).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bEnableProjecteUVDiffuseNormals_Display_AtExit(void);  // 1417c5750
extern "C" char DAT_1420d8d70[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
  int* p;
  int old;
  TagScope() {
    unsigned int idx = g_tls_index;
    char** tls = (char**)__readgsqword(0x58);
    p = (int*)(tls[idx] + 0x768);
    old = *p;
    *p = 0x66;
  }
  ~TagScope() { *p = old; }
};
}

extern "C" int sub_140106ed0() {
  {
    TagScope g;
    INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
    o->InsertSetting((void*)DAT_1420d8d70);
  }
  return crt_atexit(Setting_bEnableProjecteUVDiffuseNormals_Display_AtExit);
}
