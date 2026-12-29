// name: GFxTextAllocator::AllocateParagraphFormat  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GFxTextAllocator::AllocateParagraphFormat: gives the one kept copy of a paragraph format, making it if it is new; GFxTextParagraph::SetFormat stores the result)
// sub_140dfe0d0 -- intern cache lookup/insert: hash the key object, probe the chained table at self+0x18
// comparing the five 16-bit fields and the extended compare (sub_140e00ab0); on hit add-ref and return the
// cached object; on miss allocate via the allocator at +0x30 (vfn 0x50), construct (sub_140dfd600) and insert.
#include "types/GMemoryHeap.h"
#include "types/GFxTextParagraphFormat.h"
#include "types/Struct_140dfe0d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfe0d0_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140dfe0d0_node {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
}

namespace {
// Struct_140dfe0d0_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140dfe0d0_a1 {
    unsigned char _pad_0[0x10];
    int unk10;                          // 10
    int unk14;                          // 14
    int unk18;                          // 18
};
}
struct GFxTextParagraphFormat;

namespace {
// Struct_140dfe0d0_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfe0d0_key {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
    unsigned char _pad_10[0x2];
    short unk12;  // 12
    unsigned char _pad_14[0x2];
    short unk16;  // 16
    unsigned char _pad_18[0x2];
    short unk1A;  // 1A
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dfe0d0_key) == 0x20, "Struct_140dfe0d0_key layout");
}

namespace {
// Struct_140dfe0d0_tbl0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfe0d0_tbl0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140dfe0d0_tbl0) == 0x10, "Struct_140dfe0d0_tbl0 layout");
}

typedef unsigned long long u64;
extern "C" char*** DAT_143275ae0;
extern "C" unsigned long long GFxTextFormatPtrWrapper_HashFunctor_operator(void*, void*);  // 140dfda60
extern "C" bool GFxTextParagraphFormat_TabStopsEqual(GFxTextParagraphFormat*, void*);  // 140e00ab0
extern "C" bool GFxTextAllocator_PurgeUnreferenced(void*, bool);  // 140dfe5b0
extern "C" u64 GFxTextParagraphFormat_ctor(long long, int*);  // 140dfd600
extern "C" char sub_140dfcb30(void*, void*, void*);
extern "C" u64 sub_140dfe0d0(Struct_140dfe0d0* self /* src: GUESS (medium) */, Struct_140dfe0d0_key* key /* src: GUESS (medium) */) {
    u64* buckets = (u64*)self->unk18;  // src: GUESS (medium) (hash table pointer at +0x18)
    u64 result;  // src: GUESS (medium)
    if (buckets != 0) {
        Struct_140dfe0d0_tbl0* tbl0 = (Struct_140dfe0d0_tbl0*)buckets;  // src: GUESS (low)
        if (key != 0) {
            *(int*)key = *(int*)key + 1;
            tbl0 = (Struct_140dfe0d0_tbl0*)self->unk18;
        }
        int* keyPtr = (int*)key;  // src: GUESS (low)
        u64 tmpOut;  // src: GUESS (low)
        u64 hash = GFxTextFormatPtrWrapper_HashFunctor_operator(&tmpOut, &keyPtr);  // src: GUESS (medium) (hashes the key object)
        hash = hash & (u64)tbl0->unk08;
        if (key != 0) {
            *(int*)key = *(int*)key - 1;
            if (*(int*)key == 0) {
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, (void*)key->unk08);
                *(int*)&key->unk08 = 0;
                ((int*)&key->unk08)[1] = 0;
                ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, key);
            }
        }
        u64* base = (u64*)self->unk18;  // src: GUESS (medium) (bucket array base)
        long long nodeOff = (long long)hash * 3 + 2;  // src: GUESS (medium) (3-slot node stride)
        u64* node = base + nodeOff;  // src: GUESS (medium)
        u64 nodeIdx;  // src: GUESS (medium)
        if (base[nodeOff] != 0xfffffffffffffffeull && (nodeIdx = hash, ((Struct_140dfe0d0_node*)node)->unk08 == hash)) {
            for (;;) {
                if (((Struct_140dfe0d0_node*)node)->unk08 == hash) {
                    GFxTextParagraphFormat* cand = (GFxTextParagraphFormat*)((Struct_140dfe0d0_node*)node)->unk10;  // src: GUESS (medium) (cached object) [retyped cand -> GFxTextParagraphFormat: GUESS (confidence: medium), read off the code]
                    if ((short)cand->PresentMask == key->unk1A && ((short)cand->BlockIndent) == (short)((Struct_140dfe0d0_a1*)key)->unk10 &&
                        ((short)cand->Indent) == key->unk12 && ((short)cand->Leading) == (short)((Struct_140dfe0d0_a1*)key)->unk14 &&
                        ((short)cand->LeftMargin) == key->unk16 && (short)cand->RightMargin == (short)((Struct_140dfe0d0_a1*)key)->unk18) {
                        if (GFxTextParagraphFormat_TabStopsEqual(cand, (void*)key->unk08) != 0) goto found;
                    }
                }
                nodeIdx = *node;
                if (nodeIdx == 0xffffffffffffffffull) break;
                node = base + nodeIdx * 3 + 2;
            }
        }
        nodeIdx = 0xffffffffffffffffull;
    found:
        if ((long long)nodeIdx >= 0) {
            node = base + nodeIdx * 3 + 4;
            if (node != 0) {
                *(int*)*node = *(int*)*node + 1;
                return *node;  // src: GUESS (low)
            }
        }
        buckets = base;
    }
    result = 0;
    u64 count = 0;  // src: GUESS (medium) (bucket count)
    if (buckets != 0) count = *buckets;
    if (self->unk24 <= count) GFxTextAllocator_PurgeUnreferenced(self, 0);
    // heap vslot 0x50 = Alloc(size, info): retail passes r8 = 0 (no debug info), never leave it stale
    long long alloc = ((long long (*)(void*, unsigned long long, void*))(*(const GMemoryHeap_vtbl**)self->unk30)->Alloc_A)(self->unk30, 0x20, nullptr);  // src: GUESS (medium) (new cache entry)
    if (alloc != 0) result = GFxTextParagraphFormat_ctor(alloc, (int*)key);
    u64 slotVal = result;  // src: GUESS (low)
    sub_140dfcb30(&self->unk18, &self->unk18, &slotVal);
    return result;
}
