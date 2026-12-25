// name: Setting_bSAOApplyFog_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8860 is the setting "bSAOApplyFog:Display")
// sub_1401052a0: save TLS tag word at module-TLS +0x768, set 0x66, call virtual init on sub_14019d780() result, restore, register atexit dtor.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8860[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c45c0(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q) { old = *q; *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1401052a0() {
    {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
        TagScope g((int*)&base->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8860);
    }
    return crt_atexit(dtor_1417c45c0);
}
