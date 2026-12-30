// name: ScrollingList::SelectMatchingEntry  // src: GUESS (confidence: medium) (loops over a pointer vector, tests each entry with a virtual matcher, then activates the matching in)
// Searches a pointer span for a matching UI element and passes the match to sub_14161b440 (ProcessPendingRemovals).
#include <stdint.h>
#include <stddef.h>
struct UI_ScrollingList;

namespace {
// Struct_14161bac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14161bac0_self {
    unsigned char _pad_0[0x50];
    unsigned int controlId;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14161bac0_self) == 0x58, "Struct_14161bac0_self layout");
}

namespace {
// Struct_14161bac0_elems: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bac0_elems {
    void* first;                        // 00  src: GUESS (medium)
    void* last;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14161bac0_elems) == 0x10, "Struct_14161bac0_elems layout");
}

namespace {
// Struct_14161bac0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161bac0_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0xB8];
    void* linkedItem;  // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_14161bac0_obj) == 0xC8, "Struct_14161bac0_obj layout");
}

extern "C" unsigned long long ProcessPendingRemovals(UI_ScrollingList* self);  // 14161b440
extern "C" void* vtbl_141b5b570[];

extern "C" void sub_14161bac0(Struct_14161bac0_self* self /* src: GUESS (medium) */, Struct_14161bac0_elems* elems /* src: GUESS (medium) */) {
    char* first = (char*)elems->first;  // src: GUESS (medium)
    int idx = 0;  // src: GUESS (medium)
    int64_t count = ((char*)elems->last - first) >> 3;  // src: GUESS (medium)
    if (count) {
        size_t offset = 0;  // src: GUESS (medium)
        do {
            Struct_14161bac0_obj* obj = (Struct_14161bac0_obj*)*(char**)(first + offset);  // src: GUESS (medium)
            void** vtbl = (void**)obj->unk00;  // src: GUESS (medium)
            bool(__fastcall * matchFn)(void*, void*) = (bool(__fastcall*)(void*, void*))vtbl[0x70 / 8];  // src: GUESS (medium)
            bool matched;  // src: GUESS (medium)
            if (vtbl == vtbl_141b5b570) {
                // Entries with this vtable are matched by a field at +0xC0, not the virtual matcher.
                Struct_14161bac0_self* sub = (Struct_14161bac0_self*)obj->linkedItem;  // src: GUESS (low)
                if (!sub)
                    goto next_elem;
                matched = (sub->controlId == self->controlId);
            } else {
                matched = matchFn(obj, self);
            }
            if (matched) {
                ProcessPendingRemovals((UI_ScrollingList*)((char**)elems->first)[idx]);
                return;
            }
        next_elem:
            first = (char*)elems->first;
            ++idx;
            offset += 8;
        } while ((int64_t)idx < (((char*)elems->last - first) >> 3));
    }
}
