// name: hkpWorldCallbackUtil::fireWorldDeleted  // src: HAVOK_SDK (called from a matched function 0.744; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireWorldDeleted(hkpWorld *))
// sub_140b6c290: invoke and compact hkpWorldDeletionListener callbacks
#include "types/hkpWorldDeletionListener.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6c290_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6c290_cur {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6c290_cur) == 0x18, "Struct_140b6c290_cur layout");
}

namespace {
// Struct_140b6c290_cur2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6c290_cur2 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6c290_cur2) == 0x18, "Struct_140b6c290_cur2 layout");
}

namespace {
// Struct_140b6c290_tls: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6c290_tls {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6c290_tls) == 0x20, "Struct_140b6c290_tls layout");
}

namespace {
// Struct_140b6c290_tls2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6c290_tls2 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6c290_tls2) == 0x20, "Struct_140b6c290_tls2 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419f57d8[];
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b6c290(hkpWorld* self) {
    for (int64_t i = self->worldDeletionListeners.size - 1; i >= 0; --i) {
        char** arr = (char**)self->worldDeletionListeners.data;
        if (arr[i]) {
            Struct_140b6c290_tls* tls = (Struct_140b6c290_tls*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6c290_cur* cur = (Struct_140b6c290_cur*)tls->timerCursor;
            if ((uint64_t)cur < tls->timerEnd) {
                cur->label = str_TtworldDelCb;
                cur->timeStamp = __rdtsc();
                tls->timerCursor = (uint64_t)&cur->unk10;
            }
            char* cb = ((char**)self->worldDeletionListeners.data)[i];
            ((hkpWorldDeletionListener*)cb)->worldDeletedCallback(self);
            Struct_140b6c290_tls2* tls2 = (Struct_140b6c290_tls2*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6c290_cur2* cur2 = (Struct_140b6c290_cur2*)tls2->timerCursor;
            if ((uint64_t)cur2 < tls2->timerEnd) {
                cur2->label = str_Et;
                cur2->timeStamp = __rdtsc();
                tls2->timerCursor = (uint64_t)&cur2->unk10;
            }
        }
    }

    int idx = self->worldDeletionListeners.size - 1;
    for (int64_t j = idx; j >= 0; --j) {
        char** slot = (char**)self->worldDeletionListeners.data + j;
        if (*slot == nullptr) {
            int count = --self->worldDeletionListeners.size;
            int bytes = (count - idx) << 3;
            for (int k = bytes >> 3; k > 0; --k) {
                *slot = slot[1];
                ++slot;
            }
        }
        --idx;
    }
}
