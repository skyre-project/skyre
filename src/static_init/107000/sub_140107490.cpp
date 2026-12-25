// name: Setting_fSnowRimLightIntensity_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8de8 is the setting "fSnowRimLightIntensity:Display")
// Registry static-init thunk: TLS tag scope (value form) around vcall on sub_14019d780(), then atexit(dtor_1417c5b10).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8de8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c5b10(void);

extern "C" int sub_140107490() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*((char**)__readgsqword(0x58) + idx);
    unsigned int old = tls->allocTag;
    tls->allocTag = 0x66;
    try {
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d8de8);
    } catch (...) {
        throw;
    }
    tls->allocTag = old;
    return crt_atexit(dtor_1417c5b10);
}
