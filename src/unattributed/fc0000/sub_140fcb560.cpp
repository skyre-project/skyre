// name: CacheLookupAndBindRef  // src: GUESS (confidence: low) (hash lookup at self+0x40, caches node, takes spinlock, swaps refcounted slot at node+0x28)
// sub_140fcb560: lookup node, swap refcounted slot at node+0x28 from a3, dispatch on sub_14020cc50 result.
#include "types/BSResourceEntry.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140fcb560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb560_self {
    unsigned char _pad_0[0x40];
    unsigned char entryDatabase[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb560_self) == 0x48, "Struct_140fcb560_self layout");
}

namespace {
// Struct_140fcb560_newRef2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb560_newRef2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb560_newRef2) == 0xC, "Struct_140fcb560_newRef2 layout");
}

namespace {
// Struct_140fcb560_oldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb560_oldRef {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb560_oldRef) == 0xC, "Struct_140fcb560_oldRef layout");
}

namespace {
// Struct_140fcb560_oldRef2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fcb560_oldRef2 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fcb560_oldRef2) == 0xC, "Struct_140fcb560_oldRef2 layout");
}

extern "C" void* BSResource_EntryDB_FindOrCreateEntry_0b450(void* self, void* key);  // 14020b450
extern "C" void BSModelDB_ReleaseEntry(void* node);  // 14020c650
extern "C" unsigned int sub_14020cc50(void* self, void* node, void* status);
extern "C" void BSResource_DrainSubmissionSlot(char* self);  // 140fcb160
extern "C" void sub_140fcb740(char* node, void* refSlot /* src: GUESS (medium) */);
extern "C" void sub_140fcb0f0(char* self /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */);

extern "C" unsigned sub_140fcb560(Struct_140fcb560_self* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (medium) */, volatile int** slot /* src: GUESS (medium) */, void** cachedNode /* src: GUESS (medium) */) {
    BSResourceEntry* node = (BSResourceEntry*)BSResource_EntryDB_FindOrCreateEntry_0b450(&self->entryDatabase, key);  // src: GUESS (medium)
    BSResourceEntry* prevNode = (BSResourceEntry*)*cachedNode;  // src: GUESS (medium) [retyped prevNode -> BSResourceEntry: GUESS (confidence: low), read off the code]
    if (node != prevNode) {
        // Cache the new node and release the previous one.
        *(long long*)cachedNode = (long long)node;
        BSModelDB_ReleaseEntry(prevNode);
    }
    if (!node)
        return 1;
    int status;  // src: GUESS (low)
    unsigned result = sub_14020cc50(self, node, &status);  // src: GUESS (medium)
    if (status == 1) {
        // Swap the refcounted slot at node+0x28, releasing the old ref if it was replaced.
        volatile Struct_140fcb560_oldRef* oldRef = (Struct_140fcb560_oldRef*)node->loadedObject;  // src: GUESS (medium)
        volatile int* newRef = *slot;  // src: GUESS (medium)
        if (&oldRef->unk00 != newRef) {
            if (newRef)
                _InterlockedIncrement((volatile long*)&((NiRefObject*)newRef)->_refCount);
            *(volatile int**)&node->loadedObject = newRef;
            if (oldRef) {
                if (_InterlockedExchangeAdd((volatile long*)&oldRef->refCount, -1) == 1)
                    ((NiRefObject*)oldRef)->DeleteThis();
            }
        }
        sub_140fcb0f0((char*)self, (char*)node);
        return result;
    } else if (result != 0) {
        if (result == 6) {
            // Wait until the node's type bits leave the busy state; bail out on the 0x50000000 state.
            for (;;) {
                unsigned typeBits = node->refCount & 0x70000000u;  // src: GUESS (low)
                if (((typeBits - 0x30000000u) & 0xEFFFFFFFu) == 0)
                    break;
                if (typeBits == 0x50000000u) {
                    sub_140fcb740((char*)node, slot);
                    sub_140fcb0f0((char*)self, (char*)node);
                    return 0;
                }
                BSResource_DrainSubmissionSlot((char*)self);
            }
            // Same refcounted slot swap as above, on the fallthrough path.
            volatile Struct_140fcb560_oldRef2* oldRef2 = (Struct_140fcb560_oldRef2*)node->loadedObject;  // src: GUESS (medium)
            volatile Struct_140fcb560_newRef2* newRef2 = (Struct_140fcb560_newRef2*)*slot;  // src: GUESS (medium)
            if (&oldRef2->unk00 != &newRef2->unk00) {
                if (newRef2)
                    _InterlockedIncrement((volatile long*)&newRef2->refCount);
                *(volatile int**)&node->loadedObject = &newRef2->unk00;
                if (oldRef2) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldRef2->refCount, -1) == 1)
                        ((NiRefObject*)oldRef2)->DeleteThis();
                }
            }
            return 0;
        }
    } else {
        sub_140fcb740((char*)node, slot);
        return 0;
    }
    return result;
}
