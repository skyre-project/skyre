// name: Setting_bRagdollFeedback_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c48 is the setting "bRagdollFeedback:RagdollAnim")
// sub_1400eb740: TLS tag scope (0x66 at TLS+0x768) around vcall[1] on sub_14019d780(), then atexit(dtor).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b41a0(void);
extern "C" char DAT_1420d1c48[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eb740() {
    int* tag = (int*)(*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768);
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d1c48);
    }
    return crt_atexit(dtor_1417b41a0);
}
