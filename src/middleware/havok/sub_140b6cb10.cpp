// name: hkpWorldCallbackUtil::fireContactProcess  // src: HAVOK_SDK (called from a matched function 0.714; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactProcess(hkpWorld *,hkpContactProcessEvent &))
#include "types/hkpContactProcessEvent.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6cb10_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6cb10_v11 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6cb10_v11) == 0x18, "Struct_140b6cb10_v11 layout");
}

namespace {
// Struct_140b6cb10_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6cb10_v7 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b6cb10_v7) == 0x18, "Struct_140b6cb10_v7 layout");
}

namespace {
// Struct_140b6cb10_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6cb10_Value {
    unsigned char _pad_0[0x8];
    unsigned long long recPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b6cb10_Value) == 0x20, "Struct_140b6cb10_Value layout");
}

namespace {
// Struct_140b6cb10_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6cb10_t {
    unsigned char _pad_0[0x8];
    unsigned long long endRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_140b6cb10_t) == 0x20, "Struct_140b6cb10_t layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f5878[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140b6cb10(hkpWorld* self, hkpContactProcessEvent* evt /* src: GUESS (medium) */) {
    unsigned long long result;
    evt->callbackFiredFrom = 0;
    result = (unsigned int)(self->contactListeners.size - 1);
    for (long long i = (int)result; i >= 0; --i) {
        result = (unsigned long long)self->contactListeners.data;
        if (((unsigned long long*)result)[i]) {
            Struct_140b6cb10_Value* Value = (Struct_140b6cb10_Value*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6cb10_v7* recPtr = (Struct_140b6cb10_v7*)Value->recPtr;
            if ((unsigned long long)recPtr < Value->unk18) {
                recPtr->unk00 = str_TtcpProcCb;
                recPtr->unk08 = __rdtsc();
                Value->recPtr = (unsigned long long)&recPtr->unk10;
            }
            void* listener = ((void**)self->contactListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x30))(listener, evt, Value);
            Struct_140b6cb10_t* t = (Struct_140b6cb10_t*)TlsGetValue(hkMonitorStream_m_instance);
            result = (unsigned long long)t;
            Struct_140b6cb10_v11* endRec = (Struct_140b6cb10_v11*)t->endRec;
            if ((unsigned long long)endRec < t->unk18) {
                endRec->unk00 = str_Et;
                result = __rdtsc();
                endRec->unk08 = result;
                t->endRec = (unsigned long long)&endRec->unk10;
            }
        }
    }
    int tailIdx = self->contactListeners.size - 1;
    for (long long j = tailIdx; j >= 0; --j) {
        unsigned long long* arr = (unsigned long long*)self->contactListeners.data;
        unsigned long long* p = arr + j;
        result = (unsigned long long)p;
        if (*p == 0) {
            int cnt = --self->contactListeners.size;
            int moveBytes = 8 * (cnt - tailIdx);
            if (moveBytes > 0) {
                unsigned int moveCount = ((unsigned int)(moveBytes - 1) >> 3) + 1;
                do {
                    *p = p[1];
                    p += 1;
                    result = (unsigned long long)p;
                    --moveCount;
                } while (moveCount);
            }
        }
        --tailIdx;
    }
    return result;
}
