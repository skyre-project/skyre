// name: hkpEntityCallbackUtil::fireContactConstraintAddedCallback  // src: HAVOK_SDK (called from a matched function 0.757; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireContactConstraintAddedCallback(hkpEntity *,hkpCollisionEvent &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Walks the 16-bit-counted pointer array at +0x290 in reverse, bracketing each non-null entry's virtual call with TLS-buffer trace records, then compacts out null slots.
#include "types/hkpCollisionEvent.h"
#include "types/hkMonitorStream__TimerCommand.h"
#include "types/hkMonitorStream.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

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

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f56e0[];

extern "C" void sub_140b68660(hkpEntity* entity, hkpCollisionEvent* event) {
    long long i = (int)((unsigned int)entity->contactListeners.size - 1);
    for (; i >= 0; --i) {
        if (((void**)entity->contactListeners.data)[i]) {
            hkMonitorStream* Value = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* unk08 = (hkMonitorStream__TimerCommand*)Value->end;
            if ((unsigned long long)unk08 < ((unsigned long long)Value->capacityMinusPadding)) {
                unk08->name = str_TtNewCollCb;
                unk08->timeStamp = __rdtsc();
                Value->end = (char *)(unsigned long long)&unk08->next;
            }
            void* listener = ((void**)entity->contactListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 8))(listener, event, Value);
            hkMonitorStream* monitorStream = (hkMonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            hkMonitorStream__TimerCommand* monitorEntry = (hkMonitorStream__TimerCommand*)monitorStream->end;
            if ((unsigned long long)monitorEntry < ((unsigned long long)monitorStream->capacityMinusPadding)) {
                monitorEntry->name = str_Et;
                monitorEntry->timeStamp = __rdtsc();
                monitorStream->end = (char *)(unsigned long long)&monitorEntry->next;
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
