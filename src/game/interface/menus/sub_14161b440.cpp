// name: ProcessPendingRemovals  // src: GUESS (confidence: medium) (drains vector at self+0xa0, calls vtable+0x68 removeChild per item, then frees buffer)
// Drains pending-item vector at a1+0xa0 (dispatching removals/virtuals), then releases its buffer.
#include "polymorphic_object.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14161b440_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14161b440_unk00 {
    unsigned char _pad_0[0x68];
    unsigned char unk68[0x8];  // 68  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14161b440_unk00) == 0x70, "Struct_14161b440_unk00 layout");
}

namespace {
// Struct_14161b440_pendingVec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161b440_pendingVec {
    unsigned long long items;           // 00  src: GUESS (low)
    unsigned long long itemsEnd;           // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14161b440_pendingVec) == 0x18, "Struct_14161b440_pendingVec layout");
}

namespace {
// Struct_14161b440_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14161b440_self {
    Struct_14161b440_unk00* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* childrenStart;                        // 38  src: GUESS (medium)
    void* childrenEnd;                        // 40  src: GUESS (medium)
    unsigned char _pad_48[0x58];
    unsigned char pendingItems[0x8];           // A0  src: GUESS (medium)
    unsigned long long items;           // A8  src: GUESS (low)
};
static_assert(sizeof(Struct_14161b440_self) == 0xB0, "Struct_14161b440_self layout");
}

extern "C" char DAT_141b5b570[];
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" long long std_vector_T_Reallocate_exactly(char* vector, unsigned long long capacity);  // 140142e90
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" void __cdecl _invalid_parameter_noinfo_noreturn(void);

extern "C" unsigned long long sub_14161b440(Struct_14161b440_self* self /* src: GUESS (high) */) {
    Struct_14161b440_pendingVec* pendingVec = (Struct_14161b440_pendingVec*)&self->pendingItems;  // src: GUESS (medium) pending-item vector at self+0xa0
    unsigned long long items = pendingVec->items;  // src: GUESS (medium) vector begin
    unsigned long long idx = 0;  // src: GUESS (high) loop index
    unsigned long long ret = (pendingVec->itemsEnd - items) >> 3;  // src: GUESS (medium) element count
    if (ret) {
        do {
            void* item = (void*)*(unsigned long long*)(items + 8 * idx);  // src: GUESS (medium) pending item
            void (*removeChild)(void*, void*) = *(void (**)(void*, void*))(self->unk00)->unk68;  // src: GUESS (medium) vtable+0x68 removeChild
            if ((char*)self->unk00 == UI_ScrollingList_vftable) {
                char* end = (char*)self->childrenEnd;  // src: GUESS (medium) end of child list
                char* it = (char*)self->childrenStart;  // src: GUESS (medium) child list begin
                if (it != end) {
                    while (*(void**)it != item) {
                        it += 8;
                        if (it == end)
                            goto LABEL_9;
                    }
                    if (it != end) {
                        crt_memmove(it, it + 8, end - (it + 8));
                        *(long long*)&self->childrenEnd -= 8;
                        (*(void (**)(void*, int))(*(char**)item + 0x48))(item, 0);
                    }
                }
            } else {
                removeChild(self, item);
            }
        LABEL_9: {
            void** child = *(void***)(pendingVec->items + 8 * idx);  // src: GUESS (medium) pending child object
            if (child)
                ((PolymorphicObject*)child)->DeletingDtor(1);
        }
            items = pendingVec->items;
            ++idx;
            ret = (pendingVec->itemsEnd - pendingVec->items) >> 3;
        } while (idx < ret);
    }
    self->items = items;
    unsigned long long cap = pendingVec->capacity;  // src: GUESS (medium) vector capacity end
    if (cap != items) {
        ret = pendingVec->items;
        unsigned long long end = pendingVec->itemsEnd;  // src: GUESS (medium) vector end
        if (pendingVec->items == end) {
            if (ret) {
                unsigned long long sz = (cap - ret) & ~7ULL;  // src: GUESS (low) allocation size
                if (sz >= 0x1000) {
                    if (ret - *(unsigned long long*)(ret - 8) - 8 > 0x1F)
                        _invalid_parameter_noinfo_noreturn();
                    ret = *(unsigned long long*)(ret - 8);
                }
                sz += 0x27;
                operator_delete_sized((void*)ret, sz);  // src: GUESS (low)
                pendingVec->items = 0;
                pendingVec->itemsEnd = 0;
                pendingVec->capacity = 0;
            }
        } else {
            return std_vector_T_Reallocate_exactly((char*)pendingVec, (end - ret) >> 3);  // src: GUESS (low) BSTArrayBase::Reserve
        }
    }
    return ret;  // src: GUESS (low)
}
