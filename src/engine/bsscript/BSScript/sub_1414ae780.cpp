// name: BSScript::StringTable::DestroyArena  // src: GUESS (confidence: medium) (takes strtab and arena, frees all pages then deletes the 0x40-byte arena object)
// sub_1414ae780 -- string arena destroy(strtab, arena): free every live page (resetting the arena bookkeeping when the
// current page goes), then the remaining page chain, then the free list, then the arena object itself (0x40 bytes).
#include "types/Struct_14124fc10.h"
#include "types/CompiledScriptStringTable.h"

namespace {
// Struct_1414ae780_Free_p: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414ae780_Free_p {
    unsigned char _pad_0[0x1010];
    unsigned long long unk1010;  // 1010
};
static_assert(sizeof(Struct_1414ae780_Free_p) == 0x1018, "Struct_1414ae780_Free_p layout");
}

namespace {
// Struct_1414ae780_Free_arena: the fields this code uses; src: SHAPE (24 accesses, class not known)
struct Struct_1414ae780_Free_arena {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    void* unk10;                        // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
};
static_assert(sizeof(Struct_1414ae780_Free_arena) == 0x40, "Struct_1414ae780_Free_arena layout");
}

extern "C" {
void DeallocateFromScrapHeap(void* arena, void* page);
void ScrapHeapAllocator_Dtor();
void operator_delete_sized(void* p, unsigned long long size);
}

namespace {
struct Arena {
    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
    __forceinline ~Arena() {
        Free((char*)this);
        ScrapHeapAllocator_Dtor();
    }
    static void Free(char* arena);
};
}

__forceinline void Arena::Free(char* arenaArg) {
    Struct_1414ae780_Free_arena* arena = (Struct_1414ae780_Free_arena*)arenaArg;
    unsigned long long* head = (unsigned long long*)(arena->unk08);  // src: GUESS (medium) head of the page chain
    Struct_1414ae780_Free_p* page;  // src: GUESS (medium) page being released
    if (arena->unk38) {
        do {
            arena->unk30 += 0x1010;
            unsigned long long cur = *head;  // src: GUESS (medium) page at the head of the chain
            unsigned long long* nextSlot = (unsigned long long*)(cur + 0x1010);  // src: GUESS (medium) link slot of cur
            if (arena->unk30 < (unsigned long long)nextSlot) {
                page = (Struct_1414ae780_Free_p*)cur;
            } else {
                page = (Struct_1414ae780_Free_p*)*nextSlot;
                if (cur == arena->unk18) {
                    arena->unk28 = 0;
                    arena->unk30 = 0;
                    arena->unk10 = head;
                    arena->unk18 = 0;
                } else {
                    arena->unk30 = (unsigned long long)page;
                }
                DeallocateFromScrapHeap(arena, (void*)cur);
                *head = (unsigned long long)page;
            }
        } while ((arena->unk38)-- != 1);
    } else {
        page = (Struct_1414ae780_Free_p*)*head;
    }
    if (page) {
        unsigned long long next;  // src: GUESS (medium) following page in the chain
        do {
            next = page->unk1010;
            if ((unsigned long long)page == arena->unk18) {
                arena->unk28 = 0;
                arena->unk30 = 0;
                arena->unk10 = head;
                arena->unk18 = 0;
            } else {
                arena->unk30 = next;
            }
            DeallocateFromScrapHeap(arena, (void*)page);
            *head = next;
            page = (Struct_1414ae780_Free_p*)next;
        } while (next);
    }
    arena->unk10 = head;
    arena->unk18 = 0;
    arena->unk28 = 0;
    arena->unk30 = 0;
    if (arena->unk20) {
        unsigned long long freePage;  // src: GUESS (medium) next entry of the free list
        do {
            Struct_1414ae780_Free_p* p = (Struct_1414ae780_Free_p*)arena->unk20;  // src: GUESS (medium) free-list head being released
            freePage = p->unk1010;
            DeallocateFromScrapHeap(arena, (void*)p);
            arena->unk20 = freePage;
        } while (freePage);
    }
}

extern "C" void sub_1414ae780(CompiledScriptStringTable* strtab /* src: GUESS (low) unused by the destroy path */, Struct_14124fc10* arena /* src: GUESS (medium) string arena being destroyed */) {
    if (!arena) return;
    delete (Arena*)arena;
}
