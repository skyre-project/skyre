// name: GASStringManager::~GASStringManager  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.712; declared GASStringManager::~GASStringManager(void))
// sub_140d08c20 -- GASStringManager destructor (non-deleting): walks the string-node pages (+0x28), counting live
// nodes; logs "ActionScript Memory leaks in movie '%s', including %d string nodes" plus a "'a', 'b'" list of the first
// 16 leaked strings through the log at +0x48; recycles short string blocks (<0x10) onto the free list (+0x30) and frees
// the rest; frees the spare pages (+0x38), drops the movie-name block (+0x50) and log (+0x48), clears the hash table
// (+0x10) and tail-calls the base reset sub_140cf3100.
#include "types/GASStringManager__StringNodePage.h"
#include "types/GString__DataDesc.h"
#include "types/GASStringManager__TextPage.h"
#include "types/Struct_140d08c20.h"
#include "types/GMemoryHeap.h"
#include "types/GASStringManager.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d08c20_t: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d08c20_t {
    unsigned char _pad_0[0x10];
    long long nextIndex;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d08c20_log: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d08c20_log {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d08c20_log) == 0x20, "Struct_140d08c20_log layout");
}

namespace {
// Struct_140d08c20_rbx: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140d08c20_rbx {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;                 // 14  src: GUESS (medium)
    unsigned int length;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d08c20_rbx) == 0x20, "Struct_140d08c20_rbx layout");
}

namespace {
// Struct_140d08c20_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d08c20_unk48 {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d08c20_unk48) == 0x20, "Struct_140d08c20_unk48 layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char DAT_141b58020[];
extern "C" char vtbl_141a27a60[];

extern "C" char* GStringBuffer_ctor_fcaa0(char* a, char* b);  // 140cfcaa0
extern "C" void Scaleform_StringBuffer_AppendString(long long* buffer, const void* src, unsigned long long byteCount);  // 140cfdf30
extern "C" __int64 GFxLogBase_GFxLog_LogScriptError(__int64 self, const char* format, ...);  // 140d0a640
extern "C" void sub_140cfd1d0(char* a);
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

namespace {
inline void HFree(void* p) {
    GMemoryHeap* h = GMemory_pGlobalHeap;
    h->vtbl->Free(h, p);
}
}  // namespace

extern "C" void sub_140d08c20(GASStringManager* stringMgr /* src: GUESS (high) */) {
    *(void**)stringMgr = vtbl_141a27a60;
    long long buf[6];  // GStringBuffer (0x30 bytes) built by sub_140cfcaa0
    GStringBuffer_ctor_fcaa0((char*)buf, (char*)GMemory_pGlobalHeap);

    unsigned int i = 0;
    for (GASStringManager__StringNodePage* page = stringMgr->pStringNodePages; page; page = stringMgr->pStringNodePages) {
        Struct_140d08c20_rbx* rbx = (Struct_140d08c20_rbx*)&page->Nodes;
        *(void**)&stringMgr->pStringNodePages = (char*)page->pNext;
        char* rbp = (char*)&page->Nodes;
        long long n = 0x3f;
        do {
            if (*(void**)rbx && rbp != (char*)stringMgr->pEmptyStringNode) {
                if (i < 0x10) {
                    Scaleform_StringBuffer_AppendString(buf, i ? ", '" : "'", -1);
                    Scaleform_StringBuffer_AppendString(buf, *(void**)rbx, -1);
                    Scaleform_StringBuffer_AppendString(buf, "'", -1);
                }
                ++i;
                if ((rbx->hashFlags & 0x40000000) == 0) {
                    void** blk = *(void***)rbx;
                    if (rbx->length >= 0x10) {
                        HFree(blk);
                    } else {
                        *blk = stringMgr->pFreeTextBuffers;
                        *(void**)&stringMgr->pFreeTextBuffers = blk;
                    }
                }
            }
            rbp += 0x20;
            ++rbx;
            --n;
        } while (n);
        HFree(page);
    }

    while (stringMgr->pTextBufferPages) {
        GASStringManager__TextPage* sp = stringMgr->pTextBufferPages;
        void* blk = sp->pMem;
        *(void**)&stringMgr->pTextBufferPages = (void*)sp->pNext;
        HFree(blk);
    }

    if (i) {
        Struct_140d08c20_log* log = (Struct_140d08c20_log*)stringMgr->pLog;
        if (log) {
            GFxLogBase_GFxLog_LogScriptError((__int64)&log->logBase, "ActionScript Memory leaks in movie '%s', including %d string nodes\n",
                                             ((GString__DataDesc*)(stringMgr->FileName & ~3ULL))->Data, i);
            const char* content = str_Empty_19;
            if (buf[0]) content = (const char*)buf[0];
            GFxLogBase_GFxLog_LogScriptError((__int64)((Struct_140d08c20_unk48*)stringMgr->pLog)->logBase, "Leaked string content: %s\n", content);
        }
    }
    sub_140cfd1d0((char*)buf);

    GString__DataDesc* nameBlk = (GString__DataDesc*)(stringMgr->FileName & ~3ULL);
    if (_InterlockedDecrement((volatile long*)(int*)&nameBlk->RefCount) == 0) HFree(nameBlk);
    if (stringMgr->pLog) RefCountImpl_Release(stringMgr->pLog);

    Struct_140d08c20* tbl = (Struct_140d08c20*)stringMgr->StringSet;
    if (tbl) {
        unsigned long long cnt = tbl->sizeMask + 1;
        unsigned long long off = 0;
        do {
            char* t = (char*)stringMgr->StringSet;
            if (((Struct_140d08c20_t*)((char*)t + off))->nextIndex != -2LL) *(long long*)(t + off + 0x10) = -2LL;
            off += 0x10;
            --cnt;
        } while (cnt);
        HFree(stringMgr->StringSet);
        stringMgr->StringSet = 0;
    }
    GRefCountImplCore_dtor_f3100((void**)stringMgr);
}
