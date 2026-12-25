// name: Setting_bUseTAA_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d8c20 is the setting "bUseTAA:Display")
// sub_1401068a0: set TLS tag +0x768 to 0x66 around vcall(sub_1401b5310(), DAT_1420d8c20), restore, atexit(sub_1417c5420)
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" int DAT_14369a278;
extern "C" char DAT_1420d8c20[];
extern "C" void Setting_bUseTAA_Display_AtExit(void);  // 1417c5420
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope() {
        char* tls = *(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8);
        slot = (unsigned*)(tls + 0x768);
        old = *slot;
        *slot = 0x66;
    }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1401068a0() {
    {
        TagScope s;
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d8c20);
    }
    return crt_atexit(Setting_bUseTAA_Display_AtExit);
}
