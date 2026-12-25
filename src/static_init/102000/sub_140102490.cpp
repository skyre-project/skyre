// name: Setting_iVolumetricLightingQuality_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d70c0 is the setting "iVolumetricLightingQuality:Display")
// sub_140102490: TLS-tagged static-init thunk; registers dtor_1417c2890 via atexit.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d70c0[];
extern "C" void dtor_1417c2890(void);
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_140102490() {
    {
        unsigned idx = g_tls_index;
        ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (uint64_t)idx * 8);
        TagScope g((unsigned*)&tls->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d70c0);
    }
    return crt_atexit(dtor_1417c2890);
}
