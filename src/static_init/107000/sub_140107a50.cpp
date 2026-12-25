// name: Setting_fDynamicDOFNearBlur_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d8f78 is the setting "fDynamicDOFNearBlur:Display")
// sub_140107a50: registry static-init thunk; sets TLS tag 0x66 around factory vcall, then atexit(dtor_1417c5ed0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d8f78[];
extern "C" void dtor_1417c5ed0(void);

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_140107a50(void) {
    try {
        unsigned idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*((void**)__readgsqword(0x58) + idx);
        unsigned saved = *(unsigned*)&tls->allocTag;
        *(unsigned*)&tls->allocTag = 0x66;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8f78);
        *(unsigned*)&tls->allocTag = saved;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c5ed0);
}
