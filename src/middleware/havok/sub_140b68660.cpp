// name: hkpEntityCallbackUtil::fireContactConstraintAddedCallback  // src: HAVOK_SDK (called from a matched function 0.757; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireContactConstraintAddedCallback(hkpEntity *,hkpCollisionEvent &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the 16-bit-counted pointer array at +0x290 in reverse, bracketing each non-null entry's virtual call with TLS-buffer trace records, then compacts out null slots.
#include "types/hkpCollisionEvent.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b68660_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b68660_v11 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b68660_v11) == 0x18, "Struct_140b68660_v11 layout");
}

namespace {
// Struct_140b68660_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b68660_v7 {
    char* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b68660_v7) == 0x18, "Struct_140b68660_v7 layout");
}

namespace {
// Struct_140b68660_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b68660_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b68660_Value) == 0x20, "Struct_140b68660_Value layout");
}

namespace {
// Struct_140b68660_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b68660_a1 {
    unsigned char _pad_0[0x290];
    void* unk290;                       // 290
    unsigned short unk298;              // 298
    unsigned char _pad_29A[0x6];
};
static_assert(sizeof(Struct_140b68660_a1) == 0x2A0, "Struct_140b68660_a1 layout");
}

namespace {
// Struct_140b68660_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b68660_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long monitorEntry;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b68660_v10) == 0x20, "Struct_140b68660_v10 layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f56e0[];

extern "C" void sub_140b68660(hkpEntity* entity, hkpCollisionEvent* event) {
    long long i = (int)((unsigned int)entity->contactListeners.size - 1);
    for (; i >= 0; --i) {
        if (((void**)entity->contactListeners.data)[i]) {
            Struct_140b68660_Value* Value = (Struct_140b68660_Value*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b68660_v7* unk08 = (Struct_140b68660_v7*)Value->timerCursor;
            if ((unsigned long long)unk08 < Value->timerEnd) {
                unk08->label = str_TtNewCollCb;
                unk08->timeStamp = __rdtsc();
                Value->timerCursor = (unsigned long long)&unk08->unk10;
            }
            void* listener = ((void**)entity->contactListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 8))(listener, event, Value);
            Struct_140b68660_v10* monitorStream = (Struct_140b68660_v10*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b68660_v11* monitorEntry = (Struct_140b68660_v11*)monitorStream->monitorEntry;
            if ((unsigned long long)monitorEntry < monitorStream->timerEnd) {
                monitorEntry->label = str_Et;
                monitorEntry->timeStamp = __rdtsc();
                monitorStream->monitorEntry = (unsigned long long)&monitorEntry->unk10;
            }
        }
    }
    int remaining = (int)entity->contactListeners.size - 1;
    if (remaining >= 0) {
        long long position = 8LL * remaining;
        do {
            if (!*(void**)((char*)entity->contactListeners.data + position)) {
                --entity->contactListeners.size;
                int readIndex = remaining;
                int cnt = entity->contactListeners.size;
                if (remaining < cnt) {
                    long long writeIndex = position;
                    do {
                        writeIndex += 8;
                        ++readIndex;
                        *(void**)((char*)entity->contactListeners.data + writeIndex - 8) = *(void**)((char*)entity->contactListeners.data + writeIndex);
                    } while (readIndex < (int)entity->contactListeners.size);
                }
            }
            position -= 8;
            --remaining;
        } while (remaining >= 0);
    }
}
