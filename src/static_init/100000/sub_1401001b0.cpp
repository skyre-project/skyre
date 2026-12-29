// name: InitINIPrefFloatCache  // src: GUESS (confidence: low) (copies float global, fetches INIPrefSettingCollection singleton, calls vtable slot 1 with a setting-)
// sub_1401001b0: copies float global, runs vtable call under TLS tag scope, then tail-calls atexit(sub_1417c15f0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_fLightLODStartFade_Display_AtExit(void);  // 1417c15f0
extern "C" float DAT_1420d6aa8;
extern "C" float DAT_1420d6ac0;
extern "C" unsigned DAT_14369a278;
extern "C" char DAT_1420d6ab8[];

namespace {
struct TagScope {
    char* p;
    unsigned old;
    TagScope(char* blk) : p(blk) {
        old = *(unsigned*)(p + 0x768);
        *(unsigned*)(p + 0x768) = 0x66;
    }
    ~TagScope() { *(unsigned*)(p + 0x768) = old; }
};
}

extern "C" int sub_1401001b0(void) {
    fLightLODStartFade_Display = DAT_1420d6aa8;
    unsigned idx = g_tls_index;
    ModuleTlsBlock* blk = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    {
        TagScope g((char*)blk);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting((void*)fLightLODStartFade_Display_Setting);
    }
    return crt_atexit(Setting_fLightLODStartFade_Display_AtExit);
}
