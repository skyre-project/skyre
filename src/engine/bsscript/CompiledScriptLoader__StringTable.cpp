// CompiledScriptLoader__StringTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CompiledScriptLoader__StringTable.h
#include "types/CompiledScriptLoader__StringTable.h"
#include "types/_nested.h"
#include "pex1_common.h"
namespace {
// Struct_1409ed3e0_ArenaH_ar: the fields this code uses; src: SHAPE (26 accesses, class not known)
struct Struct_1409ed3e0_ArenaH_ar {
    unsigned char _pad_0[0x8];
    char* nextPage;                        // 08  src: GUESS (low)
    char* unk10;                        // 10
    unsigned long long unk18;           // 18
    char* nextOther;                        // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned int unk38;                 // 38
};
static_assert(sizeof(Struct_1409ed3e0_ArenaH_ar) == 0x40, "Struct_1409ed3e0_ArenaH_ar layout");
}
namespace {
// Struct_1409ed3e0_ArenaH_cur: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409ed3e0_ArenaH_cur {
    unsigned char _pad_0[0x1010];
    char* unk1010;  // 1010
};
static_assert(sizeof(Struct_1409ed3e0_ArenaH_cur) == 0x1018, "Struct_1409ed3e0_ArenaH_cur layout");
}
struct ScrapHeap;
extern "C" void BSScrapArrayAllocator_Deallocate(void*);
extern "C" void BSTArrayBase_dtor_e0ca0(void*);
extern "C" void ScrapHeap_Deallocate(ScrapHeap*, void*);
extern "C" void DeallocateFromScrapHeap(void*, void*);
extern "C" void ScrapHeapAllocator_Dtor(void*);
// 140ce3f60
namespace {
// arena (0x40 bytes) holder, destroyed last
struct ArenaH {
    char* ar;
    ~ArenaH() {
        Struct_1409ed3e0_ArenaH_ar* ar = (Struct_1409ed3e0_ArenaH_ar*)this->ar;
        if (ar) {
            char* pageHead = (char*)&ar->nextPage;  // src: GUESS (medium) head link of the page list
            Struct_1409ed3e0_ArenaH_cur* nextPage;  // src: GUESS (low) page cursor after the first pass
            if (ar->unk38) {
                do {
                    ar->unk30 += 0x1010;
                    char* page = *(char**)pageHead;  // src: GUESS (medium) page being released
                    char* pageLink = page + 0x1010;  // src: GUESS (medium) link slot of page
                    if (ar->unk30 < (unsigned long long)pageLink) {
                        nextPage = (Struct_1409ed3e0_ArenaH_cur*)page;
                    } else {
                        nextPage = (Struct_1409ed3e0_ArenaH_cur*)*(char**)pageLink;
                        if (page == (char*)ar->unk18) {
                            ar->unk28 = 0;
                            ar->unk30 = 0;
                            ar->unk10 = pageHead;
                            ar->unk18 = 0;
                        } else {
                            *(char**)&ar->unk30 = (char*)nextPage;
                        }
                        DeallocateFromScrapHeap(ar, page);
                        *(char**)pageHead = (char*)nextPage;
                    }
                } while ((ar->unk38)-- != 1);
            } else {
                nextPage = (Struct_1409ed3e0_ArenaH_cur*)ar->nextPage;
            }
            char* headLink = (char*)&ar->nextPage;  // src: GUESS (medium) same head slot, reset below
            if (nextPage) {
                char* next;  // src: GUESS (medium) next page in the chain
                do {
                    next = nextPage->unk1010;
                    if ((char*)nextPage == (char*)ar->unk18) {
                        ar->unk28 = 0;
                        ar->unk30 = 0;
                        ar->unk10 = headLink;
                        ar->unk18 = 0;
                    } else {
                        *(char**)&ar->unk30 = next;
                    }
                    DeallocateFromScrapHeap(ar, nextPage);
                    *(char**)headLink = next;
                    nextPage = (Struct_1409ed3e0_ArenaH_cur*)next;
                } while (next);
            }
            ar->unk10 = headLink;
            ar->unk18 = 0;
            ar->unk28 = 0;
            ar->unk30 = 0;
            if (ar->nextOther) {
                char* nextOther;  // src: GUESS (low) next link in the second chain
                do {
                    Struct_1409ed3e0_ArenaH_cur* cur = (Struct_1409ed3e0_ArenaH_cur*)ar->nextOther;  // src: GUESS (medium) page of the second chain
                    nextOther = cur->unk1010;
                    DeallocateFromScrapHeap(ar, cur);
                    ar->nextOther = nextOther;
                } while (nextOther);
            }
            ScrapHeapAllocator_Dtor(ar);
            operator_delete_sized(ar, 0x40);
        }
    }
};
// entry array holder, destroyed first
struct ArrH {
    char* arr;
    ~ArrH() {
        clib::BSScrapArray<void>* arr = (clib::BSScrapArray<void>*)this->arr;
        if (arr) {
            char* entries = (char*)arr->data;  // src: GUESS (medium) entry array base
            unsigned* countPtr = (unsigned*)&arr->size;  // src: GUESS (medium) entry count
            if (entries) {
                if (*countPtr) {
                    char* entry = entries + 8;  // src: GUESS (medium) BSFixedString of current entry
                    unsigned long long remaining = *countPtr;  // src: GUESS (medium) entries left
                    do {
                        BSFixedString_Release(entry);
                        entry += 0x10;
                        --remaining;
                    } while (remaining);
                }
                BSScrapArrayAllocator_Deallocate(arr);
                *countPtr = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr->size);
            void* header = (char*)arr - 8;  // src: GUESS (medium) allocation header before the array
            ScrapHeap_Deallocate((ScrapHeap*)*(void**)header, header);
        }
    }
};
struct Tbl {
    ArenaH ar;
    ArrH arr;
};
}

// sub_1409ed3e0  name: CompiledScriptLoader::StringTable::~StringTable  // src: GUESS (confidence: medium) (wrapper calls Tbl destructor; releases arena pages and BSFixedString entry array, member of Compiled)
// sub_1409ed3e0 -- string-table member destructor body (CompiledScriptLoader +0x18 = {arena*, array*, mode}).
// array: entries at +8 (16 bytes each {raw ptr, BSFixedString}), count at +0x18; each lazy BSFixedString (entry+8) is
// released, storage freed (sub_140ce11f0), count cleared, header at array-8 returned to its owner (sub_140cdfc60).
// arena (0x40 bytes): a list of 0x1010-byte pages (link at page+0x1010) headed at +8, a current-page cursor
// +0x10/+0x18/+0x28/+0x30, page count +0x38 and a second chain at +0x20; every page is returned with sub_140ce3f90,
// then sub_140ce3f60 and the sized delete.
void CompiledScriptLoader__StringTable::Destruct_1409ed3e0() {
    SKD_FN(1409ed3e0);
    Tbl* tbl /* src: GUESS (high) string-table member being destroyed */ = (Tbl*)this;
    tbl->Tbl::~Tbl();
}
