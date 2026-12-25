// name: Setting_bWarnIfHighLevelSearchFails_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d3da8 is the setting "bWarnIfHighLevelSearchFails:Pathfinding")
// sub_1400f0df0: registry static-init thunk; sets TLS tag 0x66 around a vtable call, then atexit(dtor_1417b5c50).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b5c50(void);
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d3da8[];

namespace {
struct TagScope {
    unsigned int* slot;
    unsigned int old;
    TagScope(unsigned int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_1400f0df0(void) {
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned int* p = (unsigned int*)&tls[g_tls_index]->allocTag;
    {
        TagScope g(p);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d3da8);
    }
    return crt_atexit(dtor_1417b5c50);
}
