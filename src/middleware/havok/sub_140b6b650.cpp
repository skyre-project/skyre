// name: hkpWorldCallbackUtil::firePostIntegrateCallback  // src: HAVOK_SDK (called from a matched function 0.722; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::firePostIntegrateCallback(hkpWorld *,hkStepInfo const &))
// Iterates a self-owned callback array (+0x218/+0x220) with TLS trace records, then compacts nulls.
#include "types/hkStepInfo.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_traceRec_cur: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_traceRec_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10
};
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f5838[];

namespace {
struct TraceBuf {
    void* a;
    char* cur;
    void* b;
    char* end;
};

__forceinline void traceRec(void* name) {
    TraceBuf* tb = (TraceBuf*)TlsGetValue(hkMonitorStream_m_instance);
    char* c = tb->cur;
    if (c < tb->end) {
        *(void**)c = name;
        *(unsigned*)&((Struct_traceRec_cur*)c)->unk08 = __rdtsc();
        tb->cur = (char*)&((Struct_traceRec_cur*)c)->unk10[0];
    }
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b6b650(hkpWorld* self, hkStepInfo* arg) {
    for (long long i = self->worldPostIntegrateListeners.size - 1; i >= 0; --i) {
        if (((void**)self->worldPostIntegrateListeners.data)[i]) {
            traceRec(str_TtpostIntCb);
            void** obj = ((void***)self->worldPostIntegrateListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)obj + 8))(obj, self, arg);
            traceRec(str_Et);
        }
    }
    int tailIdx = self->worldPostIntegrateListeners.size - 1;
    for (long long j = tailIdx; j >= 0; --j) {
        void** p = (void**)(self->worldPostIntegrateListeners.data) + j;
        if (*p == 0) {
            int moveBytes = 8 * (--self->worldPostIntegrateListeners.size - tailIdx);
            if (moveBytes > 0) {
                unsigned long long moveCount = ((unsigned)(moveBytes - 1) >> 3) + 1;
                do {
                    *p = p[1];
                    p++;
                    --moveCount;
                } while (moveCount);
            }
        }
        --tailIdx;
    }
}
