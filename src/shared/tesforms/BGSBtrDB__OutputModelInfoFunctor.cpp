// BGSBtrDB__OutputModelInfoFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSBtrDB__OutputModelInfoFunctor.h
#include "types/BGSBtrDB__OutputModelInfoFunctor.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
struct Struct_140511e10_owner;
}
namespace {
// Struct_140511e10_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140511e10_p {
    unsigned char _pad_0[0x28];
    Struct_140511e10_owner* terrainChunk;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511e10_p) == 0x30, "Struct_140511e10_p layout");
}
namespace {
// Struct_140511e10_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140511e10_p_2 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x60];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140511e10_p_2) == 0x80, "Struct_140511e10_p_2 layout");
}
namespace {
// Struct_140511e10_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511e10_entryPtr {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511e10_entryPtr) == 0x10, "Struct_140511e10_entryPtr layout");
}
namespace {
struct Struct_140511e10_ctx;
}
namespace {
// Struct_140511e10_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511e10_ctx {
    void* stream;                        // 00  src: GUESS (medium)
    unsigned char lineBuffer[0x184];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int minRefCount;                // 18C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511e10_ctx) == 0x190, "Struct_140511e10_ctx layout");
}
namespace {
// Struct_140511e10_ctxSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511e10_ctxSlot {
    Struct_140511e10_ctx* context;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140511e10_ctxSlot) == 0x8, "Struct_140511e10_ctxSlot layout");
}
namespace {
// Struct_140511e10_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140511e10_owner {
    unsigned char _pad_0[0x18];
    void* node;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140511e10_owner) == 0x20, "Struct_140511e10_owner layout");
}
namespace {
}
extern "C" void BSResource_EntryQueue_Push_14ca0(char* base, char* val, unsigned int param3);  // 140514ca0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned int NiBinaryStream_PutS(void* self, char* pBuffer);  // 140eae250
extern "C" char DAT_1420b3360[];
extern "C" char* DAT_1431fd0e8;
namespace {
struct EntryPtr {
    char* p;
    __forceinline EntryPtr(char* e) : p(e) {
        _InterlockedIncrement((volatile long*)(e + 0xC));
    }
    __forceinline ~EntryPtr() {
        if (p) {
            char* mgr = BSResource_EntryDB_BGSBtrDB_DB_pInstance;  // src: GUESS (medium)
            long curCount = *(volatile long*)(p + 0xC);  // src: GUESS (low)
            for (;;) {
                long prevCount = curCount;  // src: GUESS (low)
                if (curCount == 0x30000001) {
                    curCount = _InterlockedCompareExchange((volatile long*)(p + 0xC), 0x40000000, 0x30000001);
                    if (curCount == 0x30000001) {
                        char* base = mgr + 0x1F8;  // src: GUESS (low)
                        BSResource_EntryQueue_Push_14ca0(base, p, *(unsigned int*)(base + 0x30) + 1);
                        break;
                    }
                } else {
                    curCount = _InterlockedCompareExchange((volatile long*)(p + 0xC), curCount - 1, curCount);
                    if (curCount == prevCount)
                        break;
                }
            }
        }
    }
};

struct NodePtr {
    char* p;
    __forceinline NodePtr(char* n) : p(n) {
        if (n)
            _InterlockedIncrement((volatile long*)(n + 8));
    }
    __forceinline ~NodePtr() {
        if (_InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};
}

// sub_140511e10  name: BGSBtrDB::OutputModelInfoFunctor::operator()  // src: LE_MAP (??ROutputModelInfoFunctor@BGSBtrDB@@QAE?AW4ForEachResult@BSContainer@@ABUID@BSResource@@ABV?$BSTSmartPointer@V?$Entry@PAVBGSTerrainChunk@@UCArgs@?$EntryDBTraits@UDBTraits@BGSBtrDB@@V?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BGSBtrDB@@V?$EntryDB@UDBTraits@BGSBtrDB@@@BSResource@@@2@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.5)
// sub_140511e10: table visitor formatting and logging node info
void BGSBtrDB__OutputModelInfoFunctor::sub_140511e10(void* ctxSlot__p) {
    SKD_FN(140511e10);
    BGSBtrDB__OutputModelInfoFunctor* table /* src: GUESS (medium) */ = this;
    Struct_140511e10_ctxSlot* ctxSlot /* src: GUESS (medium) */ = (Struct_140511e10_ctxSlot*)ctxSlot__p;
    // spin-acquire the table's lock word (low 31 bits hold the reader count)
    long lockWord = table->lock;  // src: GUESS (medium)
    long expectedWord;  // src: GUESS (medium)
    do {
        expectedWord = lockWord & 0x7FFFFFFF;
        lockWord = _InterlockedCompareExchange((volatile long*)&table->lock, expectedWord + 1, expectedWord);
    } while (lockWord != expectedWord);

    unsigned int entryIdx = 0;  // src: GUESS (medium)
    if (table->entryCount > 0) {
        do {
            Struct_140511e10_entryPtr* entryPtr = (Struct_140511e10_entryPtr*)((char**)table->entries)[entryIdx];  // src: GUESS (medium)
            if (entryPtr && (char*)entryPtr != g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry) {
                unsigned int entryState = (entryPtr->flags & 0x70000000u) + 0xD0000000u;  // src: GUESS (low)
                if ((entryState & 0xEFFFFFFFu) == 0) {
                    EntryPtr entryGuard(((char**)table->entries)[entryIdx]);  // src: GUESS (low)
                    Struct_140511e10_ctx* ctx = ctxSlot->context;  // src: GUESS (medium)
                    Struct_140511e10_owner* owner = ((Struct_140511e10_p*)entryGuard.p)->terrainChunk;  // src: GUESS (low)
                    NodePtr nodeRef((char*)owner->node);  // src: GUESS (low)
                    unsigned int refCount = ((Struct_140511e10_p_2*)nodeRef.p)->refCount;  // src: GUESS (medium)
                    if (refCount > ctx->minRefCount) {
                        const char* nodeName = ((Struct_140511e10_p_2*)nodeRef.p)->name;  // src: GUESS (medium)
                        if (!nodeName)
                            nodeName = "unnamed node";
                        crt_sprintf_s_18990((char*)&ctx->lineBuffer, 0x184, "\t%4d\t%s\t%.02f\r\n", refCount, nodeName, ((Struct_140511e10_p_2*)nodeRef.p)->unk78);  // src: GUESS (low)
                        if (ctx->stream)
                            NiBinaryStream_PutS(ctx->stream, (char*)&ctx->lineBuffer);
                    }
                }
            }
            ++entryIdx;
        } while (entryIdx < table->entryCount);
    }

    _InterlockedDecrement((volatile long*)&table->lock);
    _mm_mfence();
}
