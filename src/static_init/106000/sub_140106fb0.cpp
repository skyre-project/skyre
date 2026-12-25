// name: Setting_bEnableSnowMask_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8da0 is the setting "bEnableSnowMask:Display")
// TLS tag-scope: set tag 0x66, call vfunc slot 1 on sub_14019d780() result, restore, atexit(dtor_1417c57f0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c57f0(void);
extern "C" char DAT_1420d8da0[];
extern "C" unsigned DAT_14369a278;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) { old = *q; *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140106fb0() {
    {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        int* p = (int*)&tls[g_tls_index]->allocTag;
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d8da0);
    }
    return crt_atexit(dtor_1417c57f0);
}
