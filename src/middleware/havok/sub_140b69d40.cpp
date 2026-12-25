// name: hkpWorldCallbackUtil::fireActionAdded  // src: HAVOK_SDK (called from a matched function 0.715; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireActionAdded(hkpWorld *,hkpAction *))
// sub_140b69d40 -- notify-all-callbacks: for each non-null entry of the pointer array at
// self+0x1a8 (count at self+0x1b0, scanned back to front) call vtbl[1](entry, arg) inside
// profiler markers; then compact the array removing nulls.
#include "types/hkpAction.h"
#include "types/ahkpWorld.h"
#include <intrin.h>
#include "types/hkpActionListener.h"
#include "global_names.h"  // global names

namespace {
// Struct_tt_mark_tls_3: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_tt_mark_tls_3 {
    unsigned char _pad_0[0x8];
    void** unk08;  // 08
    unsigned char _pad_10[0x8];
    void** unk18;  // 18
};
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long index);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

namespace {
__forceinline void tt_mark(const char* name) {
    char* tls = (char*)TlsGetValue(hkMonitorStream_m_instance);
    void** cur = ((Struct_tt_mark_tls_3*)tls)->unk08;
    if (cur < ((Struct_tt_mark_tls_3*)tls)->unk18) {
        cur[0] = (void*)name;
        *(int*)(cur + 1) = __rdtsc();
        ((Struct_tt_mark_tls_3*)tls)->unk08 = cur + 2;
    }
}
}

extern "C" void sub_140b69d40(ahkpWorld* self, hkpAction* arg) {
    int n = self->actionListeners.size;
    for (int i = n - 1; i >= 0; --i) {
        hkpActionListener* entry = ((hkpActionListener**)self->actionListeners.data)[i];
        if (entry != nullptr) {
            tt_mark("TtactAddCb");
            ((void (*)(hkpActionListener*, hkpAction*))((void**)entry->__vftable)[1])(entry, arg);
            tt_mark(str_Et);
        }
    }
    int idx = self->actionListeners.size - 1;
    for (; idx >= 0; --idx) {
        hkpActionListener** p = (hkpActionListener**)self->actionListeners.data + idx;
        if (*p == nullptr) {
            self->actionListeners.size -= 1;
            int cnt = self->actionListeners.size - idx;
            for (int k = 0; k < cnt; ++k) p[k] = p[k + 1];
        }
    }
}
