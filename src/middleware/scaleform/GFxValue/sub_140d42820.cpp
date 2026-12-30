// name: GFxMovieRoot::AddMovieLoadQueueEntry  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.667, 2 matched callees agree; declared void GFxMovieRoot::AddMovieLoadQueueEntry(GFxLoadQueueEntry *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d42820 -- GFx loader: decide whether a queued load request a2 (name string at +0x10, GFxString-style handle: data
// pointer with flag bits in the low 2, text at +0xc, refcount at +8) is an image URL.  If the name starts with 'I'/'i' it is
// split with sub_140cff530: first 6 chars == "img://" (inline compare incl. NUL), else first 8 chars == "imgps://"; the
// temporary substring handles are released (frees pass the block pointer in rdx).  A non-empty non-image name additionally
// asks the loader's vfunc +0x18 (id 0x17) for a handler; if there is one the request is dispatched with sub_140d42390
// (tail call), otherwise it is stamped with the next sequence number (+0x2bd0) and appended to the pending list (+0x2bc8).
#include "types/GString__DataDesc.h"
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140d3db60.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d42820_ULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d42820_ULL {
    unsigned char _pad_0[0xC];
    unsigned char unk0C;  // 0C
};
}

namespace {
// Struct_140d42820_prefixData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d42820_prefixData {
    unsigned char _pad_0[0xC];
    unsigned char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140d42820_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42820_blk {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d42820_blk) == 0x10, "Struct_140d42820_blk layout");
}

namespace {
// Struct_140d42820_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d42820_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d42820_unk10) == 0x20, "Struct_140d42820_unk10 layout");
}

extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void* GString_Substring(unsigned long long* str, void** out, unsigned long long start, unsigned long long end);  // 140cff530
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" int strcmp(const char* a, const char* b);
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" long long GFxMovieRoot_AddLoadQueueEntryMT(GFxMovieRoot* pmovieRoot, Struct_140d3db60* pqueueEntry);  // 140d42390
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
inline void HFree(void* p) {
    GMemoryHeap* h = GMemory_pGlobalHeap;
    h->vtbl->Free(h, p);
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d42820(GFxMovieRoot* self, Struct_140d3db60* pentry) {
    if (!pentry) return 0;
    int index = 0;
    unsigned long long lowerStr = 0;
    unsigned long long longPrefix;
    unsigned long long shortPrefix;
    char matches = 0;
    char remainingFlags = 0;
    char cleanupFlags;
    if (GString_GetLength(&pentry->unk10) &&
        (((unsigned char)((GString__DataDesc*)(pentry->unk10 & ~3ULL))->Data[0] - 0x49) & 0xdf) == 0) {
        GString_ToLower(&pentry->unk10, &lowerStr);
        cleanupFlags = 1;
        unsigned long long prefixData = *(unsigned long long*)GString_Substring(&lowerStr, (void**)&shortPrefix, 0, 6) & ~3ULL;
        bool match = false;
        for (;;) {
            unsigned char c = ((Struct_140d42820_prefixData*)((char*)prefixData + index))->chars;
            index++;
            if (c != (unsigned char)"img://"[index - 1]) break;
            if (index == 7) {
                match = true;
                break;
            }
        }
        if (match) {
            matches = 1;
        } else {
            unsigned long long* longPrefixPtr = (unsigned long long*)GString_Substring(&lowerStr, (void**)&longPrefix, 0, 8);
            cleanupFlags = 3;
            matches = strcmp(((GString__DataDesc*)(*longPrefixPtr & ~3ULL))->Data, "imgps://") == 0 ? 1 : 0;
        }
        if ((cleanupFlags & 2) != 0) {
            cleanupFlags &= ~2;
            Struct_140d42820_blk* blk = (Struct_140d42820_blk*)(longPrefix & ~3ULL);
            if (_InterlockedExchangeAdd((volatile long*)blk->refCount, -1) == 1) HFree(blk);
        }
        remainingFlags = cleanupFlags & 0xfe;
        {
            Struct_140d42820_blk* blk = (Struct_140d42820_blk*)(shortPrefix & ~3ULL);
            if (_InterlockedExchangeAdd((volatile long*)blk->refCount, -1) == 1) HFree(blk);
        }
        {
            Struct_140d42820_blk* blk = (Struct_140d42820_blk*)(lowerStr & ~3ULL);
            if (_InterlockedExchangeAdd((volatile long*)blk->refCount, -1) == 1) HFree(blk);
        }
    }

    unsigned long long taskManager;
    char isThreaded;
    if (!GString_GetLength(&pentry->unk10) || matches) {
        taskManager = lowerStr;
        isThreaded = 0;
    } else {
        remainingFlags |= 4;
        taskManager = (*(unsigned long long (**)(char*, int))((Struct_140d42820_unk10*)self->unk10)->unk18)((char*)&self->unk10, 0x17);
        isThreaded = taskManager ? 1 : 0;
    }
    if ((remainingFlags & 4) != 0 && taskManager) RefCountImpl_Release((void*)taskManager);
    if (isThreaded) return GFxMovieRoot_AddLoadQueueEntryMT(self, pentry);

    ++*(int32_t*)&self->LastLoadQueueEntryCnt;
    pentry->unk70 = (int32_t)self->LastLoadQueueEntryCnt;
    unsigned long long* head = (unsigned long long*)(void*)self->pLoadQueueHead;
    if (head) {
        unsigned long long* nxt = (unsigned long long*)*head;
        if (*head) {
            do {
                head = nxt;
                nxt = (unsigned long long*)*nxt;
            } while (nxt);
        }
        *head = (unsigned long long)pentry;
    } else {
        *(void**)&self->pLoadQueueHead = pentry;
    }
    return 0;
}
