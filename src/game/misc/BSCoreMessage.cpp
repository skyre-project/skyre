// BSCoreMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCoreMessage.h
#include "types/BSCoreMessage.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char vtbl_141a21bb0[];
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" void*** DAT_143275140;
extern "C" int DAT_143275570;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420ccac0[];
extern "C" void BSCoreMessage_dtor_b1020(void);
extern "C" int crt_atexit(void (*func)(void));
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_140ce1ce0  name: BSCoreMessage::~BSCoreMessage  // src: GUESS (confidence: medium) (scalar deleting dtor, vptr only)
// sub_140ce1ce0 -- BSCoreMessage scalar deleting destructor (8-byte object, vptr only).
BSCoreMessage* BSCoreMessage::DeletingDtor(unsigned int flags) {
    SKD_FN(140ce1ce0);
    *((void**)this) = vtbl_141a21bb0;
    if (flags & 1) operator_delete_sized(this, 8);
    return this;
}

// sub_140ce1760  name: BSCoreMessage::QInstance  // src: LE_MAP (matched by reading the code, confidence: high: returns the set message handler or the lazily built static one; asserts and warnings go through it; LE map)
// sub_140ce1760: thread-safe lazy init of static table; returns &off_1420CCAC0 (cached in qword_143275140)
// static
void*** BSCoreMessage::QInstance() {
    SKD_FN(140ce1760);
    void*** cached = g_pMessageHandler;  // src: GUESS (medium) cached table pointer, returned when set
    if (!cached) {
        // Per-thread TLS block; the slot index comes from DAT_14369a278
        ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
        int tlsValue = tlsBlock[g_tls_index]->initThreadEpoch;  // src: GUESS (low)
        if (BSCoreMessage_QInstance_guard > tlsValue) {
            crt_Init_thread_header(&BSCoreMessage_QInstance_guard);
            if (BSCoreMessage_QInstance_guard == -1) {
                // First-time init guard: register the initializer, then release the guard
                crt_atexit(BSCoreMessage_dtor_b1020);
                crt_Init_thread_footer(&BSCoreMessage_QInstance_guard);
            }
        }
        return (void***)g_BSCoreMessage;
    }
    return cached;  // src: GUESS (low)
}
