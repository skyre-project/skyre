// name: RemoveEntryByKey  // src: GUESS (confidence: medium) (scans array at +0x80 for key at +0x18, releases refcount, compacts and decrements count at +0x90)
// sub_140563f60: cloned from sub_140563050 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140563f60: find entry by key at +0x18, release its refcounted ptr, compact array (0x80/0x90), drop count.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_140563f60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140563f60_unk00 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140563f60_unk00) == 0x20, "Struct_140563f60_unk00 layout");
}

// Opaque_140563f60_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140563f60_obj;

namespace {
// Struct_140563f60_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140563f60_entry {
    Struct_140563f60_unk00* element;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140563f60_entry) == 0x8, "Struct_140563f60_entry layout");
}

namespace {
// Struct_140563f60_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140563f60_self {
    unsigned char _pad_0[0x80];
    void* entries;  // 80  src: GUESS (low)
    unsigned char _pad_88[0x8];
    unsigned int count;  // 90  src: GUESS (low)
    unsigned char _pad_94[0x4];
    void* cachedElement;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140563f60_self) == 0xA0, "Struct_140563f60_self layout");
}

extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980: src: GUESS (high) element size in bytes

namespace {
struct SlotGuard {
    char* self;  // src: GUESS (medium) object the guard refers to
    ~SlotGuard() {}
};
}

extern "C" void sub_140563f60(Struct_140563f60_self* self, Opaque_140563f60_obj* obj /* src: GUESS (medium) key being matched */) {
    SlotGuard g = {(char*)self};  // src: GUESS (medium) scope guard for the slot
    unsigned int count = self->count;  // src: GUESS (medium) element count at +0x90
    unsigned int index = 0;  // src: GUESS (high) loop index
    if (count) {
        char** entries = (char**)self->entries;  // src: GUESS (medium) element array at +0x80
        Struct_140563f60_entry* entry;  // src: GUESS (medium) matching element slot
        do {
            entry = (Struct_140563f60_entry*)&entries[index];
            // match the element whose key sits at +0x18
            if (entry->element->unk18 == obj)
                break;
            index = index + 1;
        } while (index < count);
        if (index >= count)
            return;
        // clear the cached pointer if it refers to the removed element
        if ((char*)entry->element == (char*)self->cachedElement)
            self->cachedElement = 0;
        if (count == 1) {
            if (entries) {
                NiRefObject* refCounted = (NiRefObject*)*entries;  // src: GUESS (medium) refcounted element pointer
                if (refCounted) {
                    if (_InterlockedExchangeAdd((long*)&refCounted->_refCount, -1) == 1)
                        refCounted->DeleteThis();
                }
                self->count = 0;
            }
        } else {
            NiRefObject* released = (NiRefObject*)entry->element;  // src: GUESS (medium) element being removed
            // release the removed element's reference before compacting
            if (released && _InterlockedExchangeAdd((long*)&released->_refCount, -1) == 1)
                released->DeleteThis();
            BSTArrayBase_MoveItems(&self->count, self->entries, index, index + 1,
                                   (int)self->count - index - 1, 8);
            --*(int*)&self->count;
        }
    }
}
