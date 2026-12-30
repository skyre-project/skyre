// name: hkpWorldCallbackUtil::fireWorldRemoveAll  // src: HAVOK_SDK (called from a matched function 0.744; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireWorldRemoveAll(hkpWorld *))
#include "types/hkpWorld.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6c3f0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6c3f0_v5 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6c3f0_v5) == 0x18, "Struct_140b6c3f0_v5 layout");
}

namespace {
// Struct_140b6c3f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6c3f0_v9 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6c3f0_v9) == 0x18, "Struct_140b6c3f0_v9 layout");
}

namespace {
// Struct_140b6c3f0_V2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6c3f0_V2 {
    unsigned char _pad_0[0x8];
    unsigned long long endRec;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6c3f0_V2) == 0x20, "Struct_140b6c3f0_V2 layout");
}

namespace {
// Struct_140b6c3f0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6c3f0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long recPtr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6c3f0_Value) == 0x20, "Struct_140b6c3f0_Value layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419f57d8[];
extern "C" char DAT_1419c09c0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" uint64_t sub_140b6c3f0(hkpWorld* self) {
    uint64_t result = (unsigned int)(self->worldDeletionListeners.size - 1);
    int64_t i = (int)result;
    for (; i >= 0; --i) {
        result = (uint64_t)self->worldDeletionListeners.data;
        if (((char**)result)[i]) {
            Struct_140b6c3f0_Value* Value = (Struct_140b6c3f0_Value*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6c3f0_v5* recPtr = (Struct_140b6c3f0_v5*)Value->recPtr;
            if ((uint64_t)recPtr < Value->bufferEnd) {
                recPtr->timerName = str_TtworldDelCb;
                uint64_t t = __rdtsc();
                recPtr->timestamp = t;
                Value->recPtr = (uint64_t)&recPtr->nextRecord;
            }
            char* listener = ((char**)self->worldDeletionListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x10))(listener, self, Value);
            Struct_140b6c3f0_V2* V2 = (Struct_140b6c3f0_V2*)TlsGetValue(hkMonitorStream_m_instance);
            result = (uint64_t)V2;
            Struct_140b6c3f0_v9* endRec = (Struct_140b6c3f0_v9*)V2->endRec;
            if ((uint64_t)endRec < V2->bufferEnd) {
                endRec->timerName = str_Et;
                result = __rdtsc();
                endRec->timestamp = result;
                V2->endRec = (uint64_t)&endRec->nextRecord;
            }
        }
    }
    int lastIdx = self->worldDeletionListeners.size - 1;
    for (int64_t j = lastIdx; j >= 0; --j) {
        char** arr = (char**)self->worldDeletionListeners.data;
        result = (uint64_t)(arr + j);
        if (arr[j] == 0) {
            int moveBytes = 8 * (--self->worldDeletionListeners.size - lastIdx);
            if (moveBytes > 0) {
                uint64_t moveCount = ((unsigned int)(moveBytes - 1) >> 3) + 1;
                char** p = (char**)result;
                do {
                    *p = p[1];
                    p++;
                    --moveCount;
                } while (moveCount);
                result = (uint64_t)p;
            }
        }
        --lastIdx;
    }
    return result;
}
