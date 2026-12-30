// name: NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int>::RemoveAll  // src: FO4_PDB (NiTMapBase<DFALL<NiTMapItem<BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int> >,BSPointerHandle<TESObjectREFR,BSUntypedPointerHandle<21,5> >,unsigned int>::RemoveAll, confidence: medium; stands at the same place in 1 paired function; 2 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
// sub_1401d6f00 (SkyrimSE.exe 1.7.104.0): drain each bucket i < count(+8) of the table at self[2]: pop node, call self->vtbl[4](self,node) and self->vtbl[6](self,node); then count(+0x18) = 0
// (identical body to sub_1401de690)
#include "engine_slots.h"

namespace {
// Struct_1401d6f00_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1401d6f00_unk10_el {
    void* head;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1401d6f00_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401d6f00_self {
    unsigned char _pad_0[0x8];
    unsigned int bucketCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* buckets;  // +10  src: GUESS (medium)
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d6f00_self) == 0x20, "Struct_1401d6f00_self layout");
}

namespace {
struct Struct_1401d6f00_bucketHead;
}

namespace {
// Struct_1401d6f00_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d6f00_bucketHead {
    Struct_1401d6f00_bucketHead* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401d6f00_bucketHead) == 0x8, "Struct_1401d6f00_bucketHead layout");
}

extern "C" void sub_1401d6f00(Struct_1401d6f00_self* self) {
    typedef void (*fn_t)(void*, void*);
    unsigned int bucket = 0;  // src: GUESS (medium) (bucket index into the table at self[2])
    if (self->bucketCount > 0) {
        do {
            while (((Struct_1401d6f00_unk10_el*)self->buckets)[(unsigned long long)bucket].head != 0) {
                Struct_1401d6f00_bucketHead* bucketHead = (Struct_1401d6f00_bucketHead*)&((Struct_1401d6f00_unk10_el*)self->buckets)[(unsigned long long)bucket];  // src: GUESS (medium) (slot holding the bucket's list head)
                Struct_1401d6f00_bucketHead* node = bucketHead->next;  // src: GUESS (medium) (popped list node)
                bucketHead->next = node->next;
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->ClearValue)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
                ((void (*)(void*, void*))(*(NiTMapBase_vtbl**)self)->DeleteItem)(self, node);  // class: GUESS (confidence: medium) (read, not recorded)
            }
            bucket++;
        } while (bucket < self->bucketCount);
    }
    self->count = 0;
}
