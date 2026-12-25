// name: Setting_bEnableAudioCache_Audio_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b5c30 is the setting "bEnableAudioCache:Audio")
// sub_14009bb30: TLS scope-guard (tag 0x66 at TLS+0x768) around registry call, then atexit(dtor_141795010).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141795010(void);
extern "C" char DAT_1420b5c30[];
extern "C" unsigned int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_14009bb30(void) {
    {
        unsigned int idx = g_tls_index;
        char* tls = (char*)__readgsqword(0x58);
        int* slot = (int*)(*((char**)tls + idx) + 0x768);
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420b5c30);
    }
    return crt_atexit(dtor_141795010);
}
