// name: Setting_iDebugTextTopBottomOffset_Display_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3080 is the setting "iDebugTextTopBottomOffset:Display")
// sub_1400f0490: TLS-tagged scope around getter+vcall, then atexit(dtor_1417b5890)
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d3080[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b5890(void);

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f0490() {
    {
        unsigned int idx = g_tls_index;
        ModuleTlsBlock* tb = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned __int64)idx * 8);
        TagScope g((int*)&tb->allocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d3080);
    }
    return crt_atexit(dtor_1417b5890);
}
