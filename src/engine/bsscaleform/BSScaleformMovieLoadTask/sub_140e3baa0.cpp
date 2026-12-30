#include "types/Struct_140d403b0.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e3baa0_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3baa0_ret {
    unsigned char _pad_0[0x8];
    long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3baa0_ret) == 0x10, "Struct_140e3baa0_ret layout");
}

namespace {
// Struct_140e3baa0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3baa0_entry {
    unsigned char _pad_0[0x20];
    unsigned char runs[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long startIndex;                    // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3baa0_entry) == 0x40, "Struct_140e3baa0_entry layout");
}

namespace {
// Struct_140e3baa0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3baa0_list {
    unsigned char _pad_0[0x8];
    long long count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3baa0_list) == 0x10, "Struct_140e3baa0_list layout");
}
// sub_140e3baa0  name: AdvanceToNextEntry  // src: GUESS (confidence: medium) (increments index at self+8 over list at self, releases old ref-counted holder at +0x10, rebinds to n)
// Advances an indexed entry at a1+0x10 slot: releases old ref-counted holder, rebinds to next item.

namespace {
// Struct_140e3baa0_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3baa0_holder {
    void* textFormat;                        // 00  src: GUESS (medium)
    long long unk08;                    // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    long long rangeLo;                    // 18  src: GUESS (low)
    long long ranges;                    // 20  src: GUESS (low)
    long long rangeHi;                    // 28  src: GUESS (low)
    void* paragraph;                        // 30  src: GUESS (low)
    long long position;                    // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3baa0_holder) == 0x40, "Struct_140e3baa0_holder layout");
}

namespace {
// Struct_140e3baa0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3baa0_self {
    void* list;                        // 00  src: GUESS (low)
    long long index;                    // 08  src: GUESS (low)
    unsigned char spanCursor[0x30];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long paragraph;                    // 40  src: GUESS (low)
    unsigned long long position;           // 48  src: GUESS (low)
    unsigned char _pad_50[0x8];
    long long startIndex;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3baa0_self) == 0x60, "Struct_140e3baa0_self layout");
}
extern "C" void AdvanceSpanCursor(void* self);  // 140e3bba0
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e3baa0(Struct_140e3baa0_self* self /* src: GUESS (medium) */) {
    Struct_140e3baa0_holder* holder = (Struct_140e3baa0_holder*)&self->spanCursor;  // src: GUESS (medium) slot at +0x10 holding a ref-counted entry
    AdvanceSpanCursor(holder);
    long long ret = self->paragraph;  // src: GUESS (medium)
    if (!ret || (ret = ((Struct_140e3baa0_ret*)ret)->length, self->position >= (unsigned long long)ret)) {
        Struct_140e3baa0_list* list = (Struct_140e3baa0_list*)self->list;  // src: GUESS (medium) indexed container
        if (list) {
            long long index = self->index;  // src: GUESS (medium) current index
            if (index < list->count)
                self->index = ++index;
            if (index >= 0) {
                ret = *(int*)&list->count;
                if (index < ret) {
                    Struct_140e3baa0_entry* entry = (Struct_140e3baa0_entry*)*(char**)(*(char**)list + 8 * index);  // src: GUESS (medium) next item
                    long long rangeLo = (long long)&entry->runs;  // src: GUESS (low)
                    s64 rangeHi = 0;  // src: GUESS (low)
                    ret = entry->startIndex;
                    self->startIndex = ret;
                    Struct_140d403b0* oldHolder = (Struct_140d403b0*)(holder->textFormat);  // src: GUESS (medium) previous ref-counted item
                    if (oldHolder) {
                        if (--oldHolder->refCount == 0) {
                            GFxTextFormat_dtor(oldHolder);
                            ret = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, oldHolder);
                        }
                    }
                    holder->textFormat = 0;
                    holder->unk08 = 0;
                    holder->unk10 = 0;
                    holder->rangeLo = rangeLo;
                    holder->paragraph = entry;
                    holder->position = 0;
                    holder->ranges = rangeLo;
                    holder->rangeHi = rangeHi;
                }
            }
        }
    }
    return ret;  // src: GUESS (low)
}
