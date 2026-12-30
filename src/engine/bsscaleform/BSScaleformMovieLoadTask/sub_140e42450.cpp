// name: ResolveChunkRecordValueAtPos  // src: GUESS (confidence: low) (builds cursor, finds chunk containing pos, resolves record via sub_140e45020, returns its +0x18 fiel)
// sub_140e42450 -- build a cursor via sub_140e405e0, locate the chunk containing its position and, if inside a chunk, resolve via sub_140e45020 to a record and return its +0x18 field (else 0); releases the cursor's refcounted buffer.
#include "types/ScaleformStyledTextBuffer.h"
#include "types/GFxTextSpanRecord.h"
#include "types/Struct_140e42450.h"
#include "alloc_tag_vslot_path_helpers.h"
#include "global_names.h"  // global names

// Opaque_140e42450_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e42450_aux;

namespace {
// Struct_140e42450_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e42450_arr {
    long long chars;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e42450_arr) == 0x10, "Struct_140e42450_arr layout");
}

namespace {
// Struct_140e42450_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e42450_entry {
    unsigned long long count;           // 00  src: GUESS (low)
    long long runLength;                    // 08  src: GUESS (low)
    long long format;                    // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e42450_entry) == 0x18, "Struct_140e42450_entry layout");
}
extern "C" void GFxTextFormat_dtor(void*);  // 140d403b0
extern "C" void GFxTextParagraph_GetIteratorAt(void*, void*, void*);  // 140e405e0
extern "C" long long* GFxTextParagraph_StyledTextRun_Set(void*, long long, long long, long long, void*);  // 140e45020
typedef void (*FreeFn)(void*, void*);
namespace {
struct Cur {
    long long p0;
    unsigned long long p1;
    long long p2;
    int* ref;
    long long pad;
    long long* tbl;
    unsigned long long idx;
    long long* arr;
    unsigned long long pos;
};
static __forceinline void relRef(int* p) {
    if (p && --*p == 0) {
        GFxTextFormat_dtor(p);
        VSLOT_(FreeFn, 0x60)(GMemory_pGlobalHeap, p);
    }
}
}
extern "C" GFxTextSpanRecord* sub_140e42450(ScaleformStyledTextBuffer* owner /* src: GUESS (low) */, Opaque_140e42450_aux* aux /* src: GUESS (low) */) {
    Cur c;
    GFxTextParagraph_GetIteratorAt(owner, &c, aux);
    Struct_140e42450_arr* arr = (Struct_140e42450_arr*)c.arr;
    unsigned long long count = arr->count;  // src: GUESS (medium) element count of the chunk array
    GFxTextSpanRecord* result = 0;
    if (c.pos < count) {
        long long base;
        if ((long long)c.idx < 0 || (unsigned long long)c.tbl[1] <= c.idx) {
            base = arr->chars;
        } else {
            Struct_140e42450_entry* entry = (Struct_140e42450_entry*)(c.tbl[0] + c.idx * 0x18);  // src: GUESS (medium) chunk table entry
            count = entry->count;
            base = arr->chars;
            if (count <= c.pos) {
                Struct_140e42450* rec = (Struct_140e42450*)GFxTextParagraph_StyledTextRun_Set(&c, base + count * 2, count, entry->runLength, (void*)entry->format);  // src: GUESS (medium) resolved record
                if ((long long)rec->format != 0) result = (GFxTextSpanRecord*)rec->format;
                goto done;
            }
        }
        c.p0 = base + c.pos * 2;
        c.p2 = count - c.pos;
        c.p1 = c.pos;
        relRef(c.ref);
        c.ref = 0;
        result = 0;
    }
done:
    relRef(c.ref);
    return result;
}
