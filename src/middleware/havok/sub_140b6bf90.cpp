// name: hkpWorldCallbackUtil::fireIslandPostIntegrateCallback  // src: HAVOK_SDK (called from a matched function 0.725; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpWorldCallbackUtil::fireIslandPostIntegrateCallback(hkpWorld *,hkpSimulationIsland *,hkStepInfo const &))
// sub_140b6bf90: fires post-integrate listener callbacks and compacts null entries from the listener array
#include "types/hkpSimulationIsland.h"
#include "types/hkStepInfo.h"
#include "types/hkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6bf90_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6bf90_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6bf90_cur) == 0x18, "Struct_140b6bf90_cur layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419f5838[];
extern "C" char DAT_1419c09c0[];

namespace {
struct MonitorStream {
    char* start;
    char* current;
    char* timerEnd;
    char* memoryEnd;
};
}

extern "C" void sub_140b6bf90(hkpWorld* world /* src: GUESS (high) */, hkpSimulationIsland* island /* src: GUESS (high) */, hkStepInfo* stepInfo /* src: GUESS (high) */) {
    int count = world->islandPostIntegrateListeners.size;
    for (int64_t i = count - 1; i >= 0; --i) {
        void** data = (void**)world->islandPostIntegrateListeners.data;
        if (data[i]) {
            MonitorStream* stream = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6bf90_cur* cur = (Struct_140b6bf90_cur*)stream->current;
            if ((char*)cur < stream->memoryEnd) {
                cur->timerName = str_TtpostIntCb;
                cur->timestamp = __rdtsc();
                stream->current = (char*)&cur->nextRecord;
            }
            void* listener = ((void**)world->islandPostIntegrateListeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x08))(listener, island, stepInfo);
            stream = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
            cur = (Struct_140b6bf90_cur*)stream->current;
            if ((char*)cur < stream->memoryEnd) {
                cur->timerName = str_Et;
                cur->timestamp = __rdtsc();
                stream->current = (char*)&cur->nextRecord;
            }
        }
    }

    int idx = world->islandPostIntegrateListeners.size - 1;
    for (int64_t j = idx; j >= 0; --j, --idx) {
        void** slot = (void**)world->islandPostIntegrateListeners.data + j;
        if (*slot == nullptr) {
            int newSize = --(world->islandPostIntegrateListeners.size);
            int bytes = (newSize - idx) << 3;
            void** src = slot + 1;
            while (bytes > 0) {
                *slot++ = *src++;
                bytes -= 8;
            }
        }
    }
}
