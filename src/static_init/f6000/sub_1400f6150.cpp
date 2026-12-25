// name: Setting_uUploadBufferSize_Bethesda_net_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4fa8 is the setting "uUploadBufferSize:Bethesda.net")
// TLS-tagged registry static-init thunk: registers a dtor via atexit after a vtable-registration call.
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d4fa8[];

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b7e00(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f6150(void) {
    int* tag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)(unsigned)g_tls_index * 8) + 0x768);
    {
        TagScope s(tag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d4fa8);
    }
    return crt_atexit(dtor_1417b7e00);
}
