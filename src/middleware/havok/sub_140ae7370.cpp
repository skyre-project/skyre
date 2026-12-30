// name: hkbClipTriggerArray::hkbClipTriggerArray  // src: EXE (constructor, RTTI: sets the vtable of hkbClipTriggerArray and the reference count)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkbClipTriggerArray ctor-from-array: init header, grow/release/copy 0x20-byte elements from a2; returns a1.
#include "types/hkbClipTriggerArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ae7370_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ae7370_base_el {
    unsigned char _pad_0[0x10];
    unsigned char eventPayload[0x10];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140ae7370_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7370_data {
    unsigned char _pad_0[0x10];
    unsigned char eventPayload[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ae7370_data) == 0x18, "Struct_140ae7370_data layout");
}

struct RefObj;
struct ArrData {
    void* data;
    int count;
    unsigned int cap;
};
extern "C" char DAT_1419de330[];
extern "C" char DAT_1420bce08[];
extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" hkbClipTriggerArray* sub_140ae7370(hkbClipTriggerArray* self, hkbClipTriggerArray* clipTriggerArray) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1ffff;
    *(void**)self = hkbClipTriggerArray_vftable;
    self->triggers.data = 0;
    self->triggers.size = 0;
    self->triggers.capacityAndFlags = 0x80000000u;
    int n = clipTriggerArray->triggers.size;
    long long savedN = n;
    int curN = n;
    if (n > 0) curN = 0;
    int capacity = self->triggers.capacityAndFlags & 0x3fffffff;
    if (capacity < n) {
        int doubledCapacity = 2 * capacity;
        int reserveCount = n;
        if (n < doubledCapacity) reserveCount = doubledCapacity;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&self->triggers, reserveCount, 0x20);
    }
    int lastIndex = -n - 1;
    long long remaining = lastIndex;
    if (lastIndex >= 0) {
        char* rb = (char*)self->triggers.data + (savedN << 5) + 0x10 + ((long long)lastIndex << 5);
        do {
            void** slot = (void**)rb;
            if (*slot) hkReferencedObject_RemoveReference((RefObj*)*slot);
            *slot = 0;
            rb -= 0x20;
            --remaining;
        } while (remaining >= 0);
    }
    Struct_140ae7370_data* data = (Struct_140ae7370_data*)self->triggers.data;
    if (curN > 0) {
        char* rb = (char*)&data->eventPayload;
        long long off = (char*)clipTriggerArray->triggers.data - (char*)data;
        long long cnt = curN;
        do {
            *(int*)(rb - 0x10) = *(int*)(rb + off - 0x10);
            *(int*)(rb - 8) = *(int*)(rb + off - 8);
            void* newRef = *(void**)(rb + off);
            if (newRef) hkReferencedObject_AddReference((char*)newRef);
            if (*(void**)rb) hkReferencedObject_RemoveReference((RefObj*)*(void**)rb);
            *(void**)rb = newRef;
            rb[8] = (rb + off)[8];
            rb[9] = (rb + off)[9];
            rb[10] = (rb + off)[10];
            rb += 0x20;
            --cnt;
        } while (cnt);
    }
    int triggersLeft = n - curN;
    if (triggersLeft > 0) {
        char* base = (char*)self->triggers.data;
        long long off = (char*)clipTriggerArray->triggers.data - base;
        char* rb = (char*)&((Struct_140ae7370_base_el*)base)[(long long)curN].eventPayload[0];
        do {
            char* ep = rb - 0x10;
            if (ep) {
                *(int*)(rb - 0x10) = *(int*)(rb + off - 0x10);
                *(int*)(rb - 8) = *(int*)(rb + off - 8);
                *(void**)rb = 0;
                void* incomingRef = *(void**)(rb + off);
                if (incomingRef) {
                    hkReferencedObject_AddReference((char*)incomingRef);
                    if (*(void**)rb) hkReferencedObject_RemoveReference((RefObj*)*(void**)rb);
                }
                *(void**)rb = incomingRef;
                rb[8] = (rb + off)[8];
                rb[9] = (rb + off)[9];
                rb[10] = (rb + off)[10];
            }
            rb += 0x20;
            --triggersLeft;
        } while (triggersLeft);
    }
    self->triggers.size = n;
    return self;
}
