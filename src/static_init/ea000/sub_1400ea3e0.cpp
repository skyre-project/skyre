// name: Setting_iSize_W_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d02b0 is the setting "iSize W:Display")
// sub_1400ea3e0: TLS-tag scope guard around a vtable call, then atexit(dtor_1417b34e0)
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char desc_1420d02b0[];
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b34e0(void);

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    int* p;
    int saved;
    TagScope(int* q) : p(q), saved(*q) { *q = 0x66; }
    ~TagScope() { *p = saved; }
};
}

extern "C" int sub_1400ea3e0() {
    unsigned int idx = g_tls_index;
    int* p = (int*)(((char**)__readgsqword(0x58))[idx] + 0x768);
    {
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting((void*)desc_1420d02b0);
    }
    return crt_atexit(dtor_1417b34e0);
}
