// name: Setting_bUseOldPathSmoothing_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4258 is the setting "bUseOldPathSmoothing:Pathfinding")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include "global_names.h"  // global names
// sub_1400f25b0: set TLS word +0x768 to 0x66 around a virtual call on sub_14019d780(), then atexit(dtor_1417b67a0).
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b67a0(void);
extern "C" char DAT_1420d4258[];
extern "C" int DAT_14369a278;

namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f25b0(void) {
    {
        ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);
        TagScope g((int*)&tls[g_tls_index]->allocTag);
        INISettingCollection* obj = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        obj->InsertSetting((void*)DAT_1420d4258);
    }
    return crt_atexit(dtor_1417b67a0);
}
