// name: Setting_iMaxHavokRequestsPerFrame_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d4060 is the setting "iMaxHavokRequestsPerFrame:Pathfinding")
// sub_1400f1de0: TLS-tagged registry init thunk; calls virtual slot 1 on sub_14019d780() result, then atexit(dtor_1417b6320).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d4060[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b6320(void);

namespace {
struct TagScope {
    int* p;
    int saved;
    TagScope(int* pp) : p(pp), saved(*pp) { *pp = 0x66; }
    ~TagScope() { *p = saved; }
};
}

extern "C" int sub_1400f1de0(void) {
    ModuleTlsBlock** tlsp = (ModuleTlsBlock**)__readgsqword(0x58);
    int* v1 = (int*)&tlsp[g_tls_index]->allocTag;
    {
        TagScope g(v1);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420d4060);
    }
    return crt_atexit(dtor_1417b6320);
}
