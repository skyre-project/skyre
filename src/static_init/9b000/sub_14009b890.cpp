// name: Setting_bDisableAssertQueuing_MESSAGES_Init  // src: EXE (the SettingT<INISettingCollection> at 1420b6278 is the setting "bDisableAssertQueuing:MESSAGES")
// sub_14009b890: registry static-init thunk; TLS tag scope around factory vcall, then atexit(dtor).
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void Setting_bDisableAssertQueuing_MESSAGES_AtExit();  // 141794e30
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420b6278[];

extern "C" __declspec(thread) unsigned cellaudit_tls768;   // module TLS +0x768: the allocation-tag word

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s) : slot(s) { old = *s; *s = 0x66; }
    ~TagScope() { *slot = old; }
};
}

extern "C" int sub_14009b890() {
    unsigned int idx = g_tls_index;
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[idx];
    unsigned* slot = (unsigned*)&base->memContext;
    {
        TagScope t(slot);
        void* obj = ((void* (*)(unsigned int))SettingT_INISettingCollection_InitCollection)(idx);
        (*(void (**)(void*, void*))(*(char**)obj + 8))(obj, bDisableAssertQueuing_MESSAGES_Setting);
    }
    return crt_atexit(Setting_bDisableAssertQueuing_MESSAGES_AtExit);
}
