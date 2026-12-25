// name: Setting_uDownloadBufferSize_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4fc0 is the setting "uDownloadBufferSize:Bethesda.net")
// sub_1400f60e0: TLS-tagged registry static init; calls factory vfunc[1] then tail-calls atexit(dtor).
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d4fc0[];
extern "C" void Setting_uDownloadBufferSize_Bethesda_net_AtExit(void);  // 1417b7db0
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f60e0(void) {
    {
        unsigned int idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        TagScope g((int*)(*(char**)(tls + (unsigned long long)idx * 8) + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d4fc0);
    }
    return crt_atexit(Setting_uDownloadBufferSize_Bethesda_net_AtExit);
}
