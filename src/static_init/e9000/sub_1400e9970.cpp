// name: Setting_bBorderless_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d0328 is the setting "bBorderless:Display")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d0328[];
extern "C" void Setting_bBorderless_Display_AtExit(void);  // 1417b2df0
extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *p = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400e9970() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* tls = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8);
    int* slot = (int*)&tls->allocTag;
    {
        TagScope g(slot);
        INISettingCollection* o = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d0328);
    }
    return crt_atexit(Setting_bBorderless_Display_AtExit);
}
