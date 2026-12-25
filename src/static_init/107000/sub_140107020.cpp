// name: Setting_bEnableSnowRimLighting_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8e30 is the setting "bEnableSnowRimLighting:Display")
// Registry static-init thunk: tag-scoped registration of DAT_1420d8e30, then atexit(dtor_1417c5840).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5840(void);
extern "C" char DAT_1420d8e30[];
extern "C" int DAT_14369a278;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140107020(void) {
    {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        int* slot = (int*)&tls[(unsigned)g_tls_index]->allocTag;
        TagScope g(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8e30);
    }
    return crt_atexit(dtor_1417c5840);
}
