// name: Setting_bFootIK_RagdollAnim_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d1c00 is the setting "bFootIK:RagdollAnim")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// TLS tag scope: set tag 0x66 around sub_14019d780()->vtbl[1](&DAT_1420d1c00), then atexit(dtor_1417b3fc0).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" char DAT_1420d1c00[];
extern "C" unsigned int DAT_14369a278;
extern "C" void dtor_1417b3fc0(void);

namespace {
struct TagScope {
    int* p;
    int old;
    explicit TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400eb4a0(void) {
    {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        TagScope g((int*)&tls[g_tls_index]->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d1c00);
    }
    return crt_atexit(dtor_1417b3fc0);
}
