// name: BSScatterTable::GatherUnusedElements  // src: GUESS (confidence: low) (walks 0x18-byte scatter entries, collects elements whose +0x50 status is zero into a deduplicated BS)
// Iterates scatter-table entries and appends unique elements with zero status to a scrap array.
#include "types/TESTopic.h"
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1403dca70_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403dca70_cur {
    unsigned char _pad_0[0x8];
    char* list;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dca70_cur) == 0x18, "Struct_1403dca70_cur layout");
}

namespace {
struct Struct_1403dca70_arr;
struct Struct_1403dca70_it;
}

namespace {
// Struct_1403dca70_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dca70_arr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int size;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1403dca70_arr) == 0x20, "Struct_1403dca70_arr layout");
}

namespace {
// Struct_1403dca70_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dca70_list {
    Struct_1403dca70_it* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403dca70_list) == 0x18, "Struct_1403dca70_list layout");
}

namespace {
// Struct_1403dca70_outWrap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dca70_outWrap {
    Struct_1403dca70_arr* outputArray;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dca70_outWrap) == 0x8, "Struct_1403dca70_outWrap layout");
}

struct IAllocatorFunctor;

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct Functor {
    void** vptr;
    void* alloc;
    __forceinline Functor(void* a) : vptr(vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() { vptr = vtbl_1417e1408; }
};
}  // namespace

extern "C" int sub_1403dca70(clib::BSTScatterTableBody* scatter /* src: GUESS (medium) */, void*** outArr /* src: GUESS (low) */) {
    Struct_1403dca70_cur* cur = 0;  // src: GUESS (medium) current table entry
    char* end1 = 0;  // src: GUESS (medium) end of entry table
    char* table = (char*)scatter->entries;  // src: GUESS (medium) entry table base
    char* end2;  // src: GUESS (medium) end sentinel for the walk

    if (table) {
        end1 = (char*)&((Struct_Holder_cap_el*)table)[scatter->capacity];
        bool found = false;  // src: GUESS (high) set once a populated entry is seen
        cur = (Struct_1403dca70_cur*)table;
        do {
            if ((char*)cur >= end1)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
        if (table)
            end2 = (char*)&((Struct_Holder_cap_el*)table)[scatter->capacity];
        else
            end2 = 0;
    } else {
        end2 = 0;
    }

    if ((char*)cur == end2)
        return 1;

    do {
        Struct_1403dca70_list* list = (Struct_1403dca70_list*)cur->list;  // src: GUESS (medium) element list of entry
        if (list) {
            Struct_1403dca70_outWrap* outWrap = (Struct_1403dca70_outWrap*)*outArr;  // src: GUESS (medium) scrap array wrapper
            unsigned int count = list->count;  // src: GUESS (medium) list length
            if (count) {
                char** it = (char**)list->entries;  // src: GUESS (medium) list iterator
                char** itEnd = it + count;  // src: GUESS (medium) list end
                if (it != itEnd) {
                    do {
                        char* item = *it;  // src: GUESS (medium) candidate element
                        if (((TESTopic*)item)->numTopicInfos == 0) {
                            Struct_1403dca70_arr* arr = outWrap->outputArray;  // src: GUESS (medium) scrap array
                            unsigned int idx = 0xFFFFFFFF;  // src: GUESS (high) index of item in arr, -1 if absent
                            unsigned int sz = arr->size;  // src: GUESS (medium) arr size
                            unsigned int i = 0;  // src: GUESS (high) search index
                            if (sz) {
                                do {
                                    if (idx != 0xFFFFFFFF)
                                        break;
                                    char** data = (char**)arr->entries;  // src: GUESS (medium) arr storage
                                    idx = i;
                                    if (data[i] != item)
                                        idx = 0xFFFFFFFF;
                                    ++i;
                                } while (i < sz);
                            }
                            if (idx == 0xFFFFFFFF) {
                                Functor func(((char*)arr));  // src: GUESS (medium) allocator wrapper for arr
                                unsigned int newIdx = BSTArrayBase_AddUninitialized(  // src: GUESS (medium) slot returned by grow call
                                    &arr->size,
                                    &func,
                                    arr->capacity,
                                    8);
                                if (newIdx != 0xFFFFFFFF) {
                                    ((char**)arr->entries)[newIdx] = item;
                                }
                            }
                        }
                        ++it;
                    } while (it != itEnd);
                }
            }
        }
        do {
            ++cur;
        } while ((char*)cur < end1 && !cur->next);
    } while ((char*)cur != end2);

    return 1;
}
