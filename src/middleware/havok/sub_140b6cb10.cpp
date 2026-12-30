// name: hkpWorldCallbackUtil::fireContactProcess  // src: HAVOK_SDK (called from a matched function 0.714; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireContactProcess(hkpWorld *,hkpContactProcessEvent &))
#include "types/hkpContactProcessEvent.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6cb10_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6cb10_v11 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6cb10_v11) == 0x18, "Struct_140b6cb10_v11 layout");
}

namespace {
// Struct_140b6cb10_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6cb10_v7 {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6cb10_v7) == 0x18, "Struct_140b6cb10_v7 layout");
}

namespace {
// Struct_140b6cb10_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6cb10_Value {
    unsigned char _pad_0[0x8];
    unsigned long long recPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6cb10_Value) == 0x20, "Struct_140b6cb10_Value layout");
}

namespace {
// Struct_140b6cb10_t: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6cb10_t {
    unsigned char _pad_0[0x8];
    unsigned long long endRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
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
            if ((unsigned long long)recPtr < Value->bufferEnd) {
                recPtr->timerName = str_TtcpProcCb;
                recPtr->timestamp = __rdtsc();
                Value->recPtr = (unsigned long long)&recPtr->nextRecord;
            }
            void* listener = ((void**)self->contactListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x30))(listener, evt, Value);
            Struct_140b6cb10_t* t = (Struct_140b6cb10_t*)TlsGetValue(hkMonitorStream_m_instance);
            result = (unsigned long long)t;
            Struct_140b6cb10_v11* endRec = (Struct_140b6cb10_v11*)t->endRec;
            if ((unsigned long long)endRec < t->bufferEnd) {
                endRec->timerName = str_Et;
                result = __rdtsc();
                endRec->timestamp = result;
                t->endRec = (unsigned long long)&endRec->nextRecord;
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
