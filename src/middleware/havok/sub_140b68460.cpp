// name: hkpEntityCallbackUtil::fireEntityDeleted  // src: HAVOK_SDK (called from a matched function 0.833; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkpEntityCallbackUtil::fireEntityDeleted(hkpEntity *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reverse-iterates the handler list at obj+0x2b8, calling vfn+0x28 on each entry and logging TLS trace records around it.
#include "types/hkpEntity__ExtendedListeners.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b68460_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b68460_v10 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int endTimeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b68460_v10) == 0x18, "Struct_140b68460_v10 layout");
}

namespace {
// Struct_140b68460_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b68460_v6 {
    void* label;                        // 00  src: GUESS (medium)
    unsigned int timeStamp;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b68460_v6) == 0x18, "Struct_140b68460_v6 layout");
}

namespace {
// Struct_140b68460_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b68460_Value {
    unsigned char _pad_0[0x8];
    unsigned long long timerCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b68460_Value) == 0x20, "Struct_140b68460_Value layout");
}

namespace {
// Struct_140b68460_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b68460_v9 {
    unsigned char _pad_0[0x8];
    unsigned long long timerCommand;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned long long timerEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b68460_v9) == 0x20, "Struct_140b68460_v9 layout");
}

extern "C" unsigned int DAT_14325a8e0;
extern "C" char DAT_1419c09c0[];
extern "C" char DAT_1419f56c8[];

extern "C" void sub_140b68460(hkpEntity* self) {
    hkpEntity__ExtendedListeners* extendedListeners = (hkpEntity__ExtendedListeners*)self->extendedListeners;
    if (extendedListeners) {
        int lastIndex = extendedListeners->entityListeners.size - 1;
        for (long long i = lastIndex; i >= 0; --i) {
            if (((void**)extendedListeners->entityListeners.data)[i]) {
                Struct_140b68460_Value* Value = (Struct_140b68460_Value*)TlsGetValue(hkMonitorStream_m_instance);
                Struct_140b68460_v6* unk08 = (Struct_140b68460_v6*)Value->timerCursor;
                if ((unsigned long long)unk08 < Value->timerEnd) {
                    unk08->label = str_TtentDelCb;
                    unsigned long long timeStamp = __rdtsc();
                    unk08->timeStamp = timeStamp;
                    Value->timerCursor = (unsigned long long)&unk08->unk10;
                }
                char* listener = (char*)((void**)extendedListeners->entityListeners.data)[i];
                (*(void (**)(void*, void*, void*))(*(char**)listener + 0x28))(listener, self, Value);
                Struct_140b68460_v9* monitorStream = (Struct_140b68460_v9*)TlsGetValue(hkMonitorStream_m_instance);
                Struct_140b68460_v10* timerCommand = (Struct_140b68460_v10*)monitorStream->timerCommand;
                if ((unsigned long long)timerCommand < monitorStream->timerEnd) {
                    timerCommand->label = str_Et;
                    unsigned long long endTimeStamp = __rdtsc();
                    timerCommand->endTimeStamp = endTimeStamp;
                    monitorStream->timerCommand = (unsigned long long)&timerCommand->unk10;
                }
            }
        }
    }
}
