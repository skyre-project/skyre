// name: BSScript::StringTable::DestroyArena  // src: GUESS (confidence: medium) (takes strtab and arena, frees all pages then deletes the 0x40-byte arena object)
// sub_1414ae780 -- string arena destroy(strtab, arena): free every live page (resetting the arena bookkeeping when the
// current page goes), then the remaining page chain, then the free list, then the arena object itself (0x40 bytes).
#include "types/Struct_14124fc10.h"
#include "types/CompiledScriptStringTable.h"

extern "C" {
void DeallocateFromScrapHeap(void* arena, void* page) throw(...);
void ScrapHeapAllocator_Dtor(void* arena) throw(...);
void operator_delete_sized(void* p, unsigned long long size) throw(...);
}

namespace {
// one page of the arena: 0x1010 bytes of entries, then the link to the next page
struct ArenaPage_1414ae780 {
    unsigned char entries[0x1010];
    ArenaPage_1414ae780* next;  // 1010
};

// the arena object as the destructor sees it: the scrap heap base at 00, then the page bookkeeping; 0x40 bytes
struct Arena_1414ae780 {
    void* heap;                    // 00
    ArenaPage_1414ae780* first;    // 08; oldest page
    ArenaPage_1414ae780** link;    // 10
    ArenaPage_1414ae780* last;     // 18
    ArenaPage_1414ae780* spare;    // 20; free list, linked through next
    unsigned char* writePosition;  // 28
    unsigned char* readPosition;   // 30
    unsigned int count;            // 38
    unsigned char _pad_3C[0x4];

    // gives a page back; the last page takes the positions with it, and next becomes the first page
    void ReleasePage_1414ae780(ArenaPage_1414ae780* page, ArenaPage_1414ae780* next) {
        if (page == last) {
            writePosition = nullptr;
            readPosition = nullptr;
            link = &first;
            last = nullptr;
        } else {
            readPosition = (unsigned char*)next;
        }
        DeallocateFromScrapHeap(this, page);
        first = next;
    }

    // drops the oldest entry, and its page when that is used up
    void PopEntry_1414ae780() {
        readPosition += 0x1010;
        ArenaPage_1414ae780* const page = first;
        ArenaPage_1414ae780** const end = &page->next;
        if (readPosition >= (unsigned char*)end)
            ReleasePage_1414ae780(page, *end);
        --count;
    }

    void ClearPages_1414ae780() {
        while (count != 0)
            PopEntry_1414ae780();
        while (first != nullptr) {
            ArenaPage_1414ae780* const page = first;
            ReleasePage_1414ae780(page, page->next);
        }
        link = &first;
        last = nullptr;
        writePosition = nullptr;
        readPosition = nullptr;
    }

    void FreeSpares_1414ae780() {
        while (spare != nullptr) {
            ArenaPage_1414ae780* const page = spare;
            ArenaPage_1414ae780* const next = page->next;
            DeallocateFromScrapHeap(this, page);
            spare = next;
        }
    }

    ~Arena_1414ae780() {
        ClearPages_1414ae780();
        FreeSpares_1414ae780();
        ScrapHeapAllocator_Dtor(this);
    }

    static void operator delete(void* p, unsigned long long n) { operator_delete_sized(p, n); }
};
static_assert(sizeof(Arena_1414ae780) == 0x40, "Arena_1414ae780 layout");
}

// body: MUDCRAB (unmapped/support/QueueDeleter14ae780_14ae780.cpp)
extern "C" void sub_1414ae780(CompiledScriptStringTable* strtab /* src: GUESS (low) unused by the destroy path */, Struct_14124fc10* arena /* src: GUESS (medium) string arena being destroyed */) noexcept {
    delete (Arena_1414ae780*)arena;
}
