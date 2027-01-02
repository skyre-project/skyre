// BSCoreMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSCoreMessage.h
#include "types/BSCoreMessage.h"
#include <intrin.h>
#include "function_static.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a21bb0[];
extern "C" char vtbl_141a21bb0[];
extern "C" void operator_delete_sized(void* p, unsigned long long n);  // 1415a743c
extern "C" void*** DAT_143275140;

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
    void*** const handler = g_pMessageHandler;
    if (handler)
        return handler;
    static StaticInterface<DAT_141a21bb0> message;
    return (void***)&message;
}
