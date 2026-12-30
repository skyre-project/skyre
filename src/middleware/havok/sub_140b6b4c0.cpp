// name: hkpWorldCallbackUtil::firePostSimulationCallback  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333; declared static void hkpWorldCallbackUtil::firePostSimulationCallback(hkpWorld *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a callback array in reverse (dispatching with TLS profiler stamps), then compacts out null slots.
#include "types/ahkpWorld.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b6b4c0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6b4c0_v11 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6b4c0_v11) == 0x18, "Struct_140b6b4c0_v11 layout");
}

namespace {
// Struct_140b6b4c0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b6b4c0_v8 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6b4c0_v8) == 0x18, "Struct_140b6b4c0_v8 layout");
}

namespace {
// Struct_140b6b4c0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6b4c0_Value {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6b4c0_Value) == 0x20, "Struct_140b6b4c0_Value layout");
}

namespace {
// Struct_140b6b4c0_v10: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b6b4c0_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b6b4c0_v10) == 0x20, "Struct_140b6b4c0_v10 layout");
}

extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];

extern "C" void sub_140b6b4c0(ahkpWorld* self) {
    int size = self->worldPostSimulationListeners.size;
    int i = size - 1;
    for (; i >= 0; --i) {
        int reloadedSize = self->worldPostSimulationListeners.size;
        if (size > reloadedSize) {
            int removedCount = reloadedSize - size;
            size = self->worldPostSimulationListeners.size;
            i += removedCount;
        }
        long long listenerOffset = 8LL * i;
        if (*(void**)((char*)self->worldPostSimulationListeners.data + listenerOffset)) {
            Struct_140b6b4c0_Value* Value = (Struct_140b6b4c0_Value*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6b4c0_v8* unk08 = (Struct_140b6b4c0_v8*)Value->writeCursor;
            if ((unsigned long long)unk08 < Value->bufferEnd) {
                unk08->timerName = "TtpostSimCb";
                unsigned long long timeStamp = __rdtsc();
                unk08->timeStamp = timeStamp;
                Value->writeCursor = (unsigned long long)&unk08->nextRecord;
            }
            void* e = *(void**)((char*)self->worldPostSimulationListeners.data + listenerOffset);
            (*(void (**)(void*, void*, void*))(*(char**)e + 8))(e, self, Value);
            Struct_140b6b4c0_v10* monitorStream = (Struct_140b6b4c0_v10*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b6b4c0_v11* timerCommand = (Struct_140b6b4c0_v11*)monitorStream->timerCommand;
            if ((unsigned long long)timerCommand < monitorStream->bufferEnd) {
                timerCommand->timerName = str_Et;
                unsigned long long timeStamp = __rdtsc();
                timerCommand->timeStamp = timeStamp;
                monitorStream->timerCommand = (unsigned long long)&timerCommand->nextRecord;
            }
        }
    }
    int remaining = self->worldPostSimulationListeners.size - 1;
    for (int j = remaining; j >= 0; --j) {
        char* arr = (char*)self->worldPostSimulationListeners.data;
        void** cursor = &((void**)arr)[j];
        if (*cursor == 0) {
            int newc = --self->worldPostSimulationListeners.size;
            int bytesToClear = 8 * (newc - remaining);
            if (bytesToClear > 0) {
                unsigned int wordsToClear = ((unsigned int)(bytesToClear - 1) >> 3) + 1;
                do {
                    *cursor = cursor[1];
                    ++cursor;
                    --wordsToClear;
                } while (wordsToClear);
            }
        }
        --remaining;
    }
}
