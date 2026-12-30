// name: FindOrInsertCacheEntry  // src: GUESS (confidence: low) (hashes a refcounted key, probes a bucket chain, compares fields, inserts via sub_140dfcf90 on miss)
// sub_140dfcb30: refcounted hash-table lookup/insert keyed on hash of object at *a3 (char __fastcall).
#include "types/GFxTextParagraphFormat.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140dfcb30_tb_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dfcb30_tb_b {
    unsigned char _pad_0[0x20];
    void* paragraphFormat;  // 20  src: GUESS (medium)
};
}
struct GFxTextParagraphFormat;

namespace {
// Struct_140dfcb30_tb_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfcb30_tb_3 {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfcb30_tb_3) == 0x18, "Struct_140dfcb30_tb_3 layout");
}

namespace {
// Struct_140dfcb30_tb_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfcb30_tb_2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfcb30_tb_2) == 0x10, "Struct_140dfcb30_tb_2 layout");
}

namespace {
// Struct_140dfcb30_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dfcb30_found {
    unsigned char _pad_0[0x8];
    void* pTabStops;                        // 08  src: GUESS (low) (field of GFxTextParagraphFormat)
    unsigned short BlockIndent;               // 10  src: GUESS (low) (field of GFxTextParagraphFormat)
    unsigned short Indent;               // 12  src: GUESS (low) (field of GFxTextParagraphFormat)
    unsigned short Leading;               // 14  src: GUESS (low) (field of GFxTextParagraphFormat)
    unsigned short LeftMargin;               // 16  src: GUESS (low) (field of GFxTextParagraphFormat)
    unsigned short RightMargin;               // 18  src: GUESS (low) (field of GFxTextParagraphFormat)
    unsigned short PresentMask;               // 1A  src: GUESS (low) (field of GFxTextParagraphFormat)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140dfcb30_found) == 0x20, "Struct_140dfcb30_found layout");
}

namespace {
struct Struct_140dfcb30_tb;
}

// Opaque_140dfcb30_allocCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dfcb30_allocCtx;

namespace {
// Struct_140dfcb30_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dfcb30_table {
    Struct_140dfcb30_tb* hashTable;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfcb30_table) == 0x8, "Struct_140dfcb30_table layout");
}

namespace {
// Struct_140dfcb30_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dfcb30_e {
    unsigned long long nextInChain;           // 00  src: GUESS (medium)
    unsigned long long homeIndex;           // 08  src: GUESS (medium)
    void* paragraphFormat;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dfcb30_e) == 0x18, "Struct_140dfcb30_e layout");
}
extern "C" void BSTScatterTable_Insert_fcf90(void* pt, void* alloc2, void* pval, unsigned long long hash);  // 140dfcf90
extern "C" unsigned long long GFxTextFormatPtrWrapper_HashFunctor_operator(void* unused, void* key);  // 140dfda60
extern "C" bool GFxTextParagraphFormat_TabStopsEqual(GFxTextParagraphFormat* t, void* o);  // 140e00ab0
extern "C" void* DAT_143275ae0;

namespace {
struct RC {
    volatile int rc;
    int pad;
    void* data;
};
__forceinline void relRC(RC* o) {
    if (--o->rc == 0) {
        void* mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, o->data);
        o->data = 0;
        mgr = GMemory_pGlobalHeap;
        ((GMemoryHeap*)mgr)->vtbl->Free((GMemoryHeap*)mgr, o);
    }
}
}

extern "C" char sub_140dfcb30(Struct_140dfcb30_table* table /* src: GUESS (medium) */,
                              Opaque_140dfcb30_allocCtx* allocCtx /* src: GUESS (low) */,
                              unsigned** valueRef /* src: GUESS (medium) */) {
    Opaque_140dfcb30_allocCtx* allocCtxCopy = allocCtx;  // src: GUESS (low)
    RC* obj = (RC*)*valueRef;  // src: GUESS (medium)
    unsigned long long hashResult;  // src: GUESS (medium)
    char* keyPtr;  // src: GUESS (medium)
    u64 hash;  // src: GUESS (medium)
    Struct_140dfcb30_tb_2* tb;  // src: GUESS (medium)
    unsigned long long bucket;  // src: GUESS (medium)
    long long idx;  // src: GUESS (medium)
    unsigned long long byteOff;  // src: GUESS (medium)
    Struct_140dfcb30_e* e;  // src: GUESS (medium)
    RC* found = 0;  // src: GUESS (medium)
    char matched = 0;  // src: GUESS (medium)
    // obj is pinned across the hash call so it cannot be freed mid-hash
    if (obj) ++obj->rc;
    keyPtr = (char*)obj;
    hashResult = GFxTextFormatPtrWrapper_HashFunctor_operator(&hashResult, &keyPtr);
    if (obj) relRC(obj);
    hash = hashResult;
    tb = (Struct_140dfcb30_tb_2*)table->hashTable;
    if (!tb) goto fail;
    bucket = hash & tb->sizeMask;
    idx = bucket;
    byteOff = 0x18 * bucket;
    e = (Struct_140dfcb30_e*)((char*)((Struct_140dfcb30_tb_3*)tb)->entries + byteOff);
    if (e->nextInChain == 0xFFFFFFFFFFFFFFFEull || e->homeIndex != bucket) goto fail;
    for (;;) {
        if (e->homeIndex == bucket) {
            found = (RC*)*valueRef;
            unsigned short* cand = (unsigned short*)e->paragraphFormat;  // src: GUESS (medium)
            if (((GFxTextParagraphFormat*)cand)->PresentMask == ((Struct_140dfcb30_found*)found)->PresentMask && cand[8] == ((Struct_140dfcb30_found*)found)->BlockIndent && cand[9] == ((Struct_140dfcb30_found*)found)->Indent && ((GFxTextParagraphFormat*)cand)->Leading == ((Struct_140dfcb30_found*)found)->Leading && ((GFxTextParagraphFormat*)cand)->LeftMargin == ((Struct_140dfcb30_found*)found)->LeftMargin && ((GFxTextParagraphFormat*)cand)->RightMargin == ((Struct_140dfcb30_found*)found)->RightMargin) {
                matched = GFxTextParagraphFormat_TabStopsEqual((GFxTextParagraphFormat*)cand, ((Struct_140dfcb30_found*)found)->pTabStops);  // src: GUESS (low)
                if (matched) break;
            }
        }
        idx = e->nextInChain;
        if (idx == -1) goto fail;
        byteOff = 0x18 * (unsigned long long)idx;
        e = (Struct_140dfcb30_e*)((char*)((Struct_140dfcb30_tb_3*)tb)->entries + byteOff);
    }
    if (idx < 0) goto fail;
    if (found) ++found->rc;
    tb = (Struct_140dfcb30_tb_2*)table->hashTable;
    if (found) ++found->rc;
    {
        RC* old = *(RC**)&((Struct_140dfcb30_tb_b*)((char*)tb + byteOff))->paragraphFormat;  // src: GUESS (medium)
        if (old) relRC(old);
    }
    *(RC**)&((Struct_140dfcb30_tb_b*)((char*)tb + byteOff))->paragraphFormat = found;
    if (found) relRC(found);
    return matched;  // src: GUESS (low)
fail:
    BSTScatterTable_Insert_fcf90(table, allocCtxCopy, valueRef, hash);  // src: GUESS (low)
    return 0;
}
