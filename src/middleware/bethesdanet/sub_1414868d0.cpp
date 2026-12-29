// name: bnet::SSPIChannelHandler::ReportError  // src: GUESS (confidence: medium) (lazy-init v6 via FixedString::FixedString, notify FixedString::operator=, optional release hook, then virtual dispatch on a1 with cookie check)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414868d0: lazy-init v6 via sub_141390280, notify sub_141479d10, optional release hook, then virtual dispatch on a1 with cookie check.
#include "global_names.h"  // global names
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void FixedString_ctor_90280(void* out, void* text);  // 141390280
extern "C" void FixedString_assign_79d10(void* obj, void* in);  // 141479d10
extern "C" unsigned long long DAT_1420da488;
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;

extern "C" long long sub_1414868d0(void* operation /* src: GUESS (low) */, long long error /* src: GUESS (medium) */, void* text /* src: GUESS (medium) */) {
    unsigned long long messageText[68];
    unsigned long long ck = security_cookie ^ (unsigned long long)(&messageText[0]);
    long long r;
    if (((unsigned long long*)operation)[1] == 0) {
        FixedString_ctor_90280(&messageText[0], text);
        FixedString_assign_79d10((char*)((unsigned long long*)operation)[0x248] + 0x90, &messageText[0]);
        if (messageText[0]) {
            if (g_bnet_ModDetails_dtor_pItem && g_bnet_ModDetails_dtor_ptr)
                ((void (*)(unsigned long long))g_bnet_ModDetails_dtor_ptr)(messageText[0]);
        }
    }
    r = (*(long long (**)(void*, long long))(*(char**)operation + 0x28))(operation, error);
    crt_security_check_cookie(ck ^ (unsigned long long)(&messageText[0]));
    return r;
}
