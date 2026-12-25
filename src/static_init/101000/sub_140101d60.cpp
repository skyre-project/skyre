// name: Setting_bVolumetricLightingEnableTemporalAccumulation_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d71f8 is the setting "bVolumetricLightingEnableTemporalAccumulation:Display")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_140101d60: TLS tag scope (+0x768 = 0x66) around vtbl[1] call on sub_14019d780() result, then atexit(dtor_1417c23e0).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417c23e0(void);
extern "C" char DAT_1420d71f8[];
extern "C" unsigned long DAT_14369a278;

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140101d60(void) {
    {
        unsigned int idx = (unsigned int)g_tls_index;
        ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)idx * 8);
        TagScope g((unsigned int*)&base->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d71f8);
    }
    return crt_atexit(dtor_1417c23e0);
}
