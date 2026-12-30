// BSScaleformTranslator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScaleformTranslator.h
#include "types/MemoryManager.h"
#include "skd_ints.h"
#include "types/BucketTable.h"
#include "types/BSScaleformTranslator.h"
#include <intrin.h>
#include <string.h>
#include <wchar.h>
#include <stdint.h>
#include <windows.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/BSStringPool__Entry.h"
#include "engine_slots.h"
#include "types/GFxStateBag.h"

namespace {
// Struct_LockFor_pool_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_LockFor_pool_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_14117e540_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14117e540_slot {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
};
static_assert(sizeof(Struct_14117e540_slot) == 0x18, "Struct_14117e540_slot layout");
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" void __cdecl _Init_thread_header(int* guard);
extern "C" void __cdecl _Init_thread_footer(int* guard);
extern "C" int __cdecl atexit(void(__cdecl*)(void));
extern "C" void __cdecl dtor_1417b1910(void);
extern "C" int DAT_143281580;
extern "C" char* DAT_143281578;
extern "C" unsigned short DAT_141a41960[];
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" __declspec(dllimport) int __cdecl _wcsicmp(const wchar_t* a, const wchar_t* b);
namespace {
struct Entry {
    Entry* next;                        // +0x00
    volatile long flags;                // +0x08
    unsigned int pad0c;
    unsigned long long x10;             // +0x10
    wchar_t str[1];                     // +0x18
};
}
extern "C" void BSAutoLock_BSSpinLock_ctor(void* guard, volatile long* lock);  // 140199fa0
extern "C" void BSStringPool_Entry_release16(void* str);  // 140eb2570
extern "C" void BSStringPool_FindOrInsertEntry(Entry** out, const wchar_t* str, unsigned int a3, unsigned int a4);  // 140eb2cd0
extern "C" void BSStringPool_CreateEntry_b27d0(Entry** out, const wchar_t* str, unsigned int hash, unsigned int len,
                                               unsigned int bytes, bool wide);
extern "C" void BSStringPool_CreateEntry_b28a0(Entry** out, const wchar_t* str, unsigned int hash, unsigned int len,
                                               unsigned int bytes, bool wide);
namespace {
struct OldString {
    char* data;
    ~OldString() { BSStringPool_Entry_release16(this); }
};
struct PoolLock {
    volatile long* lock;
    PoolLock(volatile long* l) { BSAutoLock_BSSpinLock_ctor(this, l); }
    ~PoolLock() {
        if (lock) {
            _mm_lfence();
            if ((unsigned long)lock[0] == GetCurrentThreadId()) {
                if (lock[1] == 1) {
                    lock[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&lock[1], 0, 1);
                } else {
                    _InterlockedDecrement(&lock[1]);
                }
            }
        }
    }
};
__forceinline void AddRef(Entry* e) {
    long rc = e->flags;
    for (;;) {
        long cur = rc;
        if ((unsigned)(rc & 0x7fff) >= 0x7fff) break;
        rc = _InterlockedCompareExchange(&e->flags, rc + 1, rc);
        if (rc == cur) break;
    }
}
__forceinline volatile long* LockFor(char* pool, unsigned hash) {
    return (volatile long*)&((Struct_LockFor_pool_el*)pool)[((hash & 0x1f) + 0x10000ull)];
}
}
extern "C" void crt_global_delete(void* block, unsigned int size);  // 141177a80
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void* vtbl_141a9aa10[];
extern "C" void* vtbl_141a9a998[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct BSStringPool__Entry;
extern "C" void GRefCountImplCore_dtor_f3100(void** guard /* src: GUESS (low) */);  // 140cf3100
extern "C" __int64 BSFixedStringW_dtor(BSStringPool__Entry* entry);  // 140eb1a70
extern "C" void BSTScatterTableKernel_NoOpFunctor_72a80(void* dst /* src: GUESS (low) */, void* src /* src: GUESS (low) */);  // 141172a80
namespace {
struct BaseGuard {
    void** self;
    __forceinline BaseGuard(void** s) : self(s) {}
    __forceinline ~BaseGuard() {
        *self = vtbl_141a9a998;
        GRefCountImplCore_dtor_f3100(self);
    }
};
}
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned long long BSFixedStringW_data(char* a);  // 140eb1be0
extern "C" unsigned char sub_141196530(void* a, void* b, void* c);
extern "C" void GFxTranslator_TranslateInfo_SetResult_f6940(void* a, const wchar_t* s, unsigned long long n);  // 140df6940
extern "C" void BSScaleformTranslator_GetCachedString(void* p, const wchar_t* s, int z);  // 140eb1d20
extern "C" __declspec(dllimport) int wcscpy_s(wchar_t* d, unsigned long long n, const wchar_t* s);
namespace {
struct Tmp {
    unsigned long long v;
    ~Tmp() { BSFixedStringW_dtor((BSStringPool__Entry*)this); }
};
}
// Opaque_14117bc50_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117bc50_alloc;
// Opaque_14117bc50_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14117bc50_result;
extern "C" void* GRendererD3D1x_CreateRenderer(void*);
extern "C" char* sub_141010920(void* a, void* b);
extern "C" void* GFxRenderConfig_ctor_77db0(void*, void*, int);
extern "C" void RefCountImpl_Release(void*);
extern "C" char DAT_143331f40[];
namespace {
struct ObjGuard {
    void* p;
    ~ObjGuard() { RefCountImpl_Release(p); }
};
}

// sub_140eb1d20  name: BSScaleformTranslator::GetCachedString  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140eb1d20 -- BSFixedStringW assignment from a wide C string: interns `str` in the global string pool and
// stores the entry's data pointer (entry + 0x18) in *out; the previous value is released at exit (sub_140eb2570).
// null -> *out = null. Empty string -> the function-local static empty entry (DAT_143281578, guard DAT_143281580;
// built with sub_140eb2cd0(&e, L"", 0, 0), atexit dtor_1417b1910). Otherwise two CRC-16 hashes (table
// DAT_141a41960, low then high byte of each wchar) are computed: case-sensitive and case-folded (a-z -> A-Z),
// plus the length. Pool (sub_140eb2af0): bucket heads pool[hash], 32 reentrant spin locks at pool + 0x80000 +
// (hash & 0x1f) * 8 (lock sub_140199fa0, unlock inlined). Entries: next +0, flags +8 (refcount low 15 bits,
// bit 15 = case-sensitive entry), data +0x18.
//  * hashes equal: in the folded bucket look for an exact (wcscmp) case-sensitive entry; remember the first
//    _wcsicmp match; found -> AddRef; else a new entry (sub_140eb28a0) is linked after the case-insensitive match,
//    or created at the bucket head (sub_140eb27d0).
//  * hashes differ: exact match in the folded bucket (AddRef) else exact match / new entry in the case-sensitive
//    bucket (its own lock).
// AddRef: CAS increment unless the 15-bit count is saturated (0x7fff).
void BSScaleformTranslator::GetCachedString(const wchar_t* str) {
    SKD_FN(140eb1d20);
    OldString old = {*((char**)this)};
    Entry* e;
    if (str) {
        if (*str == 0) {
            if (BSScaleformTranslator_GetCachedString_guard > _Init_thread_epoch) {
                _Init_thread_header(&BSScaleformTranslator_GetCachedString_guard);
                if (BSScaleformTranslator_GetCachedString_guard == -1) {
                    BSScaleformTranslator_GetCachedString_static_data = 0;
                    Entry* t = 0;
                    BSStringPool_FindOrInsertEntry(&t, L"", 0, 0);
                    BSScaleformTranslator_GetCachedString_static_data = (char*)t->str;  // src: GUESS (confidence: medium) (read off the code: member Entry)
                    atexit(dtor_1417b1910);
                    _Init_thread_footer(&BSScaleformTranslator_GetCachedString_guard);
                }
            }
            e = (Entry*)(BSScaleformTranslator_GetCachedString_static_data - 0x18);
            AddRef(e);
        } else {
            unsigned crcCS = 0, crcCI = 0, len = 0;
            for (const wchar_t* p = str; *p; ++p) {
                unsigned c = *p;
                crcCS = Table_TokenizeAndHash[(unsigned char)(crcCS ^ c)] ^ (crcCS >> 8);
                crcCS = Table_TokenizeAndHash[(unsigned char)(crcCS ^ (c >> 8))] ^ (crcCS >> 8);
                ++len;
            }
            for (const wchar_t* p = str; *p; ++p) {
                int c = *p;
                int u = (unsigned)(c - 'a') <= 25 ? c - 0x20 : c;
                crcCI = Table_TokenizeAndHash[(unsigned char)(crcCI ^ u)] ^ (crcCI >> 8);
                crcCI = Table_TokenizeAndHash[(unsigned char)(crcCI ^ (u >> 8))] ^ (crcCI >> 8);
            }
            volatile long* lock = LockFor((char*)BucketTable::GetSingleton(), crcCI);
            if (crcCS == crcCI) {
                PoolLock guard(lock);
                bool found = false;
                Entry* ci = 0;
                e = ((Entry**)BucketTable::GetSingleton())[crcCI];
                while (e) {
                    if (found) break;
                    if (e->flags & 0x8000) {
                        if (wcscmp(e->str, str) == 0) {
                            ci = 0;
                            found = true;
                            continue;
                        }
                        if (!ci && _wcsicmp(e->str, str) == 0) ci = e;
                    }
                    e = e->next;
                }
                if (ci) {
                    BSStringPool_CreateEntry_b28a0(&e, str, crcCI, len, len * 2 + 2, true);
                    e->next = ci->next;
                    ci->next = e;
                } else if (!e) {
                    BSStringPool_CreateEntry_b27d0(&e, str, crcCI, len, len * 2 + 2, true);
                } else {
                    AddRef(e);
                }
            } else {
                {
                    PoolLock guard(lock);
                    for (e = ((Entry**)BucketTable::GetSingleton())[crcCI]; e; e = e->next)
                        if ((e->flags & 0x8000) && wcscmp(e->str, str) == 0) break;
                }
                if (e) {
                    AddRef(e);
                } else {
                    PoolLock guard(LockFor((char*)BucketTable::GetSingleton(), crcCS));
                    for (e = ((Entry**)BucketTable::GetSingleton())[crcCS]; e; e = e->next)
                        if ((e->flags & 0x8000) && wcscmp(e->str, str) == 0) break;
                    if (!e)
                        BSStringPool_CreateEntry_b27d0(&e, str, crcCS, len, len * 2 + 2, true);
                    else
                        AddRef(e);
                }
            }
        }
        *((char**)this) = (char*)&e->str;  // src: GUESS (confidence: medium) (read off the code: member Entry (member `str`, wchar_t[1] at +0x18))
    } else {
        *((char**)this) = 0;
    }
}

// sub_1411723b0  name: BSScaleformTranslator::~BSScaleformTranslator  // src: COMMONLIB (vtable slot 0x0: ~BSScaleformTranslator() override)
// sub_1411723b0: calls sub_14117e540(a1); if (a2&1) { if !(a2&4) vcall DAT_143275ae0 slot 0x60(a1) else sub_141177a80(a1,0x50) }; returns a1
long long BSScaleformTranslator::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1411723b0);
    try {
        this->Shutdown();  // src: GUESS (low)
        if ((flags & 1) != 0) {
            if ((flags & 4) == 0) {
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, this);
                return ((long long)this);  // src: GUESS (low)
            }
            // flag bit 2 selects the size-0x50 free path
            crt_global_delete(this, 0x50);
        }
    } catch (...) {
        throw;
    }
    return ((long long)this);  // src: GUESS (low)
}

// sub_14117e540  name: BSScaleformTranslator::Shutdown  // src: GUESS (confidence: medium) (Called from the destructor; frees the 0x18-byte entry array at +0x48, zeroes count and pointer, and )
// sub_14117e540: BSScaleformTranslator destructor
void BSScaleformTranslator::Shutdown() {
    SKD_FN(14117e540);
    BaseGuard base((void**)this);
    *(void***)this = vtbl_141a9aa10;

    // array of 0x18-byte entries at +0x48; count at +0x2C
    char* entries = (char*)this->translator.translationMap.entries;  // src: GUESS (medium)
    if (entries) {
        unsigned int count = this->translator.translationMap.capacity;  // src: GUESS (medium)
        if (count) {
            Struct_14117e540_slot* slot = (Struct_14117e540_slot*)&((BSStringPool__Entry*)entries)->_crc;  // src: GUESS (low)
            do {
                --count;
                if (slot->next != 0) {
                    BSTScatterTableKernel_NoOpFunctor_72a80(entries, slot);
                    slot->next = 0;
                    BSFixedStringW_dtor((BSStringPool__Entry*)slot);
                    BSFixedStringW_dtor((BSStringPool__Entry*)entries);
                }
                entries += 0x18;
                ++slot;
            } while (count);
            entries = (char*)this->translator.translationMap.entries;
        }
        // one-time init guard for the memory manager
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        this->translator.translationMap.capacity = 0;
        this->translator.translationMap.entries = nullptr;
    } else {
        this->translator.translationMap.capacity = 0;
    }
    *(uint64_t*)&this->translator.translationMap.free = 0;
}

// sub_14117f070  name: BSScaleformTranslator::Translate  // src: COMMONLIB (vtable slot 0x2: void Translate(TranslateInfo* a_translateInfo) override)
// sub_14117f070: resolves a leading '$' wide-string token via sub_141196530 (lookup), else copies, strips trailing CR and retries lookup.
__int64 BSScaleformTranslator::Translate(const wchar_t** strRef /* src: GUESS (medium) */) {
    SKD_FN(14117f070);
    unsigned long long cacheHandle = 0;  // src: GUESS (low)
    const wchar_t* token = *strRef;  // src: GUESS (high)
    if (*token == 0x24) {
        Tmp key;  // src: GUESS (medium)
        key.v = 0;
        BSScaleformTranslator_GetCachedString(&key, token, 0);
        if (sub_141196530(&this->translator, &cacheHandle, &key)) {
            const wchar_t* translated = (const wchar_t*)BSFixedStringW_data((char*)&cacheHandle);  // src: GUESS (medium)
            GFxTranslator_TranslateInfo_SetResult_f6940(strRef, translated, 0xFFFFFFFFFFFFFFFFull);
        } else {
            const wchar_t* src = *strRef;  // src: GUESS (medium)
            u64 len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
            do {
                ++len;
            } while (src[len]);
            unsigned int count = len + 1;  // src: GUESS (medium)
            wchar_t* translateBuffA /* name src: FO4_PDB */;  // name was: buffer (GUESS medium)
            MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&translateBuffA, 2ull * count, 8);
            wchar_t* bufCopy = translateBuffA;  // src: GUESS (medium)
            wcscpy_s(translateBuffA, count, *strRef);
            if ((unsigned int)len) {
                unsigned int lastIdx = len - 1;  // src: GUESS (low)
                if (bufCopy[lastIdx] == 0xD)
                    bufCopy[lastIdx] = 0;
            }
            BSScaleformTranslator_GetCachedString(&key, bufCopy, 0);
            if (sub_141196530(&this->translator, &cacheHandle, &key)) {
                const wchar_t* translatedRetry = (const wchar_t*)BSFixedStringW_data((char*)&cacheHandle);  // src: GUESS (medium)
                GFxTranslator_TranslateInfo_SetResult_f6940(strRef, translatedRetry, 0xFFFFFFFFFFFFFFFFull);
            }
            MemoryManager_AutoScrapBuffer_dtor((unsigned long long*)&translateBuffA);
        }
    }
    return BSFixedStringW_dtor((BSStringPool__Entry*)&cacheHandle);
}

// sub_14117bc50  name: BSScaleformTranslator::AddTranslations  // src: LE_MAP (?AddTranslations@BSScaleformTranslator@@QAEXAAV?$BSStreamParser@_W@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 2.1 above the next one)
// sub_14117bc50: stores a fresh object into *a1, calls vtable +0x1a8 on it, allocates 0x38 bytes via a global's vtable, optionally constructs into it, swaps the old *a1 out and notifies a2 via vtable +0x10.
void** BSScaleformTranslator::AddTranslations_14117bc50(void* listener /* src: GUESS (medium) */) {
    SKD_FN(14117bc50);
    void** slot /* src: GUESS (medium) */ = (void**)this;
    Opaque_14117bc50_result* result = 0;  // src: GUESS (medium) new object to publish into *slot
    *slot = 0;
    void* obj = GRendererD3D1x_CreateRenderer(slot);  // src: GUESS (medium) freshly created object
    ObjGuard guard = {obj};  // src: GUESS (medium) releases obj on scope exit
    void* pair[2];  // src: GUESS (low) two values filled by sub_141010920
    sub_141010920(BSGraphics_gRenderer, pair);
    ((void (*)(void*, void*, void*, int))(*(GRendererD3D1x_vtbl**)obj)->SetDependentVideoMode)(obj, pair[0], pair[1], 0);  // class: GUESS (confidence: medium) (read, not recorded)
    GMemoryHeap* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium) allocator global
    Opaque_14117bc50_alloc* alloc = (Opaque_14117bc50_alloc*)((void* (*)(void*, int, int))memMgr->vtbl->Alloc_A)(memMgr, 0x38, 0);  // src: GUESS (medium) 0x38-byte allocation
    if (alloc)
        result = (Opaque_14117bc50_result*)GFxRenderConfig_ctor_77db0(alloc, obj, 0x11);
    if (*slot)
        RefCountImpl_Release(*slot);  // releases the previous occupant (src: GUESS (low))
    *slot = result;
    ((void (*)(void*, int, void*))(*(const GFxStateBag_vtbl**)listener)->SetState)(listener, 1, result);  // class: GUESS (confidence: medium) (read, not recorded)
    return slot;  // src: GUESS (low)
}
