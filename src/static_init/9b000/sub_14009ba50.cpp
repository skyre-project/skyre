// name: Setting_bDisplayLODLand_LOD_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5e28 is the setting "bDisplayLODLand:LOD")
// sub_14009ba50: TLS tag-scope (save word at TLS+0x768, set 0x66, vcall, restore), then atexit(dtor_141794f70).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420b5e28[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141794f70(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009ba50(void) {
    int* tag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b5e28);
    }
    return crt_atexit(dtor_141794f70);
}
