// name: Setting_bDownSampleNormalSSR_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8780 is the setting "bDownSampleNormalSSR:Display")
// TLS-tagged singleton init thunk: sets TLS+0x768 to 0x66 around a vfunc call, then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c4200(void);
extern "C" char DAT_1420d8780[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140104cf0(void) {
    {
        char* tls = (char*)__readgsqword(0x58);
        unsigned idx = (unsigned)g_tls_index;
        TagScope g((unsigned*)(*(char**)(tls + (unsigned long long)idx * 8) + 0x768));
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8780);
    }
    return crt_atexit(dtor_1417c4200);
}
