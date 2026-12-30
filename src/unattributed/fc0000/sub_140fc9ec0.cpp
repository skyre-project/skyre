// name: BSModelDB::`anonymous namespace'::OutputModelInfoFunctor::operator()  // src: LE_MAP (??ROutputModelInfoFunctor@?A0x2f324f49@BSModelDB@@QAE?AW4ForEachResult@BSContainer@@ABUID@BSResource@@ABV?$BSTSmartPointer@V?$Entry@V?$NiPointer@VNiNode@@@@UCArgs@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@BSResource@@@BSResource@@UHandleOPol@?$EntryDBTraits@UDBTraits@BSModelDB@@V?$EntryDB@UDBTraits@BSModelDB@@@BSResource@@@2@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.7)
// Iterates a resource table and logs nodes with reference counts above the specified threshold.
#include "types/BSResourceEntry.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_p_a0_43: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_p_a0_43 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];           // 08
    unsigned char unk0C[0x8];           // 0C
};
}

namespace {
// Struct_140fc9ec0_EntryPtr_mgr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fc9ec0_EntryPtr_mgr {
    unsigned char _pad_0[0x30];
    unsigned int unk30;  // 30
};
static_assert(sizeof(Struct_140fc9ec0_EntryPtr_mgr) == 0x34, "Struct_140fc9ec0_EntryPtr_mgr layout");
}

namespace {
// Struct_140fc9ec0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc9ec0_p {
    unsigned char _pad_0[0x28];
    char* node;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9ec0_p) == 0x30, "Struct_140fc9ec0_p layout");
}

namespace {
// Struct_140fc9ec0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fc9ec0_p_2 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* name;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x60];
    float loadTime;  // 78  src: GUESS (low)
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140fc9ec0_p_2) == 0x80, "Struct_140fc9ec0_p_2 layout");
}

namespace {
// Struct_140fc9ec0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc9ec0_entry {
    unsigned char _pad_0[0xC];
    unsigned int state;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc9ec0_entry) == 0x10, "Struct_140fc9ec0_entry layout");
}

namespace {
struct Struct_140fc9ec0_logCtx;
}

namespace {
// Struct_140fc9ec0_ctxRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc9ec0_ctxRef {
    Struct_140fc9ec0_logCtx* logContext;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc9ec0_ctxRef) == 0x8, "Struct_140fc9ec0_ctxRef layout");
}

namespace {
// Struct_140fc9ec0_logCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fc9ec0_logCtx {
    void* stream;                        // 00  src: GUESS (medium)
    unsigned char lineBuffer[0x184];         // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int minRefCount;                // 18C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fc9ec0_logCtx) == 0x190, "Struct_140fc9ec0_logCtx layout");
}

namespace {
// Struct_140fc9ec0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fc9ec0_table {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x10];
    int lockVal;  // 1C  src: GUESS (low)
};
static_assert(sizeof(Struct_140fc9ec0_table) == 0x20, "Struct_140fc9ec0_table layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" unsigned int NiBinaryStream_PutS(void* self, const void* pBuffer);  // 140eae250
extern "C" void BSResource_EntryDB_QueueReleasedEntry(void* base, void* val, unsigned int param3);  // 14019d710

extern "C" char* DAT_14219dee8;
extern "C" long long DAT_142077698;

namespace {
struct NodePtr {
    char* p;
    __forceinline NodePtr(char* n /* src: GUESS (high) */) : p(n) {
        if (n) {
            _InterlockedIncrement((volatile long*)&((Struct_p_a0_43*)n)->unk08[0]);
        }
    }
    __forceinline ~NodePtr() {
        if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)p)->_refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct EntryPtr {
    char* p;
    __forceinline EntryPtr(char* e /* src: GUESS (high) */) : p(e) {
        _InterlockedIncrement((volatile long*)&((Struct_p_a0_43*)e)->unk0C[0]);
    }
    __forceinline ~EntryPtr() {
        BSResourceEntry* c = (BSResourceEntry*)p;  // src: GUESS (medium)
        if (c) {
            char* base = BSResource_EntryDB_BSModelDB_D_pInstance;  // src: GUESS (medium)
            long v = c->refCount;  // src: GUESS (medium)
            for (;;) {
                long prev = v;  // src: GUESS (medium)
                if (v == 0x30000001) {
                    v = _InterlockedCompareExchange((volatile long*)&c->refCount, 0x40000000, 0x30000001);
                    if (v == 0x30000001) {
                        char* mgr = base + 0x1F8;  // src: GUESS (medium)
                        unsigned int arg3 = *(unsigned int*)&((Struct_140fc9ec0_EntryPtr_mgr*)mgr)->unk30 + 1;  // src: GUESS (medium)
                        BSResource_EntryDB_QueueReleasedEntry(mgr, c, arg3);
                        break;
                    }
                } else {
                    v = _InterlockedCompareExchange((volatile long*)&c->refCount, v - 1, v);
                    if (v == prev) {
                        break;
                    }
                }
            }
        }
    }
};
}

extern "C" void sub_140fc9ec0(Struct_140fc9ec0_table* table /* src: GUESS (medium) */, Struct_140fc9ec0_ctxRef* ctxRef /* src: GUESS (medium) */) {
    // Take the table lock (spin on the low 31 bits, bump the count).
    long lockVal = table->lockVal;  // src: GUESS (medium)
    for (;;) {
        long expected = lockVal & 0x7FFFFFFF;  // src: GUESS (medium)
        long prev = _InterlockedCompareExchange((volatile long*)&table->lockVal, expected + 1, expected);  // src: GUESS (medium)
        lockVal = prev;
        if (prev == expected)
            break;
    }

    unsigned int index = 0;  // src: GUESS (medium)
    if (table->count > 0) {
        do {
            char** arr = (char**)table->entries;  // src: GUESS (medium)
            Struct_140fc9ec0_entry* entry = (Struct_140fc9ec0_entry*)arr[index];  // src: GUESS (medium)
            if (entry && (char*)entry != (char*)&g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry) {
                unsigned int state = entry->state;  // src: GUESS (medium)
                if ((((state & 0x70000000) + 0xD0000000) & 0xEFFFFFFF) == 0) {
                    EntryPtr eGuard(((char**)table->entries)[index]);  // src: GUESS (medium)
                    Struct_140fc9ec0_logCtx* logCtx = ctxRef->logContext;  // src: GUESS (medium)
                    NodePtr nGuard(((Struct_140fc9ec0_p*)eGuard.p)->node);  // src: GUESS (medium)

                    unsigned int refCount = ((Struct_140fc9ec0_p_2*)nGuard.p)->refCount;  // src: GUESS (medium)
                    if (refCount > logCtx->minRefCount) {
                        const char* name = ((Struct_140fc9ec0_p_2*)nGuard.p)->name;  // src: GUESS (medium)
                        if (!name) {
                            name = "unnamed node";
                        }
                        crt_sprintf_s_18990((char*)&logCtx->lineBuffer, 0x184, "\t%4d\t%s\t%.02f\r\n", refCount, name, (double)((Struct_140fc9ec0_p_2*)nGuard.p)->loadTime);
                        if (logCtx->stream) {
                            NiBinaryStream_PutS(logCtx->stream, &logCtx->lineBuffer);
                        }
                    }
                }
            }
            ++index;
        } while (index < table->count);
    }

    _InterlockedDecrement((volatile long*)&table->lockVal);
    _mm_mfence();
}
