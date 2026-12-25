// name: Setting_iPreloadSizeLimit_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3c80 is the setting "iPreloadSizeLimit:General")
// sub_1400f0b70: TLS tag-word scope (0x66) around registry vtable call, then tail-call sub_1415a7930(sub_1417b5b00).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" int DAT_14369a278;
extern "C" char DAT_1420d3c80[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_iPreloadSizeLimit_General_AtExit(void);  // 1417b5b00

extern "C" int sub_1400f0b70() {
    unsigned idx = (unsigned)g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + idx);
    int* p = (int*)&base->allocTag;
    int old = *p;
    *p = 0x66;
    try {
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d3c80);
    } catch (...) {
        throw;
    }
    *p = old;
    return crt_atexit(Setting_iPreloadSizeLimit_General_AtExit);
}
