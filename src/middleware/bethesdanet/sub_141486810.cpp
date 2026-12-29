// name: bnet::SecureSocket::ReportError_Receive  // src: GUESS (confidence: medium) (Lazy-init a temp via FixedString::FixedString, register it with FixedString::operator=, release via global hook, then vtbl[+0x28] dispatch)
// Lazy-init a temp via sub_141390280, register it with sub_141479d10, release via global hook, then vtbl[+0x28] dispatch.
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void FixedString_ctor_90280(void* out, long long text);  // 141390280
extern "C" void FixedString_assign_79d10(void* target, void* arg);  // 141479d10
extern "C" unsigned long long DAT_1420da488;
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_141486810(void** a1, long long error /* src: GUESS (low) */, long long text /* src: GUESS (medium) */) {
    unsigned long long v6[68];
    unsigned long long ck = security_cookie ^ (unsigned long long)v6;
    if (!((unsigned long long*)a1)[1]) {
        FixedString_ctor_90280(v6, text);
        FixedString_assign_79d10((char*)a1[0x32] + 0x98, v6);
        if (v6[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(v6[0]);
        }
    }
    long long r = (*(long long (**)(void*, long long))(*(char**)a1 + 0x28))(a1, error);
    crt_security_check_cookie(ck ^ (unsigned long long)v6);
    return r;
}
