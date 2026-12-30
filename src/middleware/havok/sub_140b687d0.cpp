// name: hkpEntityCallbackUtil::fireContactConstraintRemovedCallback  // src: HAVOK_SDK (called from a matched function 0.757; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireContactConstraintRemovedCallback(hkpEntity *,hkpCollisionEvent &))
// Dispatch TtFinCollCb listener callbacks (vfunc +0x10) and compact null slots
#include "types/hkpCollisionEvent.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b687d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b687d0_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b687d0_cur) == 0x18, "Struct_140b687d0_cur layout");
}

namespace {
// Struct_140b687d0_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b687d0_cur2 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b687d0_cur2) == 0x18, "Struct_140b687d0_cur2 layout");
}

namespace {
// Struct_140b687d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b687d0_self {
    unsigned char _pad_0[0x290];
    void* unk290;                       // 290
    unsigned short unk298;              // 298
    unsigned char _pad_29A[0x6];
};
static_assert(sizeof(Struct_140b687d0_self) == 0x2A0, "Struct_140b687d0_self layout");
}

namespace {
// Struct_140b687d0_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b687d0_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b687d0_tls) == 0x20, "Struct_140b687d0_tls layout");
}

namespace {
// Struct_140b687d0_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b687d0_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b687d0_tls2) == 0x20, "Struct_140b687d0_tls2 layout");
}

extern "C" uint32_t DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b687d0(hkpEntity* self, hkpCollisionEvent* evt /* src: GUESS (high) */) {
    for (int64_t i = (int)self->contactListeners.size - 1; i >= 0; --i) {
        void** list = (void**)self->contactListeners.data;
        if (list[i]) {
            Struct_140b687d0_tls* tls = (Struct_140b687d0_tls*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b687d0_cur* cur = (Struct_140b687d0_cur*)tls->timerCursor;
            if ((uint64_t)cur < tls->timerEnd) {
                cur->label = "TtFinCollCb";
                cur->timeStamp = __rdtsc();
                tls->timerCursor = (uint64_t)&cur->unk10;
            }
            void* listener = ((void**)self->contactListeners.data)[i];
            (*(void (**)(void*, void*))(*(uint64_t*)listener + 0x10))(listener, evt);
            Struct_140b687d0_tls2* tls2 = (Struct_140b687d0_tls2*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b687d0_cur2* cur2 = (Struct_140b687d0_cur2*)tls2->timerCursor;
            if ((uint64_t)cur2 < tls2->timerEnd) {
                cur2->label = str_Et;
                cur2->timeStamp = __rdtsc();
                tls2->timerCursor = (uint64_t)&cur2->unk10;
            }
        }
    }
    for (int j = (int)self->contactListeners.size - 1; j >= 0; --j) {
        void** list = (void**)self->contactListeners.data;
        if (!list[j]) {
            --self->contactListeners.size;
            for (int k = j; k < (int)self->contactListeners.size; ++k) {
                ((void**)self->contactListeners.data)[k] = ((void**)self->contactListeners.data)[k + 1];
            }
        }
    }
}
