// BSScript__Internal__ReadableTypeTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__ReadableTypeTable.h
#include "types/BSScript__Internal__ReadableTypeTable.h"
#include <stdint.h>
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

struct ScrapHeap;
typedef unsigned long long u64;
extern "C" void BSScrapHashMap_Clear_ae460(void* p) throw(...);  // 1414ae460
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p) throw(...);  // 140cdfc60
namespace {
// Struct_1414ac250_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ac250_unk00 {
    unsigned char _pad_0[0x2A08];
    int initThreadEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ac250_unk00) == 0x2A0C, "Struct_1414ac250_unk00 layout");
}
namespace {
// Struct_1414ac250_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ac250_cur_2 {
    unsigned char _pad_0[0x8];
    unsigned long long parentName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ac250_cur_2) == 0x10, "Struct_1414ac250_cur_2 layout");
}
namespace {
// Struct_1414ac250_out: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ac250_out {
    unsigned char _pad_0[0x8];
    unsigned long long entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414ac250_out) == 0x20, "Struct_1414ac250_out layout");
}
namespace {
// Struct_1414ac250_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ac250_cur {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long parentName;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x18];
    unsigned int memberCount;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1414ac250_cur) == 0x30, "Struct_1414ac250_cur layout");
}
namespace {
// Struct_1414ac250_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ac250_tlsSlot {
    Struct_1414ac250_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ac250_tlsSlot) == 0x8, "Struct_1414ac250_tlsSlot layout");
}
// Opaque_1414ac250_src: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ac250_src;
namespace {
struct Struct_1414ac250_node;
}
namespace {
// Struct_1414ac250_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ac250_table {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    Struct_1414ac250_node* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ac250_table) == 0x30, "Struct_1414ac250_table layout");
}
namespace {
// Struct_1414ac250_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ac250_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    void* typeInfo;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ac250_node) == 0x18, "Struct_1414ac250_node layout");
}
struct ScrapArray;
extern "C" int DAT_1421a3cb8;
extern "C" unsigned long long DAT_1421a3cb0;
extern "C" unsigned int DAT_14369a278;
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void AtExit_BSFixedString_41290();  // 141741290
extern "C" unsigned char BSScript_Internal_ReadableTypeTable_FindType(void* a, void* b, volatile long** out);  // 1414aea00
extern "C" unsigned char sub_1414af250(void* self, unsigned int n);
extern "C" unsigned char BSScript_Internal_ReadableTypeTable_BuildTypeIndexArrayRecursive(void** a, void* b, void* c);  // 1414ac550
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(volatile long* p);  // 1414af1d0
namespace {
struct RefGuard {
    volatile long* p;
    RefGuard() : p(nullptr) {}
    ~RefGuard() { BSScript_Internal_ReadableTypeTable_ReleaseType(p); }
};
}
namespace {
// Struct_1414ac550_found: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ac550_found {
    unsigned char _pad_0[0x8];
    long long parentName;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* typeIndices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned int count;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1414ac550_found) == 0x30, "Struct_1414ac550_found layout");
}
namespace {
// Struct_1414ac550_dstArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ac550_dstArray {
    unsigned char _pad_0[0x8];
    unsigned int* entries;                // 08; src: GUESS (confidence: low) (read off the code: dstArray->unk08 -> unsigned int*); name src: GUESS (medium)
    unsigned int count;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int size;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414ac550_dstArray) == 0x20, "Struct_1414ac550_dstArray layout");
}
struct IAllocatorFunctor;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);  // 140ce0c10
namespace {
struct Cl {
    __int64 p;
    __forceinline ~Cl() { ((void (*)(void* p))BSScript_Internal_ReadableTypeTable_ReleaseType)((void*)p); }
};
}
namespace {
// Struct_1414ac200_block: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ac200_block {
    unsigned char _pad_0[0x8];
    unsigned char hashMap[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ac200_block) == 0x10, "Struct_1414ac200_block layout");
}

// A heap block whose destructor clears the embedded part and whose delete gives the block back to the heap named in front of it.
struct Object_1414ab970 {
    unsigned long long unk00;  // 00
    unsigned char part[0x8];   // 08  src: SHAPE (embedded object: address only)
    ~Object_1414ab970() throw(...) { BSScrapHashMap_Clear_ae460(&part); }
    static void operator delete(void* block) {
        void* head = (char*)block - 8;
        ScrapHeap* heap = *(ScrapHeap**)head;
        ScrapHeap_Deallocate(heap, head);
    }
};
static_assert(sizeof(Object_1414ab970) == 0x10, "Object_1414ab970 layout");

// sub_1414ab970  name: BSScript::Internal::ReadableTypeTable::~ReadableTypeTable  // src: FO4_PDB (order: between 1414ab950 and 1414ab9c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 71, here 72)
// sub_1414ab970: if *a1 is non-null, run the two release callees on its heap block, then clear *a1.
// body: MUDCRAB (unmapped/support/Owner14ab970_14ab970.cpp)
void BSScript__Internal__ReadableTypeTable::Destruct_1414ab970() {
    SKD_FN(1414ab970);
    Object_1414ab970* object = (Object_1414ab970*)saveTypeInfo;  // src: GUESS (medium) // non-null block pointer, payload at +8
    if (object) {
        delete object;
        saveTypeInfo = 0;
    }
}

// sub_1414ac250  name: BSScript::Internal::ReadableTypeTable::GetTypeIndexArray  // src: FO4_PDB (?GetTypeIndexArray@ReadableTypeTable@Internal@BSScript@@QEBA_NAEBVBSFixedString@@AEAV?$BSTObjectArena@IUBSTObjectArenaScrapAlloc@@$0CA@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// Scans a TLS-cached ref-list for a matching entry, accumulates counts, then runs the fill/validate path.
unsigned char BSScript__Internal__ReadableTypeTable::GetTypeIndexArray(void* ctx /* src: GUESS (low) */, void* out__p) {
    SKD_FN(1414ac250);
    void** owner /* src: GUESS (low) */ = (void**)this;
    ScrapArray* out /* src: GUESS (low) */ = (ScrapArray*)out__p;
    RefGuard guard;  // src: GUESS (medium) RAII release of cur on exit
    volatile Struct_1414ac250_cur* cur = nullptr;  // src: GUESS (medium) current ref-count node
    volatile long* outRef = nullptr;  // src: GUESS (medium) mirror of cur passed to lookup
    unsigned char result = 0;  // src: GUESS (high) return value
    if (*owner) {
        unsigned char found = BSScript_Internal_ReadableTypeTable_FindType(*owner, ctx, &outRef);  // src: GUESS (medium)
        cur = (Struct_1414ac250_cur*)outRef;
        if (!found || !outRef)
            goto L13;
        bool done = false;  // src: GUESS (medium) loop exit flag
        unsigned count = 0;  // src: GUESS (medium) accumulated refcount
        Struct_1414ac250_tlsSlot* tlsSlot = (Struct_1414ac250_tlsSlot*)((char*)__readgsqword(0x58) + 8 * (unsigned long long)g_tls_index);  // src: GUESS (medium)
        while (!done) {
            if (BSFixedString_QEmptyString_guard > tlsSlot->tlsBlock->initThreadEpoch) {
                crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
                if (BSFixedString_QEmptyString_guard == -1) {
                    Opaque_1414ac250_src* src = (Opaque_1414ac250_src*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low)
                    BSFixedString_ctor_b1040((void**)&BSFixedString_QEmptyString_empty, (void* const*)src);
                    crt_atexit(AtExit_BSFixedString_41290);
                    crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
                }
            }
            unsigned long long key = ((Struct_1414ac250_cur_2*)cur)->parentName;  // src: GUESS (medium)
            done = key == BSFixedString_QEmptyString_empty;
            count += *(unsigned*)&cur->memberCount;
            if (key != BSFixedString_QEmptyString_empty) {
                unsigned hash;  // src: GUESS (medium) bucket hash of key
                Struct_1414ac250_table* table = (Struct_1414ac250_table*)*owner;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, key);
                Struct_1414ac250_node* buckets = table->buckets;  // src: GUESS (medium)
                if (!buckets)
                    goto L13;
                unsigned long long idx = (unsigned long long)(table->capacity - 1) & hash;  // src: GUESS (medium)
                Struct_1414ac250_node* node = &buckets[idx];  // src: GUESS (medium)
                if (!node->next)
                    goto L13;
                while (node->key != ((Struct_1414ac250_cur_2*)cur)->parentName) {
                    node = (Struct_1414ac250_node*)node->next;
                    if ((char*)node == (char*)table->sentinel)
                        goto L13;
                }
                volatile long* next = (volatile long*)node->typeInfo;  // src: GUESS (medium)
                if (next != &cur->refCount) {
                    volatile long* prev = &cur->refCount;  // src: GUESS (medium) node to release
                    cur = (Struct_1414ac250_cur*)next;
                    if (next)
                        _InterlockedIncrement(next);
                    outRef = next;
                    BSScript_Internal_ReadableTypeTable_ReleaseType(prev);
                }
                if (!cur)
                    goto L13;
            }
        }
        if (count) {
            if (((Struct_1414ac250_out*)out)->entries)
                ((Struct_1414ac250_out*)out)->count = 0;
            if (sub_1414af250(out, count) && BSScript_Internal_ReadableTypeTable_BuildTypeIndexArrayRecursive(owner, ctx, out)) {
                result = 1;
                goto L13;
            }
            goto L13;
        }
        result = 1;
        if (((Struct_1414ac250_out*)out)->entries) {
            BSScrapArrayAllocator_Deallocate(out);
            ((Struct_1414ac250_out*)out)->count = 0;
        }
    }
L13:
    guard.p = &cur->refCount;
    return result;
}

// sub_1414ac550  name: BSScript::Internal::ReadableTypeTable::BuildTypeIndexArrayRecursive  // src: LE_MAP (?BuildTypeIndexArrayRecursive@ReadableTypeTable@Internal@BSScript@@ABE_NABVBSFixedStringCI@@AAV?$BSScrapArray@I@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.3, gap 4.0)
// sub_1414ac550: recursive array-merge helper (BSTArray scrap-allocator append), returns success flag
unsigned char BSScript__Internal__ReadableTypeTable::BuildTypeIndexArrayRecursive(__int64 outerKey /* src: GUESS (low) */, void* dstArray__p) {
    SKD_FN(1414ac550);
    void** keyPtr /* src: GUESS (medium) */ = (void**)this;
    Struct_1414ac550_dstArray* dstArray /* src: GUESS (medium) */ = (Struct_1414ac550_dstArray*)dstArray__p;
    Cl guard;  // src: GUESS (medium) — RAII release of node pointer
    guard.p = 0;
    Struct_1414ac550_found* found = 0;  // src: GUESS (medium) — out-param of sub_1414aea00
    Struct_1414ac550_found* node = 0;  // src: GUESS (medium) — node found for current key
    unsigned char result = 0;  // src: GUESS (high) — returned success flag
    ptrdiff_t k = (long long)*keyPtr;  // src: GUESS (medium) — key value read from keyPtr
    if (k) {
        unsigned char found_ok = ((bool (*)(void* key, void* a, void* out))BSScript_Internal_ReadableTypeTable_FindType)((void*)k, (void*)outerKey, &found);  // src: GUESS (medium)
        node = found;
        guard.p = (__int64)node;
        if (found_ok && node &&
            (node->parentName == *(__int64*)GetEmptyUserEvent() ||
             BSScript_Internal_ReadableTypeTable_BuildTypeIndexArrayRecursive(keyPtr, &node->parentName, dstArray))) {
            unsigned needed = dstArray->size + node->count;  // src: GUESS (medium)
            unsigned curCount = dstArray->count;  // src: GUESS (medium)
            unsigned char grown = 1;  // src: GUESS (medium) — capacity-ensure succeeded
            if (curCount < needed) {
                __int64 grow_alloc[2];  // src: GUESS (low) — allocator functor pair
                grow_alloc[0] = (__int64)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                grow_alloc[1] = (__int64)dstArray;
                grown = BSTArrayBase_SetAllocSize(&dstArray->size, grow_alloc, curCount, needed, 4);
                grow_alloc[0] = (__int64)BSTArrayBase_IAllocatorFunctor_vftable;
            }
            if (grown) {
                unsigned srcCount = node->count;  // src: GUESS (medium)
                if (srcCount) {
                    unsigned* srcIt = (unsigned int*)node->typeIndices;  // src: GUESS (medium)
                    unsigned* srcEnd = srcIt + srcCount;  // src: GUESS (medium)
                    for (; srcIt != srcEnd; ++srcIt) {
                        __int64 pushAlloc[2];  // src: GUESS (low) — allocator functor pair
                        pushAlloc[0] = (__int64)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
                        pushAlloc[1] = (__int64)dstArray;
                        unsigned slot = BSTArrayBase_AddUninitialized(&dstArray->size,  // src: GUESS (medium)
                                                                      pushAlloc,
                                                                      dstArray->count, 4);
                        pushAlloc[0] = (__int64)BSTArrayBase_IAllocatorFunctor_vftable;
                        if (slot != 0xFFFFFFFFu)
                            dstArray->entries[slot] = *srcIt;
                    }
                }
                result = 1;
            }
        }
    }
    return result;
}

// sub_1414ac200  name: BSScript::Internal::ReadableTypeTable::Clear  // src: FO4_PDB (?Clear@ReadableTypeTable@Internal@BSScript@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 5.5 above the next one)
// Frees the block held in *slot (ScrapHeap::Deallocate) and clears the slot.
// sub_1414ac200: if *a1 is non-null, release its block via sub_1414ae460/sub_140cdfc60, then null *a1.
void BSScript__Internal__ReadableTypeTable::Clear() {
    SKD_FN(1414ac200);
    BSScript__Internal__ReadableTypeTable* slot /* src: GUESS (medium) */ = this;
    try {
        Struct_1414ac200_block* block = (Struct_1414ac200_block*)slot->saveTypeInfo;  // src: GUESS (medium)
        if (block) {
            BSScrapHashMap_Clear_ae460(&block->hashMap);
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)((char*)block - 8), (char*)block - 8);
            slot->saveTypeInfo = 0;
        }
    } catch (...) {
        throw;
    }
}
