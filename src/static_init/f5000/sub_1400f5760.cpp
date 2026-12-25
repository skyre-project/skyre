// name: Setting_bIgnoreThresholds_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4aa0 is the setting "bIgnoreThresholds:Pathfinding")
// sub_1400f5760: registry static-init thunk; sets TLS tag 0x66 around a virtual registration call, then atexit(sub_1417b78f0).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d4aa0[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bIgnoreThresholds_Pathfinding_AtExit(void);  // 1417b78f0

namespace {
struct TagScope {
    unsigned int* p;
    unsigned int old;
    TagScope(unsigned int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f5760() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)*(char**)((char*)__readgsqword(0x58) + (unsigned long long)idx * 8);
    unsigned int* tag = (unsigned int*)&base->allocTag;
    {
        TagScope g(tag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting(DAT_1420d4aa0);
    }
    return crt_atexit(Setting_bIgnoreThresholds_Pathfinding_AtExit);
}
