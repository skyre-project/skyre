// name: `anonymous namespace'::SynchronizedClipGenVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSAnimGraphVisit::BShkbVisitor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_140552120 -- find the first node under a1->[+8]->[+0x58] whose handler type matches (sub_140bafd50) and whose
// name (node+0x38 & ~1, as a BSFixedString) equals the string at a1+0x20; the node's resolved object
// (sub_140ace3f0) is stored at a1+0x18. With bit 0 of a1+0x10 set it walks the array at owner+0x98 (entries
// 0x90 bytes, node at +0x50); otherwise it iterates a hash-set iterator (sub_140be07d0 / sub_140be0960),
// then tears the iterator's page lists down inline (0x300-byte pages, chain link at page+0x300).
#include "types/_A0x6a635d9d__SynchronizedClipGenVisitor.h"
#include "skd_ints.h"

namespace {
// Struct_140552120_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140552120_unk00_el {
    unsigned char _pad_0[0x50];
    char* unk50;  // 50
    unsigned char _pad_58[0x38];
};
static_assert(sizeof(Struct_140552120_unk00_el) == 0x90, "Struct_140552120_unk00_el layout");
}

namespace {
// Struct_140552120_page: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552120_page {
    unsigned char _pad_0[0x300];
    long long nextPage;  // 300  src: GUESS (low)
};
static_assert(sizeof(Struct_140552120_page) == 0x308, "Struct_140552120_page layout");
}

namespace {
// Struct_140552120_scrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552120_scrap {
    unsigned char _pad_0[0x300];
    long long next;  // 300  src: GUESS (low)
};
static_assert(sizeof(Struct_140552120_scrap) == 0x308, "Struct_140552120_scrap layout");
}

namespace {
struct Struct_140552120_owner;
}

// Opaque_140552120_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140552120_entry;

namespace {
struct Struct_140552120_entries;
}
namespace {
// Struct_140552120_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552120_owner {
    unsigned char _pad_0[0x98];
    Struct_140552120_entries* entries;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_140552120_owner) == 0xA0, "Struct_140552120_owner layout");
}

namespace {
// Struct_140552120_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140552120_root {
    unsigned char _pad_0[0x58];
    Struct_140552120_owner* behaviorGraph;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140552120_root) == 0x60, "Struct_140552120_root layout");
}

namespace {
// Struct_140552120_entries: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140552120_entries {
    Struct_140552120_unk00_el* elements;   // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140552120_entries) == 0x10, "Struct_140552120_entries layout");
}
extern "C" void* GetGlobal_afd50();  // 140bafd50
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* hkbBehaviorGraph_getOrCreateNodeClone(char* p1, char* key);  // 140ace3f0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" long long* GraphTraverser_ctor(void* self, int id, long long key);  // 140be07d0
extern "C" char* GraphTraverser_Next(char* self);  // 140be0960
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void* pp);  // 140cddfd0
extern "C" void DeallocateFromScrapHeap(void* a, void* page);  // 140ce3f90
extern "C" void ScrapHeapAllocator_Dtor(void* a);  // 140ce3f60

namespace {
inline void Probe(char* ctx /* src: GUESS (medium) */, char* owner /* src: GUESS (medium) */, char* node /* src: GUESS (medium) */) {
    void* handlerType = (*(void* (**)(void*))(*(char**)node + 8))(node);  // src: GUESS (medium)
    if (handlerType == GetGlobal_afd50() && (*(unsigned long long*)(node + 0x38) & ~1ull) != 0) {
        char* name;  // src: GUESS (medium)
        BSFixedString_ctor_b0f90(&name, (const char*)(*(unsigned long long*)(node + 0x38) & ~1ull));
        if (*(char**)(ctx + 0x20) == name) *(void**)(ctx + 0x18) = hkbBehaviorGraph_getOrCreateNodeClone(owner, node);
        BSFixedString_Release(&name);
    }
}
}  // namespace

extern "C" int sub_140552120(_A0x6a635d9d__SynchronizedClipGenVisitor* ctx /* src: GUESS (medium) */, long long key /* src: GUESS (low) */) {
    Struct_140552120_root* root = (Struct_140552120_root*)*(char**)&ctx->character;  // src: GUESS (medium)
    if (!root) return 1;
    Struct_140552120_owner* owner = root->behaviorGraph;  // src: GUESS (medium)
    if (!owner) return 1;
    unsigned flags = ctx->traversalFlags;  // src: GUESS (medium)
    if (flags & 1) {
        Struct_140552120_entries* entries = owner->entries;  // src: GUESS (medium)
        unsigned count = entries->count;  // src: GUESS (medium)
        for (unsigned i = 0; i < count; ++i) {  // src: GUESS (medium)
            if (ctx->clonedClip) break;
            Opaque_140552120_entry* entry = (Opaque_140552120_entry*)(entries->elements)[(int)i].unk50;  // src: GUESS (medium)
            if (entry) Probe((char*)ctx, (char*)owner, (char*)entry);
        }
        return 1;
    }
    long long iter[12];  // src: GUESS (medium) -- iterator: page list at iter[1..], count dword at iter[7], scrap holder at iter[8]
    GraphTraverser_ctor(iter, flags, key);
    for (char* node = GraphTraverser_Next((char*)iter); node; node = GraphTraverser_Next((char*)iter)) {  // src: GUESS (medium)
        if (ctx->clonedClip) break;
        Probe((char*)ctx, (char*)owner, node);
    }
    MemoryManager_AutoScrapBuffer_dtor(&iter[8]);
    unsigned remaining = *(unsigned*)&iter[7];  // src: GUESS (low)
    Struct_140552120_page* page = (Struct_140552120_page*)iter[1];  // src: GUESS (low)
    if (remaining) {
        u64 cursor = iter[6];  // src: GUESS (low)
        do {
            cursor += 0x18;
            iter[6] = cursor;
            if (cursor >= (unsigned long long)&page->nextPage) {
                long long nextPage = page->nextPage;  // src: GUESS (low)
                if ((long long)page == iter[3]) {
                    iter[5] = 0;
                    iter[6] = 0;
                    iter[2] = (long long)&iter[1];
                    iter[3] = 0;
                } else {
                    iter[6] = page->nextPage;
                }
                DeallocateFromScrapHeap(iter, page);
                page = (Struct_140552120_page*)nextPage;
                iter[1] = nextPage;
                remaining = *(unsigned*)&iter[7];
                cursor = iter[6];
            }
            bool wasLast = remaining == 1;  // src: GUESS (low)
            remaining = remaining - 1;
            *(unsigned*)&iter[7] = remaining;
            if (wasLast) break;
        } while (true);
    }
    if (page) {
        long long pageCur = (long long)page;  // src: GUESS (low)
        long long nextPage2;  // src: GUESS (low)
        do {
            nextPage2 = page->nextPage;
            if (pageCur == iter[3]) {
                iter[5] = 0;
                iter[6] = 0;
                iter[2] = (long long)&iter[1];
                iter[3] = 0;
            } else {
                iter[6] = page->nextPage;
            }
            DeallocateFromScrapHeap(iter, page);
            page = (Struct_140552120_page*)nextPage2;
            iter[1] = nextPage2;
            pageCur = nextPage2;
        } while (nextPage2);
    }
    iter[2] = (long long)&iter[1];
    iter[3] = 0;
    iter[5] = 0;
    iter[6] = 0;
    Struct_140552120_scrap* scrap = (Struct_140552120_scrap*)iter[4];  // src: GUESS (low)
    if (scrap) {
        long long next;  // src: GUESS (low)
        do {
            next = scrap->next;
            DeallocateFromScrapHeap(iter, scrap);
            scrap = (Struct_140552120_scrap*)next;
            iter[4] = next;
        } while (next);
    }
    ScrapHeapAllocator_Dtor(iter);
    return 1;
}
