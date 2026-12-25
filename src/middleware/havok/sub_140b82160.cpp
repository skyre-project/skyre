// name: hkpConstraintCallbackUtil::fireConstraintAdded  // src: HAVOK_SDK (called from a matched function 0.747; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpConstraintCallbackUtil::fireConstraintAdded(hkpConstraintInstance *))
// sub_140b82160 -- for each non-null entry of the ushort-counted pointer array at self+0x40
// (count at self+0x48, scanned back to front) call vtbl[1](entry, self) inside profiler
// markers; then compact the array removing nulls.
#include "types/hkpConstraintInstance.h"
#include <intrin.h>
#include "types/hkpConstraintListener.h"
#include "global_names.h"  // global names

namespace {
// Struct_tt_mark_tls_6: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_tt_mark_tls_6 {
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
    void** cur = ((Struct_tt_mark_tls_6*)tls)->unk08;
    if (cur < ((Struct_tt_mark_tls_6*)tls)->unk18) {
        cur[0] = (void*)name;
        *(int*)(cur + 1) = __rdtsc();
        ((Struct_tt_mark_tls_6*)tls)->unk08 = cur + 2;
    }
}
}

extern "C" void sub_140b82160(hkpConstraintInstance* self) {
    int i = (int)self->listeners.size - 1;
    for (; i >= 0; --i) {
        hkpConstraintListener* entry = ((hkpConstraintListener**)self->listeners.data)[i];
        if (entry != nullptr) {
            tt_mark("TtconAddCb");
            (*(const hkpConstraintListener_vtbl**)entry)->constraintAddedCallback(entry, self);
            tt_mark(str_Et);
        }
    }
    i = (int)self->listeners.size - 1;
    for (; i >= 0; --i) {
        hkpConstraintListener** arr = (hkpConstraintListener**)self->listeners.data;
        if (arr[i] == nullptr) {
            self->listeners.size = self->listeners.size - 1;
            int cnt = self->listeners.size;
            if (i < cnt) {
                for (int k = i; k < cnt; ++k) arr[k] = arr[k + 1];
            }
        }
    }
}
