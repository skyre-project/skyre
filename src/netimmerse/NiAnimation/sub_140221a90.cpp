// name: UnregisterAnimationObjectTree  // src: GUESS (confidence: low) (removes target from owner's pointer table, then recurses over target's child array at +0x118/+0x122)
// Recursively unlinks a2 from a1's pointer table and walks a2's child-object array (+0x118/+0x122), recursing on each child.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140221a90_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221a90_owner {
    unsigned char _pad_0[0x50];
    void* pointerTable;                        // 50  src: GUESS (low)
    unsigned short entryCount;               // 58  src: GUESS (low)
    unsigned char _pad_5A[0x6];
};
static_assert(sizeof(Struct_140221a90_owner) == 0x60, "Struct_140221a90_owner layout");
}

namespace {
// Struct_140221a90_childHost: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140221a90_childHost {
    unsigned char _pad_0[0x118];
    void* children;  // 118  src: GUESS (medium)
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (medium)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_140221a90_childHost) == 0x128, "Struct_140221a90_childHost layout");
}

extern "C" unsigned short DAT_141a5318c;

extern "C" long long sub_140221a90(Struct_140221a90_owner* owner /* src: GUESS (medium) */, char* target /* src: GUESS (medium) */) {
    unsigned int childIdx = 0;  // src: GUESS (medium)
    long long ret;  // src: GUESS (medium) (holds child-holder pointer, then child count)
    if (target) {
        unsigned short entryCount = owner->entryCount;  // src: GUESS (medium)
        unsigned short entryIdx = 0;  // src: GUESS (medium)
        if (entryIdx < entryCount) {
            long long* pointerTable = (long long*)owner->pointerTable;  // src: GUESS (medium)
            for (;;) {
                if (pointerTable[entryIdx] == (long long)target) break;
                ++entryIdx;
                if (entryIdx >= entryCount) goto L9;
            }
            // Clear the matched entry unless it is the sentinel index.
            if (entryIdx != kInt16_65535)
                pointerTable[entryIdx] = 0;
        }
    }
L9:
    ret = (*(long long (**)(void*))(*(char**)target + 0x18))(target);
    {
        Struct_140221a90_childHost* childHost = (Struct_140221a90_childHost*)ret;  // src: GUESS (medium)
        if (ret && (unsigned short)childIdx < childHost->childCount) {
            do {
                sub_140221a90(owner, ((char**)childHost->children)[(long long)childIdx]);
                ret = childHost->childCount;
                ++childIdx;
            } while (childIdx < (unsigned int)ret);
        }
    }
    return ret;  // src: GUESS (low)
}
