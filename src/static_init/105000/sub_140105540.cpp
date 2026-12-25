// name: Setting_bUsePrecomputedNoise_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8968 is the setting "bUsePrecomputedNoise:Display")
// Sets TLS tag 0x66 around a virtual call on sub_14019d780(), restores it, then registers an atexit dtor.
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c47a0(void);
extern "C" char DAT_1420d8968[];
extern "C" unsigned DAT_14369a278;

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140105540(void) {
    unsigned idx = g_tls_index;
    unsigned* p = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8) + 0x768);
    {
        TagScope g(p);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d8968);
    }
    return crt_atexit(dtor_1417c47a0);
}
