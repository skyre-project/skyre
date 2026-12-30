#include "global_names.h"
// name: hkReferencedObject::unlockAll  // src: HAVOK_SDK (declared in hkReferencedObject.h; lowers the lock depth and at zero leaves the critical section)
// sub_140aa2b50 -- recursive-lock leave: drop recursion count; on zero clear the TLS slot and leave the critical section.

namespace {
// Struct_140aa2b50_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa2b50_c {
    unsigned char _pad_0[0x14];
    int lockCount;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char criticalSection[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa2b50_c) == 0x30, "Struct_140aa2b50_c layout");
}
extern "C" __declspec(dllimport) int __stdcall TlsSetValue(unsigned long, void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
extern "C" char* DAT_14325a808;
extern "C" unsigned DAT_14325a840;
extern "C" void sub_140aa2b50(void) {
    Struct_140aa2b50_c* c = (Struct_140aa2b50_c*)hkSingleton_hkReferencedObjectLock_s_instance;
    --c->lockCount;
    if (c->lockCount <= 0) {
        TlsSetValue(hkReferencedObjectLock_s_lockedAll, 0);
        LeaveCriticalSection(&c->criticalSection);
    }
}
