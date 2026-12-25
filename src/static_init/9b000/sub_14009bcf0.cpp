// name: Setting_bEnableFriendHenchman_General_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6170 is the setting "bEnableFriendHenchman:General")
// sub_14009bcf0: TLS tag scope (0x66 at TLS+0x768) around sub_14019d780()->vslot1(&DAT_1420b6170), then atexit(dtor_141795150).
#include "types/INISettingCollection.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_141795150(void);
extern "C" int DAT_14369a278;
extern "C" char DAT_1420b6170[];

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;   // module TLS +0x768

namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009bcf0(void) {
    {
        TagScope g((int*)((char*)*(char**)(__readgsqword(0x58) + (unsigned)g_tls_index * 8) + 0x768));
        INISettingCollection* o = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();
        o->InsertSetting((void*)DAT_1420b6170);
    }
    return crt_atexit(dtor_141795150);
}
