// name: hkpConstraintCallbackUtil::fireConstraintDeleted  // src: HAVOK_SDK (called from a matched function 0.747; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpConstraintCallbackUtil::fireConstraintDeleted(hkpConstraintInstance *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpConstraintInstance.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b82400_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82400_v5 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82400_v5) == 0x18, "Struct_140b82400_v5 layout");
}

namespace {
// Struct_140b82400_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b82400_v9 {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82400_v9) == 0x18, "Struct_140b82400_v9 layout");
}

namespace {
// Struct_140b82400_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b82400_Value {
    unsigned char _pad_0[0x8];
    unsigned long long writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82400_Value) == 0x20, "Struct_140b82400_Value layout");
}

namespace {
// Struct_140b82400_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b82400_v8 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b82400_v8) == 0x20, "Struct_140b82400_v8 layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a8e0;
extern "C" char DAT_1419f6448[];
extern "C" char DAT_1419c09c0[];
extern "C" unsigned __int64 sub_140b82400(hkpConstraintInstance* self) {
    unsigned __int64 result;
    long long i;
    for (i = (int)(self->listeners.size) - 1; i >= 0; --i) {
        result = (unsigned long long)self->listeners.data;
        if (((void**)self->listeners.data)[i]) {
            Struct_140b82400_Value* Value = (Struct_140b82400_Value*)TlsGetValue(hkMonitorStream_m_instance);
            Struct_140b82400_v5* unk08 = (Struct_140b82400_v5*)Value->writeCursor;
            if ((unsigned __int64)unk08 < Value->bufferEnd) {
                unk08->timerName = str_TtconDeletedCb;
                unsigned __int64 timeStamp = __rdtsc();
                unk08->timeStamp = timeStamp;
                Value->writeCursor = (unsigned long long)&unk08->nextRecord;
            }
            char* listener = ((char**)self->listeners.data)[i];
            (*(void (**)(void*, void*, void*))(*(char**)listener + 0x18))(listener, self, Value);
            Struct_140b82400_v8* monitorStream = (Struct_140b82400_v8*)TlsGetValue(hkMonitorStream_m_instance);
            result = (unsigned __int64)monitorStream;
            Struct_140b82400_v9* timerCommand = (Struct_140b82400_v9*)monitorStream->timerCommand;
            if ((unsigned __int64)timerCommand < monitorStream->bufferEnd) {
                timerCommand->timerName = str_Et;
                result = __rdtsc();
                timerCommand->timestamp = result;
                monitorStream->timerCommand = (unsigned long long)&timerCommand->nextRecord;
            }
        }
    }
    int remaining = (int)(self->listeners.size) - 1;
    if (remaining >= 0) {
        long long position = 8LL * remaining;
        do {
            result = (unsigned long long)self->listeners.data;
            if (!*(unsigned __int64*)(position + result)) {
                --self->listeners.size;
                int moveIndex = remaining;
                result = self->listeners.size;
                if (remaining < (int)result) {
                    long long moveOffset = position;
                    do {
                        moveOffset += 8;
                        ++moveIndex;
                        *(unsigned __int64*)((char*)self->listeners.data + moveOffset - 8) =
                            *(unsigned __int64*)((char*)self->listeners.data + moveOffset);
                        result = self->listeners.size;
                    } while (moveIndex < (int)result);
                }
            }
            position -= 8;
            --remaining;
        } while (remaining >= 0);
    }
    return result;
}
