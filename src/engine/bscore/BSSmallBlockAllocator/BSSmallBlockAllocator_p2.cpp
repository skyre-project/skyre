// BSSmallBlockAllocator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSmallBlockAllocator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSmallBlockAllocator.cpp.
#include <windows.h>
#include "types/BSSmallBlockAllocator.h"
#include "array_element.h"

namespace {
// Struct_140ceacc0_megaBlockPageList_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ceacc0_megaBlockPageList_b {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long prev;  // 1FFFE0  src: GUESS (medium)
};
}

namespace {
// Struct_140ceacc0_megaBlockPageList: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140ceacc0_megaBlockPageList {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long left;  // 1FFFE0  // src: FO4_PDB (confidence: high) (BSSmallBlockAllocator::MegaBlockPage::pLeft)
};
}

namespace {
// Struct_140ceacc0_x1FFFE0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ceacc0_x1FFFE0 {
    unsigned char _pad_0[0x1FFFE8];
    unsigned long long next;  // 1FFFE8  src: GUESS (medium)
};
}

namespace {
// Struct_BSSmallBlockAllocator_blockPageCommit_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_BSSmallBlockAllocator_blockPageCommit_el {
    unsigned char unk00[0x2000];  // 00
};
}

namespace {
// Struct_140ceacc0_chunk_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ceacc0_chunk_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140ceacc0_unk1FFFE0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ceacc0_unk1FFFE0 {
    unsigned char _pad_0[0x1FFFE8];
    unsigned long long right;  // 1FFFE8  // src: FO4_PDB (confidence: medium) (BSSmallBlockAllocator::MegaBlockPage::pRight)
};
}

namespace {
// Struct_140ceacc0_chunk_v: the fields this code uses; src: SHAPE (14 accesses, class not known)
struct Struct_140ceacc0_chunk_v {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long prev;  // 1FFFE0  src: GUESS (medium)
    unsigned long long next;  // 1FFFE8  src: GUESS (medium)
    unsigned long long freeHead;  // 1FFFF0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceacc0_chunk_v) == 0x1FFFF8, "Struct_140ceacc0_chunk_v layout");
}

namespace {
// Struct_140ceacc0_listHead: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ceacc0_listHead {
    unsigned char _pad_0[0x1FFFE8];
    unsigned long long next;  // 1FFFE8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceacc0_listHead) == 0x1FFFF0, "Struct_140ceacc0_listHead layout");
}

namespace {
// Struct_140ceacc0_nextChunk: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140ceacc0_nextChunk {
    unsigned char _pad_0[0x1FFFE0];
    unsigned long long prev;  // 1FFFE0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceacc0_nextChunk) == 0x1FFFE8, "Struct_140ceacc0_nextChunk layout");
}

namespace {
// Struct_140ceacc0_scan: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceacc0_scan {
    unsigned char _pad_0[0x1FFFF8];
    unsigned short freePageCount;  // 1FFFF8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ceacc0_scan) == 0x1FFFFA, "Struct_140ceacc0_scan layout");
}

namespace {
// Struct_140ceacc0_chunk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceacc0_chunk {
    unsigned char _pad_0[0x1FFFF8];
    unsigned short freePageCount;  // 1FFFF8  src: GUESS (medium)
    unsigned short nextUnusedIndex;  // 1FFFFA  src: GUESS (medium)
    char unk1FFFFC;  // 1FFFFC
    unsigned char _pad_1FFFFD[0x1];
};
static_assert(sizeof(Struct_140ceacc0_chunk) == 0x1FFFFE, "Struct_140ceacc0_chunk layout");
}

namespace {
// Struct_140ceacc0_desc: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ceacc0_desc {
    unsigned char _pad_0[0x8];
    unsigned long long nextFree;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0xE];
    unsigned short marker;  // 1E  src: GUESS (low)
};
static_assert(sizeof(Struct_140ceacc0_desc) == 0x20, "Struct_140ceacc0_desc layout");
}
typedef unsigned long long u64;

// sub_140ceacc0  name: BSSmallBlockAllocator::AllocBlockPage  // src: FO4_PDB (BSSmallBlockAllocator::AllocBlockPage, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.990), agrees with candidate rank 1)
// sub_140ceacc0 -- small-block heap: obtain one 8KB page. The arena (heap+0x1238 base, +0x1230
// size, +0x1248 commit cursor) is committed in 2MB chunks; each chunk's last 0x2000 bytes hold
// 255 page descriptors (0x20 bytes) and a trailer: +0x1fffe0 prev / +0x1fffe8 next chunk (circular
// list at heap+0x1250), +0x1ffff0 free-page chain head, +0x1ffff8 u16 free pages left,
// +0x1ffffa u16 next never-used page index, +0x1ffffc byte. heap+0x1260 = free pages overall,
// heap+0x1258 = cached chunk with free pages. With no free pages, commits a new chunk when
// `flag` is set (and the arena has room). Writes the page address to *out and returns its
// descriptor (0 on failure). Chunks that run dry are moved to the list head.
unsigned long long BSSmallBlockAllocator::AllocBlockPage(unsigned long long* out, unsigned char flag) {
    SKD_FN(140ceacc0);
    Struct_140ceacc0_chunk_v* chunk;  // src: GUESS (medium) chunk selected to serve the page
    Struct_140ceacc0_listHead* listHead;  // src: GUESS (medium) head of the chunk list
    Struct_140ceacc0_listHead* scan;  // src: GUESS (medium) chunk cursor while scanning the list
    unsigned short scanFree;  // src: GUESS (medium) free pages in scanned chunk
    unsigned short chunkFree;  // src: GUESS (medium) free pages in best chunk so far
    char* newCursor;  // src: GUESS (medium) commit cursor after the new chunk
    char* oldCursor;  // src: GUESS (medium) commit cursor before the new chunk
    char* prevHead;  // src: GUESS (medium) previous list head
    u64 desc;  // src: GUESS (medium) page descriptor, returned to caller
    u64 nextIdx;  // src: GUESS (medium) next never-used page index
    char* headNow;  // src: GUESS (low) current list head
    Struct_140ceacc0_nextChunk* nextChunk;  // src: GUESS (medium) chunk after the one being emptied

    if (this->totalFreeBlockPages) {
        chunk = (Struct_140ceacc0_chunk_v*)(char*)this->megaBlockCurrAlloc;
        if (chunk) goto L19;
        listHead = (Struct_140ceacc0_listHead*)(char*)this->megaBlockPageList;
        chunk = (Struct_140ceacc0_chunk_v*)(char*)listHead;
        for (scan = (Struct_140ceacc0_listHead*)(char*)listHead->next; (char*)scan != (char*)listHead; scan = (Struct_140ceacc0_listHead*)(char*)scan->next) {
            scanFree = ((Struct_140ceacc0_scan*)scan)->freePageCount;
            if (!scanFree) break;
            chunkFree = ((Struct_140ceacc0_chunk*)chunk)->freePageCount;
            if (scanFree < chunkFree || (scanFree == chunkFree && (char*)scan < (char*)chunk)) chunk = (Struct_140ceacc0_chunk_v*)(char*)scan;
        }
    } else {
        if (!flag) return 0;
        oldCursor = this->blockPageCommit;
        newCursor = oldCursor + 0x200000;
        if ((u64)newCursor > (u64)this->allocBase + this->addressSpaceSize ||
            !VirtualAlloc(oldCursor, 0x200000, MEM_COMMIT, PAGE_READWRITE))
            return 0;
        prevHead = (char*)this->megaBlockPageList;
        chunk = (Struct_140ceacc0_chunk_v*)this->blockPageCommit;
        this->blockPageCommit = newCursor;
        if (prevHead) {
            chunk->next = (u64)prevHead;
            chunk->prev = *(u64*)&((Struct_140ceacc0_megaBlockPageList*)this->megaBlockPageList)->left;
            *(u64*)&((Struct_140ceacc0_x1FFFE0*)(*(u64*)&((Struct_140ceacc0_megaBlockPageList_b*)this->megaBlockPageList)->prev))->next = (u64)chunk;
            *(u64*)&((Struct_140ceacc0_megaBlockPageList*)this->megaBlockPageList)->left = (u64)chunk;
        } else {
            chunk->prev = (u64)chunk;
            chunk->next = (u64)chunk;
        }
        this->megaBlockPageList = chunk;
        *(unsigned int*)&((Struct_140ceacc0_chunk*)chunk)->freePageCount = 0xFF;
        chunk->freeHead = 0;
        ((Struct_140ceacc0_chunk*)chunk)->unk1FFFFC = 0;
        *(int*)&this->totalFreeBlockPages += 0xFF;
    }
    if (!chunk) return 0;
L19:
    desc = chunk->freeHead;
    if (desc) {
        chunk->freeHead = ((Struct_140ceacc0_desc*)desc)->nextFree;
        *out = (unsigned long long)ARRAY_ELEMENT(Struct_BSSmallBlockAllocator_blockPageCommit_el, chunk, ((long long)(desc - (u64)chunk - 0x1FE000) >> 5));
    } else {
        nextIdx = ((Struct_140ceacc0_chunk*)chunk)->nextUnusedIndex;
        *out = (unsigned long long)ARRAY_ELEMENT(Struct_BSSmallBlockAllocator_blockPageCommit_el, chunk, nextIdx);
        desc = (unsigned long long)ARRAY_ELEMENT(Struct_140ceacc0_chunk_el, chunk, (nextIdx + 0xFF00));
        ++((Struct_140ceacc0_chunk*)chunk)->nextUnusedIndex;
        ((Struct_140ceacc0_desc*)desc)->marker = 0xFEED;
    }
    if ((((Struct_140ceacc0_chunk*)chunk)->freePageCount)-- == 1) {
        headNow = (char*)this->megaBlockPageList;
        if (headNow) {
            nextChunk = (Struct_140ceacc0_nextChunk*)(char*)chunk->next;
            if ((char*)nextChunk == (char*)chunk) {
                --*(int*)&this->totalFreeBlockPages;
                this->megaBlockCurrAlloc = nullptr;
                return desc;  // src: GUESS (low)
            }
            if ((char*)chunk == (char*)this->megaBlockCurrAlloc) this->megaBlockCurrAlloc = nullptr;
            if ((char*)chunk == headNow) this->megaBlockPageList = (char*)nextChunk;
            nextChunk->prev = chunk->prev;
            *(u64*)&((Struct_140ceacc0_unk1FFFE0*)chunk->prev)->right = (u64)nextChunk;
            chunk->next = (u64)this->megaBlockPageList;
            chunk->prev = *(u64*)&((Struct_140ceacc0_megaBlockPageList*)this->megaBlockPageList)->left;
            *(u64*)&((Struct_140ceacc0_x1FFFE0*)(*(u64*)&((Struct_140ceacc0_megaBlockPageList_b*)this->megaBlockPageList)->prev))->next = (u64)chunk;
            *(u64*)&((Struct_140ceacc0_megaBlockPageList*)this->megaBlockPageList)->left = (u64)chunk;
            --*(int*)&this->totalFreeBlockPages;
            return desc;  // src: GUESS (low)
        }
        chunk->next = (u64)chunk;
        chunk->prev = (u64)chunk;
        --*(int*)&this->totalFreeBlockPages;
        this->megaBlockPageList = chunk;
        return desc;  // src: GUESS (low)
    }
    --*(int*)&this->totalFreeBlockPages;
    this->megaBlockCurrAlloc = chunk;
    return desc;  // src: GUESS (low)
}
