// name: BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::FlushReleases  // src: FO4_PDB (BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>::FlushReleases, tufill sim 0.60)
// sub_14042d4a0: two-pass drain of a double-buffered free-list. The index word at
// +0x228 is flipped with CAS each pass; the selected bucket (0x18-byte stride at
// +0x200 head / +0x1f8 lock / +0x208 tail) is popped under its spin lock and each
// popped node is handed to sub_14042f210. param_2 == 0 takes the reset path.
// sub_14042d360 = BSResource::ProcessNextQueueStripe, sub_14042f210 = BSResource::EntryDB::ReleaseEntry.
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14042d4a0_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042d4a0_unk18_el {
    unsigned char head[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14042d4a0_unk1F8_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042d4a0_unk1F8_el {
    unsigned char lock[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14042d4a0_unk208_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14042d4a0_unk208_el {
    unsigned char tail[0x18];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14042d4a0_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042d4a0_base_2 {
    unsigned char _pad_0[0xD0];
    unsigned char entryDatabase[0x128];         // D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char laneLocks[0x8];          // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char laneHeads[0x8];          // 200  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char laneTails[0x8];          // 208  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14042d4a0_base_2) == 0x210, "Struct_14042d4a0_base_2 layout");
}

namespace {
// Struct_14042d4a0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042d4a0_base {
    unsigned char _pad_0[0x228];
    unsigned int bucketIndex;  // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14042d4a0_base) == 0x22C, "Struct_14042d4a0_base layout");
}

namespace {
// Struct_14042d4a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042d4a0_node {
    unsigned char _pad_0[0x18];
    long long headPtr;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14042d4a0_node) == 0x20, "Struct_14042d4a0_node layout");
}

extern "C" __declspec(dllimport) void Sleep(unsigned long dwMilliseconds);
extern "C" char sub_14042d360(void* self /* src: GUESS (medium) */);
extern "C" void BSResource_EntryDB_ReleaseEntry_2f210(void* self /* src: GUESS (medium) */, void* node /* src: GUESS (medium) */, int idx /* src: GUESS (medium) */);  // 14042f210

extern "C" void sub_14042d4a0(Struct_14042d4a0_base* base /* src: GUESS (medium) (object base cast from parameter) */, char resetFlag /* src: GUESS (medium) */) {
    if (resetFlag == 0) {
        sub_14042d360(((Struct_14042d4a0_base_2*)base)->entryDatabase);
        return;
    }

    s64 passCount = 2;  // src: GUESS (medium) (two-pass loop counter)
    do {
        unsigned int bucketIdx;  // src: GUESS (high) (CAS-flipped index selects bucket)
        bool casOk;  // src: GUESS (high) (CAS success flag)
        do {
            bucketIdx = base->bucketIndex;
            long old = _InterlockedCompareExchange((volatile long*)&base->bucketIndex,  // src: GUESS (medium) (CAS result)
                                                   (bucketIdx - 1) & 1, bucketIdx);
            casOk = (unsigned int)old == bucketIdx;
        } while (!casOk);

        u64 bucketOff = bucketIdx;  // src: GUESS (medium) (widened bucket index)
        s64* headPtr = (s64*)&((Struct_14042d4a0_unk18_el*)(((Struct_14042d4a0_base_2*)base)->laneHeads))[bucketOff];  // src: GUESS (high) (bucket head slot)
        Struct_14042d4a0_node* popped = 0;  // src: GUESS (medium) (last popped node)
        for (;;) {
            volatile long* bucketLock = (volatile long*)&((Struct_14042d4a0_unk1F8_el*)(((Struct_14042d4a0_base_2*)base)->laneLocks))[bucketOff];  // src: GUESS (high) (bucket spin lock)
            if (_InterlockedCompareExchange(bucketLock, 1, 0) != 0) {
                do {
                    Sleep(0);
                } while (_InterlockedCompareExchange(bucketLock, 1, 0) != 0);
            }
            _mm_mfence();

            Struct_14042d4a0_node* node = (Struct_14042d4a0_node*)(*headPtr);  // src: GUESS (high) (head node under lock)
            bool popOk;  // src: GUESS (high) (node was available)
            if (node == 0) {
                popOk = false;
            } else {
                *headPtr = node->headPtr;
                node->headPtr = 0;
                popped = node;
                popOk = true;
                if (*headPtr == 0)
                    *(long long**)&((Struct_14042d4a0_unk208_el*)(((Struct_14042d4a0_base_2*)base)->laneTails))[bucketOff] = headPtr;  // src: GUESS (medium) (empties tail to head)
            }
            *bucketLock = 0;
            _mm_mfence();
            if (!popOk)
                break;
            BSResource_EntryDB_ReleaseEntry_2f210(((Struct_14042d4a0_base_2*)base)->entryDatabase, popped, bucketIdx);
        }
        --passCount;
    } while (passCount != 0);
}
