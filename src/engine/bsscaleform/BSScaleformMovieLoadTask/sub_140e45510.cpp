// name: VisitTextChunkRange  // src: GUESS (confidence: low) (binary-searches chunk table by position at +0x38, walks chunks to end, calls visitor per chunk, wide)
// sub_140e45510 -- locate chunk containing position a3 in a sorted chunk table (binary search), then walk chunks from there, visiting each (offset 0 => visit helper) until a4-a3 units are consumed.
#include "types/StyledTextBuffer.h"
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e45510_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e45510_idx {
    unsigned char _pad_0[0x38];
    unsigned long long startIndex;  // 38  src: GUESS (medium)
};
}
struct StyledTextBuffer;

// Opaque_140e45510_visitCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e45510_visitCtx;

namespace {
// Struct_140e45510_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e45510_self {
    unsigned char _pad_0[0x10];
    void* allocator;                        // 10  src: GUESS (low)
    unsigned char paragraphs[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long count;                    // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e45510_self) == 0x28, "Struct_140e45510_self layout");
}
extern "C" void GFxTextParagraph_SetFormat_45450(StyledTextBuffer*, void*, void*);  // 140e45450
extern "C" void sub_140e45510(
    Struct_140e45510_self* self,
    Opaque_140e45510_visitCtx* visitCtx /* src: GUESS (low) */,
    u64 pos /* src: GUESS (medium) */,
    s64 end /* src: GUESS (medium) */) {
    long long** tbl = (long long**)&self->paragraphs;  // src: GUESS (medium) chunk pointer table
    unsigned long long lo = 0;  // src: GUESS (medium) binary search low bound
    long long idx = -1;  // src: GUESS (medium) chunk index, -1 = none
    long long off;  // src: GUESS (medium) offset of pos inside its chunk
    long long cnt = self->count;  // src: GUESS (medium) chunk count
    if (0 < cnt) {
        s64 n = cnt;  // src: GUESS (medium) remaining search width
        do {
            long long half = n >> 1;  // src: GUESS (medium) binary search midpoint
            StyledTextBuffer* c = (StyledTextBuffer*)(*tbl)[half + lo];  // src: GUESS (medium) chunk at midpoint [retyped c -> StyledTextBuffer: GUESS (confidence: medium), read off the code]
            unsigned long long base = (unsigned long long)c->startIndex;  // src: GUESS (medium) chunk start position
            if (((pos < base) || (c->length + base <= pos)) && (int)base - (int)pos < 0) {
                lo = half + lo + 1;
                half = n + (-1 - half);
            }
            n = half;
        } while (0 < n);
    }
    if (lo < (unsigned long long)self->count) {
        StyledTextBuffer* c = (StyledTextBuffer*)(*tbl)[lo];  // src: GUESS (medium) candidate chunk
        unsigned long long base = (unsigned long long)c->startIndex;  // src: GUESS (medium) candidate chunk start
        if (((base <= pos) && (pos < c->length + base)) || (int)base == (int)pos) {
            idx = (long long)(int)lo;
            off = pos - ((Struct_140e45510_idx*)((*tbl)[idx]))->startIndex;
            goto go;
        }
    }
    tbl = 0;
go:
    s64 rem = end - pos;  // src: GUESS (medium) units left to consume
    for (;;) {
        long long i = idx;  // src: GUESS (medium) current chunk index
        if (tbl == 0 || i < 0 || (int)tbl[1] <= i) return;
        long long* c = (long long*)(*tbl)[i];  // src: GUESS (medium) current chunk
        if (off == 0) GFxTextParagraph_SetFormat_45450((StyledTextBuffer*)c, self->allocator, visitCtx);
        if (rem == 0) break;
        unsigned long long len = ((StyledTextBuffer*)c)->length;  // src: GUESS (medium) chunk length
        if (len != 0) {
            unsigned long long last = len - 1;  // src: GUESS (medium) last unit index
            short* ps = ((c[0] == 0) || (len <= last)) ? 0 : &((short*)c[0])[last];  // src: GUESS (low) terminator probe
            if (*ps == 0) len = last;
        }
        if ((unsigned long long)rem <= len) len = rem + off;
        rem = rem + (off - len);
        off = 0;
        idx = i + 1;
        if ((long long)tbl[1] <= i) idx = i;
    }
}
