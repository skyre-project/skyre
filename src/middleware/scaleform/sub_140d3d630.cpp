// name: GHashSet<GFxStateBagImpl::StatePtr>::Set  // src: GUESS (confidence: medium) (puts a state into the chained table by its type or replaces the one there, counted)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-table insert/lookup-or-create: grows table, chains entries, refcounts value at +0x20.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d3d630_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3d630_self {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d3d630_140d3d630_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d3d630_140d3d630_el {
    unsigned char unk00[0x10];          // 00
    long long nextInChain;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d3d630_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d630_e {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    long long homeSlot;                    // 18  src: GUESS (low)
    long long replacedRef;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3d630_e) == 0x28, "Struct_140d3d630_e layout");
}

namespace {
// Struct_140d3d630_h: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d630_h {
    long long entryCount;                    // 00  src: GUESS (medium)
    long long sizeMask;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d630_h) == 0x10, "Struct_140d3d630_h layout");
}

namespace {
// Struct_140d3d630_v17: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3d630_v17 {
    unsigned char _pad_0[0x10];
    long long movedKey;                    // 10  src: GUESS (low)
    long long homeSlot;                    // 18  src: GUESS (medium)
    long long key;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d630_v17) == 0x28, "Struct_140d3d630_v17 layout");
}

extern "C" void GHashSet_GPtr_GRefCountImpl_SetRawCapacity(void* a1, __int64 a2, unsigned long long, __int64 a4);  // 140d559e0
extern "C" void sub_140d3d7f0(void* dst, void* src, __int64 key, __int64 a4);
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_140d3d630(long long* self, __int64 heapOwner /* src: GUESS (medium) */, long long* state /* src: GUESS (medium) */, __int64 hash /* src: GUESS (medium) */) {
    Struct_140d3d630_h* h = (Struct_140d3d630_h*)*self;
    __int64 newCapacity;
    if (h) {
        unsigned __int64 unk08 = h->sizeMask;
        if ((unsigned __int64)(5 * h->entryCount) <= (unsigned __int64)(4 * unk08 + 4))
            goto L6;
        newCapacity = 2 * unk08 + 2;
    } else {
        newCapacity = 8;
    }
    GHashSet_GPtr_GRefCountImpl_SetRawCapacity(self, heapOwner, newCapacity, heapOwner);
L6: {
    unsigned __int64 homeSlot = *(__int64*)&((Struct_140d3d630_self*)(*self))->sizeMask & hash;
    ++*(__int64*)*self;
    char* d = (char*)*self;
    __int64 movedKey = *(__int64*)&((Struct_140d3d630_140d3d630_el*)d)[homeSlot].nextInChain;
    Struct_140d3d630_e* e = (Struct_140d3d630_e*)&((Struct_140d3d630_140d3d630_el*)d)[homeSlot];
    __int64 result;
    if (movedKey == -2) {
        e->nextInChain = -1;
        result = *state;
        if (result) {
            RefCountImpl_AddRef((void*)result);
            result = *state;
        }
        e->replacedRef = result;
    } else {
        unsigned __int64 unk10 = homeSlot;
        do {
            unk10 = ((__int64*)d)[1] & (__int64)(unk10 + 1);
        } while (*(__int64*)&((Struct_140d3d630_140d3d630_el*)d)[unk10].nextInChain != -2);
        Struct_140d3d630_v17* entry = (Struct_140d3d630_v17*)&((Struct_140d3d630_140d3d630_el*)d)[unk10];
        __int64 unk18 = e->homeSlot;
        if (unk18 == (__int64)homeSlot) {
            sub_140d3d7f0(&entry->movedKey, &e->nextInChain, movedKey, heapOwner);
            if (*state)
                RefCountImpl_AddRef((void*)*state);
            __int64 unk20 = e->replacedRef;
            if (unk20)
                RefCountImpl_Release((void*)unk20);
            result = *state;
            e->replacedRef = *state;
            e->nextInChain = unk10;
        } else {
            long long* previousLink = &((long long*)d)[(3 * unk18 + 2)];
            __int64 i = *previousLink;
            while (*previousLink != (__int64)homeSlot) {
                previousLink = &((long long*)d)[(3 * i + 2)];
                i = *previousLink;
            }
            entry->movedKey = movedKey;
            entry->homeSlot = e->homeSlot;
            __int64 unk20 = e->replacedRef;
            if (unk20) {
                RefCountImpl_AddRef((void*)e->replacedRef);
                unk20 = e->replacedRef;
            }
            entry->key = unk20;
            *previousLink = unk10;
            if (*state)
                RefCountImpl_AddRef((void*)*state);
            __int64 replacedRef = e->replacedRef;
            if (replacedRef)
                RefCountImpl_Release((void*)replacedRef);
            result = *state;
            e->replacedRef = *state;
            e->nextInChain = -1;
        }
    }
    e->homeSlot = homeSlot;
    return result;
}
}
