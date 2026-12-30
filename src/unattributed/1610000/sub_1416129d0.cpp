// name: ItemList::RemoveRange  // src: GUESS (confidence: low) (erases pointer-array range at +0x58/+0x60, calls virtual hooks per element, then memmove and index f)
// sub_1416129d0: range erase over a pointer vector at this+0x58/+0x60 with virtual hooks; then fixup via sub_141612f70
#include "polymorphic_object.h"
#include "types/InfiniteList.h"
#include "skd_ints.h"
struct InfiniteList;
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" void InfiniteList_SetFocusedIndex(InfiniteList*, int);  // 141612f70

extern "C" void sub_1416129d0(InfiniteList* self /* src: GUESS (medium) */, unsigned long long first /* src: GUESS (medium) */, u64 last /* src: GUESS (medium) */) {
    if (first <= last) {
        InfiniteList* base = self;  // object bytes, offsets below are into this (src: GUESS (low))
        char* items_begin = (char*)base->entriesBegin;  // src: GUESS (medium)
        unsigned long long count = ((char*)base->entriesEnd - items_begin) >> 3;  // src: GUESS (medium)
        if (first < count && last <= count) {
            long long cur_index = base->focusedIndex;  // src: GUESS (low)
            if (cur_index >= 0 && (unsigned long long)cur_index < count) {
                void* cur_item = ((void**)base->entriesBegin)[cur_index];  // src: GUESS (low)
                (*(void (**)(void*, int))(*(char**)cur_item + 0x78))(cur_item, 0);
            }
            if (last > first) {
                u64 remaining = last - first;  // src: GUESS (medium)
                do {
                    ((void (*)(void*, void*))(*(InfiniteList_vtbl**)self)->vfD)(self, ((void**)base->entriesBegin)[first]);
                    char* slot_base = (char*)base->entriesBegin;  // src: GUESS (medium)
                    void** elem = *(void***)(slot_base + 8 * first);  // src: GUESS (medium)
                    if (elem) {
                        ((PolymorphicObject*)elem)->DeletingDtor(1);
                        slot_base = (char*)base->entriesBegin;
                    }
                    crt_memmove(slot_base + 8 * first, slot_base + 8 * first + 8,
                                (char*)base->entriesEnd - (slot_base + 8 * first + 8));
                    *(char**)&base->entriesEnd -= 8;
                    --remaining;
                } while (remaining);
            }
            long long size = ((char*)base->entriesEnd - (char*)base->entriesBegin) >> 3;  // src: GUESS (medium)
            if ((unsigned long long)(long long)(int)first >= (unsigned long long)size)
                InfiniteList_SetFocusedIndex(self, size - 1);
        }
    }
}
