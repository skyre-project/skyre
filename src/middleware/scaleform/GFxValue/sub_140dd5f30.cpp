// name: GFxIMEManager::StartComposition  // src: GUESS (confidence: medium) (gives the focused text field a composition string at the cursor when it has none)
// sub_140dd5f30: refcounted object slot swap / release over a table entry
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dd5f30_obj_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd5f30_obj_el {
    unsigned char focusedProxy[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x48];
};
static_assert(sizeof(Struct_140dd5f30_obj_el) == 0x50, "Struct_140dd5f30_obj_el layout");
}

namespace {
// Struct_140dd5f30_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd5f30_obj {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5f30_obj) == 0x2B4D, "Struct_140dd5f30_obj layout");
}

namespace {
// Struct_140dd5f30_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140dd5f30_a1::unk18; class not known)
struct Struct_140dd5f30_a1_unk18 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
static_assert(sizeof(Struct_140dd5f30_a1_unk18) == 0x10, "Struct_140dd5f30_a1_unk18 layout");
}

namespace {
// Struct_140dd5f30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5f30_a1 {
    unsigned char _pad_0[0x18];
    Struct_140dd5f30_a1_unk18* impl;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd5f30_a1) == 0x20, "Struct_140dd5f30_a1 layout");
}

namespace {
// Struct_140dd5f30_pq: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5f30_pq {
    void* movieRoot;                        // 00  src: GUESS (medium)
    void* ref;                        // 08  src: GUESS (low)
    void* cursorPosition;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd5f30_pq) == 0x18, "Struct_140dd5f30_pq layout");
}

namespace {
// Struct_140dd5f30_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd5f30_v5 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd5f30_v5) == 0x10, "Struct_140dd5f30_v5 layout");
}
extern "C" long long GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" char DAT_141a273a8[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140dd5f30(Struct_140dd5f30_a1* controlArgs /* src: GUESS (low) */) {
    char* p = (char*)controlArgs->impl;
    long long result = (long long)p;
    Struct_140dd5f30_obj* obj = (Struct_140dd5f30_obj*)*(char**)p;
    if (obj) {
        long long* slotRef = (long long*)((Struct_140dd5f30_obj_el*)obj)[((unsigned long long)obj->focusGroupIndex + 0x7b)].focusedProxy;
        Struct_140dd5f30_v5* childRecord = (Struct_140dd5f30_v5*)*slotRef;
        if (childRecord) {
            int* candidateRef = (int*)childRecord->ref;
            if (candidateRef) {
                ++candidateRef[2];
                ++candidateRef[2];
                GRefCountNTSImpl_Release(candidateRef);
                if ((*(int (**)(void*))(*(char**)candidateRef + 0x160))(candidateRef) == 4) {
                    ++candidateRef[2];
                    if ((*(unsigned char (**)(void*))(*(char**)candidateRef + 0x328))(candidateRef)) {
                        Struct_140dd5f30_pq* q = (Struct_140dd5f30_pq*)controlArgs->impl;
                        ++candidateRef[2];
                        void* old = q->ref;
                        if (old) GRefCountNTSImpl_Release(old);
                        q->ref = candidateRef;
                        void** o = (void**)controlArgs->impl->unk08;
                        long long a = (*(long long (**)(void*))((char*)*o + 0x308))(o);
                        long long b = (*(long long (**)(void*))((char*)*o + 0x300))(o);
                        (*(void (**)(void*, void*, long long, long long, long long))((char*)*o + 0x320))(o, str_Empty_15, b, a, -1);
                        Struct_140dd5f30_pq* pq = (Struct_140dd5f30_pq*)controlArgs->impl;
                        void* o2 = pq->ref;
                        *(long long*)&pq->cursorPosition = (*(long long (**)(void*))(*(char**)o2 + 0x300))(o2);
                        pq = (Struct_140dd5f30_pq*)controlArgs->impl;
                        o2 = pq->ref;
                        (*(void (**)(void*, void*, void*))(*(char**)o2 + 0x2f0))(o2, pq->cursorPosition, pq->cursorPosition);
                        pq = (Struct_140dd5f30_pq*)controlArgs->impl;
                        (*(void (**)(void*))(*(char**)(pq->ref) + 0x330))(pq->ref);
                    }
                    GRefCountNTSImpl_Release(candidateRef);
                }
                return GRefCountNTSImpl_Release(candidateRef);
            } else {
                if ((childRecord->refCount)-- == 1)
                    result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, childRecord);
                *slotRef = 0;
            }
        }
    }
    return result;
}
