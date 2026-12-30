// name: ReleaseRefEntriesAndForward  // src: GUESS (confidence: low) (decrements interlocked refcounts on array entries, zeroes count at +0x18, then tail-calls sub_14078a)
#include "types/NiRefObject.h"
#include "types/ProcessLists.h"
#include <intrin.h>
// Releases the refcounted entries of a4's array, zeroes its count, then forwards to sub_14078aad0.
#include <windows.h>
#include "skd_ints.h"

namespace {
struct Struct_140787ea0_entryCursor;
}

// Opaque_140787ea0_owner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140787ea0_owner;

namespace {
// Struct_140787ea0_containerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140787ea0_containerRef {
    unsigned char _pad_0[0x8];
    Struct_140787ea0_entryCursor* unk08;  // 08
    unsigned char _pad_10[0x8];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140787ea0_containerRef) == 0x20, "Struct_140787ea0_containerRef layout");
}

namespace {
// Struct_140787ea0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140787ea0_container {
    unsigned char _pad_0[0x8];
    void* entryCursor;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140787ea0_container) == 0x20, "Struct_140787ea0_container layout");
}

extern "C" __int64 sub_14078aad0(void* ctx /* src: GUESS (low) */, void* owner /* src: GUESS (low) */, float scale /* src: GUESS (low) */, void* container /* src: GUESS (low) */, char flags /* src: GUESS (low) */);

extern "C" __int64 sub_140787ea0(ProcessLists* ctx /* src: GUESS (low) */, Opaque_140787ea0_owner* owner /* src: GUESS (low) */, float scale /* src: GUESS (low) */, Struct_140787ea0_container* container /* src: GUESS (medium) */, char flags /* src: GUESS (low) */) {
    char** entryCursor = (char**)container->entryCursor;  // src: GUESS (medium)
    if (entryCursor) {
        unsigned entryCount = container->entryCount;  // src: GUESS (medium)
        if (entryCount) {
            u64 entriesLeft = entryCount;  // src: GUESS (medium)
            do {
                if (*entryCursor) {
                    // Entry holds a refcount at +0x28; the last release goes through the object's vtable.
                    char* entryObj = (char*)*entryCursor + 0x20;  // src: GUESS (medium)
                    if ((_InterlockedDecrement((volatile long*)((char*)*entryCursor + 0x28)) & 0x3FF) == 0)
                        ((NiRefObject*)entryObj)->DeleteThis();
                }
                entryCursor += 1;
                --entriesLeft;
            } while (entriesLeft);
        }
        container->entryCount = 0;
    }
    Struct_140787ea0_containerRef* containerRef = (Struct_140787ea0_containerRef*)container;  // src: GUESS (low)
    return sub_14078aad0(ctx, owner, scale, &containerRef, flags);
}
