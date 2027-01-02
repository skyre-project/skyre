// name: BSSoundManager::PruneExpiredEntries  // src: GUESS (confidence: low) (loops 0x18-byte entries, checks sound handle validity and GetTickCount expiry, compacts expired entr)
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/Actor.h"
#include "types/_nested.h"
#include <intrin.h>
// Iterates 0x18-byte entries in a vector-like container, expiring timed-out entries via sub_140ce0980 compaction.
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_1405ea380_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ea380_cur_2 {
    unsigned char _pad_0[0x4];
    int soundHandle;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ea380_cur_2) == 0x8, "Struct_1405ea380_cur_2 layout");
}

namespace {
// Struct_1405ea380_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ea380_unk00_el {
    unsigned char handle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1405ea380_unk00_el) == 0x18, "Struct_1405ea380_unk00_el layout");
}

namespace {
// Struct_1405ea380_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405ea380_cur {
    unsigned char _pad_0[0x10];
    unsigned long long expireTime;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ea380_cur) == 0x18, "Struct_1405ea380_cur layout");
}

// Opaque_1405ea380_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ea380_unusedArg;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" bool BSSoundHandle_IsValid(void* self);  // 140cc9730
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" long long sub_1405ea380(clib::BSTArray<void>* container /* src: GUESS (medium) */, Opaque_1405ea380_unusedArg* unusedArg /* src: GUESS (low) */, char compactMode /* src: GUESS (low) */) {
    unsigned prevFlag = 0;  // src: GUESS (medium)
    Actor* handleItem = 0;  // src: GUESS (medium)
    unsigned count = container->size;  // src: GUESS (medium)
    Struct_1405ea380_cur* cur = 0;  // src: GUESS (medium)
    if (count)
        cur = (Struct_1405ea380_cur*)container->data;
    long long ret;  // src: GUESS (medium)
    for (;;) {
        unsigned flagsNext = prevFlag | 1;  // src: GUESS (low)
        ret = count ? (long long)((Struct_1405ea380_unk00_el*)container->data)[count].handle : 0;
        if ((char*)cur == (char*)ret)
            break;
        prevFlag = flagsNext & 0xFFFFFFFEu;
        handleItem = 0;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0(cur, &handleItem);
        Actor* handleObj = handleItem;  // src: GUESS (medium)
        bool expired = !handleObj || (!BSSoundHandle_IsValid(&((Struct_1405ea380_cur_2*)cur)->soundHandle) && (unsigned long long)GetTickCount() > cur->expireTime);  // src: GUESS (medium)
        if (handleObj && ((_InterlockedExchangeAdd((volatile long*)&handleObj->_refCount, -1) - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*handleObj))->DeleteThis();
        if (expired) {
            if (compactMode) {
                long long idx = ((char*)cur - (char*)container->data) / 0x18;  // src: GUESS (medium)
                unsigned cnt = container->size;  // src: GUESS (medium)
                unsigned rem = cnt - (unsigned)idx - 1;  // src: GUESS (low)
                int n = 1;  // src: GUESS (low)
                if (rem < 1)
                    n = rem;
                u64 byteOffset = 0x18ULL * (unsigned)idx;  // src: GUESS (low)
                BSTArrayBase_MoveItems(&container->size, container->data, idx, cnt - n, n, 0x18);
                count = container->size - 1;
                container->size = count;
                if (count)
                    cur = (Struct_1405ea380_cur*)((char*)container->data + byteOffset);
                else
                    cur = 0;
            } else {
                char* base = (char*)container->data;  // src: GUESS (medium)
                long long diff = (char*)cur - (char*)container->data;  // src: GUESS (medium)
                long long index = diff / 0x18;  // src: GUESS (medium)
                count = container->size;
                if (count == 1) {
                    if (base) {
                        container->size = 0;
                        count = 0;
                    }
                } else {
                    BSTArrayBase_MoveItems(&container->size, base, index, index + 1, count - (unsigned)index - 1, 0x18);
                    count = --container->size;
                }
                if (count) {
                    cur = (Struct_1405ea380_cur*)((Struct_1405ea380_unk00_el*)container->data)[(unsigned)index].handle;
                } else {
                    count = 0;
                    cur = 0;
                }
            }
        } else {
            ++cur;
            count = container->size;
        }
    }
    return ret;  // src: GUESS (low)
}
