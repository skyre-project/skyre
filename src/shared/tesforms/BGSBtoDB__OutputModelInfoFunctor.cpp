// BGSBtoDB__OutputModelInfoFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtoDB__OutputModelInfoFunctor.h
#include "types/BGSBtoDB__OutputModelInfoFunctor.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct Struct_140506370_sub;
}
namespace {
// Struct_140506370_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140506370_p {
    unsigned char _pad_0[0x28];
    Struct_140506370_sub* distantBlock;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506370_p) == 0x30, "Struct_140506370_p layout");
}
namespace {
// Struct_140506370_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140506370_p_2 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x60];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140506370_p_2) == 0x80, "Struct_140506370_p_2 layout");
}
namespace {
// Struct_140506370_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506370_entry {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506370_entry) == 0x10, "Struct_140506370_entry layout");
}
namespace {
struct Struct_140506370_ctx;
}
namespace {
// Struct_140506370_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506370_ctx {
    void* stream;                        // 00  src: GUESS (medium)
    unsigned char lineBuffer[0x184];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int minRefCount;                // 18C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506370_ctx) == 0x190, "Struct_140506370_ctx layout");
}
namespace {
// Struct_140506370_ctxPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506370_ctxPtr {
    Struct_140506370_ctx* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140506370_ctxPtr) == 0x8, "Struct_140506370_ctxPtr layout");
}
namespace {
// Struct_140506370_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140506370_sub {
    unsigned char _pad_0[0x8];
    void* node;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140506370_sub) == 0x10, "Struct_140506370_sub layout");
}
namespace {
}
extern "C" char DAT_1420b3328[];
extern "C" char* DAT_1431eeb80;
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned int NiBinaryStream_PutS(void* self, char* pBuffer);  // 140eae250
extern "C" void BSResource_EntryQueue_Push(char* base, char* val, unsigned int param3);  // 140509820
namespace {
struct NodeGuard {
    char* p;  // src: GUESS (medium)
    __forceinline NodeGuard(char* node /* src: GUESS (medium) */) noexcept : p(node) {
        if (p) {
            _InterlockedIncrement((volatile long*)(p + 8));
        }
    }
    __forceinline ~NodeGuard() noexcept {
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct EntryGuard {
    char* p;  // src: GUESS (medium)
    __forceinline EntryGuard(char* entry /* src: GUESS (medium) */) noexcept : p(entry) {
        _InterlockedIncrement((volatile long*)(p + 0xC));
    }
    __forceinline ~EntryGuard() noexcept {
        if (p) {
            char* mgr = BSResource_EntryDB_BGSBtoDB_DB_pInstance;  // src: GUESS (medium)
            long cur = *(volatile long*)(p + 0xC);  // src: GUESS (medium)
            for (;;) {
                long prev = cur;  // src: GUESS (medium)
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange((volatile long*)(p + 0xC), 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        char* base = mgr + 0x1F8;  // src: GUESS (medium)
                        BSResource_EntryQueue_Push(base, p, *(unsigned int*)(base + 0x30) + 1);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange((volatile long*)(p + 0xC), cur - 1, cur);
                    if (cur == prev) {
                        break;
                    }
                }
            }
        }
    }
};

struct LockScope {
    volatile long* lock;  // src: GUESS (medium)
    __forceinline LockScope(volatile long* l /* src: GUESS (medium) */) noexcept : lock(l) {
        long v = *lock;  // src: GUESS (medium)
        long expected;  // src: GUESS (medium)
        do {
            expected = v & 0x7FFFFFFF;
            v = _InterlockedCompareExchange(lock, expected + 1, expected);
        } while (v != expected);
    }
    __forceinline ~LockScope() noexcept {
        _InterlockedDecrement(lock);
        _mm_mfence();
    }
};
}

// sub_140506370  name: BGSBtoDB::OutputModelInfoFunctor::operator()  // src: LE_MAP (??ROutputModelInfoFunctor@BGSBtoDB@@QAE?AW4ForEachResult@BSContainer@@ABUID@BSResource@@ABV?$BSTSmartPointer@V?$Entry@PAVBGSDistantObjectBlock@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBtoDB@@V?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BGSBtoDB@@V?$EntryDB@UDBTraits@BGSBtoDB@@@BSResource@@@2@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.5)
// sub_140506370: dump active table nodes exceeding refcount threshold
void BGSBtoDB__OutputModelInfoFunctor::sub_140506370(void* ctxPtr__p) {
    SKD_FN(140506370);
    BGSBtoDB__OutputModelInfoFunctor* table /* src: GUESS (medium) */ = this;
    Struct_140506370_ctxPtr* ctxPtr /* src: GUESS (medium) */ = (Struct_140506370_ctxPtr*)ctxPtr__p;
    LockScope tableLock((volatile long*)&table->lock);  // src: GUESS (medium)

    uint32_t entryCount = table->entryCount;  // src: GUESS (low)
    for (uint32_t index = 0; index < entryCount; entryCount = table->entryCount, ++index) {  // src: GUESS (high)
        char** entries = (char**)table->entries;  // src: GUESS (low)
        Struct_140506370_entry* entry = (Struct_140506370_entry*)entries[index];  // src: GUESS (low)
        if (!entry || (char*)entry == g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode) {
            continue;
        }
        uint32_t state = (entry->flags & 0x70000000u) + 0xD0000000u;  // src: GUESS (medium)
        if ((state & 0xEFFFFFFFu) != 0) {
            continue;
        }

        EntryGuard eg(entries[index]);  // src: GUESS (low)
        Struct_140506370_ctx* ctx = ctxPtr->context;  // src: GUESS (medium)
        Struct_140506370_sub* sub = ((Struct_140506370_p*)eg.p)->distantBlock;  // src: GUESS (low)
        NodeGuard ng((char*)sub->node);  // src: GUESS (low)

        uint32_t rc = ((Struct_140506370_p_2*)ng.p)->refCount;  // src: GUESS (medium)
        if (rc > ctx->minRefCount) {
            const char* name = ((Struct_140506370_p_2*)ng.p)->name;  // src: GUESS (medium)
            if (!name) {
                name = "unnamed node";
            }
            crt_sprintf_s_18990((char*)&ctx->lineBuffer, 0x184, "\t%4d\t%s\t%.02f\r\n", rc, name, (double)((Struct_140506370_p_2*)ng.p)->unk78);
            if (ctx->stream) {
                NiBinaryStream_PutS(ctx->stream, (char*)&ctx->lineBuffer);
            }
        }
    }
}
