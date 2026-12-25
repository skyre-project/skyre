// name: Setting_bForceCreateTarget_Display_Init  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420d73d8 is the setting "bForceCreateTarget:Display")
// sub_140103890: sets TLS scope tag 0x66 around a vtable call on sub_1401b5310's object, then tail-calls atexit(sub_1417c3480).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bForceCreateTarget_Display_AtExit();  // 1417c3480
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d73d8[];

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    TagScope(unsigned int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_140103890() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned int* slot = (unsigned int*)&tls[idx]->allocTag;
    {
        TagScope s(slot);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INIPrefSettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d73d8);
    }
    return crt_atexit(Setting_bForceCreateTarget_Display_AtExit);
}
