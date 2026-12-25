// name: Setting_bValidateRenderTargets_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d0400 is the setting "bValidateRenderTargets:Display")
// sub_1400e9c80: TLS-tagged registry static-init thunk; registers atexit dtor for sub_1417b3020.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d0400[];
extern "C" void dtor_1417b3020(void);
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

extern "C" int sub_1400e9c80(void) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    {
        TagScope g((int*)&tls[g_tls_index]->allocTag);
        INISettingCollection* r = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        r->InsertSetting((void*)DAT_1420d0400);
    }
    return crt_atexit(dtor_1417b3020);
}
