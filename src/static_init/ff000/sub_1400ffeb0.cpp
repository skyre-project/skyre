// name: Setting_fCharacterLightLumMax_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d6b48 is the setting "fCharacterLightLumMax:Display")
// sub_1400ffeb0: TLS tag-scoped virtual call on sub_14019d780() result, then tail-call atexit(dtor_1417c1410)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d6b48[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c1410(void);

extern "C" int sub_1400ffeb0(void) {
    try {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
        unsigned int old = tls->allocTag;
        tls->allocTag = 0x66;
        INISettingCollection* v = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        v->InsertSetting((void*)DAT_1420d6b48);
        tls->allocTag = old;
    } catch (...) {
        throw;
    }
    return crt_atexit(dtor_1417c1410);
}
