// name: ReleaseArrayEntriesToDeferredList  // src: GUESS (confidence: low) (decrements refcounts over owner[0x21] array, relinks zero-count entries into ctx+0x58 list, sets bit)
// sub_140dc7aa0: walks a1[0x21] array, decrements refcounts, relinks unflagged entries into a2+0x58 list and sets flag bit 27.

namespace {
// Struct_140dc7aa0_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dc7aa0_a0 {
    unsigned char _pad_0[0x108];
    long long children;  // 108  src: GUESS (medium)
};
}

namespace {
// Struct_140dc7aa0_unk08: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140dc7aa0_unk08 {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
}

namespace {
// Struct_140dc7aa0_unk58: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc7aa0_unk58 {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc7aa0_unk58) == 0x10, "Struct_140dc7aa0_unk58 layout");
}

namespace {
// Struct_140dc7aa0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7aa0_entry {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (low)
    unsigned int refCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    long long prev;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc7aa0_entry) == 0x20, "Struct_140dc7aa0_entry layout");
}

namespace {
// Struct_140dc7aa0_array: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7aa0_array {
    unsigned char _pad_0[0x8];
    unsigned long long count;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc7aa0_array) == 0x10, "Struct_140dc7aa0_array layout");
}

namespace {
// Struct_140dc7aa0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc7aa0_ctx {
    unsigned char _pad_0[0x58];
    long long rootList;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140dc7aa0_ctx) == 0x60, "Struct_140dc7aa0_ctx layout");
}
extern "C" void GASObject_ForEachChild_GC(long long owner, long long collector);  // 140d0fbb0
extern "C" long long GASFunctionRefBase_ForEachChild_GC_15850(void* pair, long long ctx);  // 140d15850

extern "C" long long sub_140dc7aa0(long long* owner /* src: GUESS (low) */, Struct_140dc7aa0_ctx* ctx /* src: GUESS (low) */) {
    Struct_140dc7aa0_entry* entry;  // src: GUESS (medium)
    Struct_140dc7aa0_array* array;  // src: GUESS (medium)
    unsigned long long count;  // src: GUESS (medium)
    unsigned long long index;  // src: GUESS (high)
    GASObject_ForEachChild_GC((long long)owner, (long long)ctx);
    GASFunctionRefBase_ForEachChild_GC_15850(owner + 0x1B, (long long)ctx);
    entry = (Struct_140dc7aa0_entry*)GASFunctionRefBase_ForEachChild_GC_15850(owner + 0x1E, (long long)ctx);  // src: GUESS (low)
    array = (Struct_140dc7aa0_array*)((Struct_140dc7aa0_a0*)owner)->children;
    if (array) {
        count = array->count;
        for (index = 0; index < count; ++index) {
            entry = (Struct_140dc7aa0_entry*)((long long*)(*(long long*)((Struct_140dc7aa0_a0*)owner)->children))[index];
            if (entry) {
                // Refcount hit zero: relink into ctx+0x58 list and set flag bit 27.
                if ((--entry->refCount & 0x8000000u) == 0) {
                    entry->prev = ((Struct_140dc7aa0_unk08*)(((Struct_140dc7aa0_unk58*)ctx->rootList)->next))->unk18;
                    entry->next = ((Struct_140dc7aa0_unk58*)ctx->rootList)->next;
                    ((Struct_140dc7aa0_unk08*)(((Struct_140dc7aa0_unk58*)ctx->rootList)->next))->unk18 = (long long)entry;
                    ((Struct_140dc7aa0_unk58*)ctx->rootList)->next = (long long)entry;
                    ctx->rootList = (long long)entry;
                    entry->refCount |= 0x8000000u;
                }
            }
        }
    }
    return (long long)entry;  // src: GUESS (low)
}
