// name: Setting_bUseActorAvoidBox_Pathfinding_Init  // src: EXE (the SettingT<INISettingCollection> at 1420d49c0 is the setting "bUseActorAvoidBox:Pathfinding")
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/INISettingCollection.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d49c0[];
extern "C" void dtor_1417b7760(void);
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    TagScope(unsigned* q) : p(q), old(*q) { *q = 0x66; }
    ~TagScope() { *p = old; }
};
}

extern "C" int sub_1400f5270(void) {
    {
        unsigned idx = g_tls_index;
        ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
        TagScope g((unsigned*)&base->allocTag);
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting(DAT_1420d49c0);
    }
    return crt_atexit(dtor_1417b7760);
}
