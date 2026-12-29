// name: StyledText::InsertStyledRange  // src: GUESS (confidence: medium) (copies a UTF-16 substring and its per-span formatting refs into a buffer at insertPos; both callers )
// sub_140e3d7a0: splice `count' UTF-16 code units (or a NUL-terminated run when count == -1) taken at offset `offset' of the
// text object `text' into the text buffer `buf' at position `insertPos': first insert the raw characters (sub_140e3df90 /
// sub_140e3e690), then walk text's formatting spans (iterator from sub_140e405e0 over a table of 0x18-byte records)
// and copy the per-span ref-counted formatting objects (via sub_140dfe290 / sub_140e45670), clamped to the range.
#include "types/StyledTextBuffer.h"
#include "types/ScaleformStyledTextBuffer.h"
#include "types/BSScaleformResourceTable.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct IntervalRangeArray;

// Opaque_140e3d7a0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3d7a0_dst;

extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" unsigned int* GFxTextAllocator_AllocateTextFormat(void* ctx, void* ref);  // 140dfe290
extern "C" long long GFxTextParagraph_TextBuffer_CreatePosition(void* self, void* ctx, long long idx, long long n);  // 140e3df90
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(IntervalRangeArray* self, long long pos, long long delta);  // 140e3e690
extern "C" void GFxTextParagraph_SetTermNullFormat(void* self);  // 140e45d40
extern "C" void GRangeDataArray_SetRange(void* self, const void* span);  // 140e45670
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" char DAT_143275ae0[];

namespace {
struct Table {
    char* data;  // 0x18-byte records {start, a, b}
    unsigned long long count;
};
struct Text {
    unsigned short* chars;
    unsigned long long len;
};
struct Iter {
    char* ptr;
    long long off;
    unsigned long long len;
    int* ref;
    long long pad;
    Table* tbl;
    long long idx;
    Text* str;
    unsigned long long pos;
};
struct SpanArg {
    long long dst;
    unsigned long long len;
    int* ref;
};
}
extern "C" Iter* GFxTextParagraph_GetIteratorAt(void* text, Iter* it, long long off);  // 140e405e0
extern "C" long long* GFxTextParagraph_StyledTextRun_Set(void* out, long long ptr, long long start, long long a, void* b);  // 140e45020

static void ReleaseRef(int* ref /* src: GUESS (medium) */) {
    if (--*ref == 0) {
        GFxTextFormat_dtor(ref);
        void** mgr = *(void***)GMemory_pGlobalHeap;
        ((void (*)(void*, void*))((void**)*mgr)[12])(mgr, ref);
    }
}

extern "C" void sub_140e3d7a0(StyledTextBuffer* buf /* src: GUESS (medium) */, BSScaleformResourceTable* ctx /* src: GUESS (low) */, ScaleformStyledTextBuffer* text /* src: GUESS (medium) */, long long offset /* src: GUESS (medium) */, long long insertPos /* src: GUESS (medium) */, u64 count /* src: GUESS (medium) */) {
    u64 remaining = count;  // src: GUESS (medium)
    if (!count)
        return;
    long long n = count;
    unsigned short* s = &((unsigned short*)text->unk00)[offset];
    if (count == 0xFFFFFFFFFFFFFFFFull) {
        n = 0;
        if (*s) {
            do ++n;
            while (s[n]);
        }
    }
    if (n) {
        Opaque_140e3d7a0_dst* dst = (Opaque_140e3d7a0_dst*)GFxTextParagraph_TextBuffer_CreatePosition(buf, ctx, insertPos, n);
        GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange((IntervalRangeArray*)&buf->formatRanges, insertPos, n);
        ++buf->modificationCount;
        if (dst) {
            memcpy(dst, s, 2 * n);
            GFxTextParagraph_SetTermNullFormat(buf);
            ++buf->modificationCount;
        }
    }
    Iter it;
    GFxTextParagraph_GetIteratorAt(text, &it, offset);
    unsigned long long pos = it.pos;
    if (pos < it.str->len) {
        long long idx = it.idx;
        int* itref = it.ref;
        for (;;) {
            if (!remaining)
                break;
            Iter* cur;
            if (idx < 0 || (unsigned long long)idx >= it.tbl->count) {
                char* chars = (char*)it.str->chars;
                it.len = it.str->len - pos;
                it.off = pos;
                it.ptr = chars + 2 * pos;
                if (itref)
                    ReleaseRef(itref);
                itref = 0;
                it.ref = 0;
                cur = &it;
            } else {
                unsigned long long* ent = (unsigned long long*)(it.tbl->data + 0x18 * idx);
                unsigned long long start = ent[0];
                char* chars = (char*)it.str->chars;
                if (pos < start) {
                    it.len = start - pos;
                    it.off = pos;
                    it.ptr = chars + 2 * pos;
                    if (itref)
                        ReleaseRef(itref);
                    itref = 0;
                    it.ref = 0;
                    cur = &it;
                } else {
                    cur = (Iter*)GFxTextParagraph_StyledTextRun_Set(&it, (long long)(chars + 2 * start), start, ent[1], (void*)ent[2]);
                    pos = it.pos;
                    idx = it.idx;
                    itref = it.ref;
                }
            }
            long long off = cur->off;
            unsigned long long len = cur->len;
            if (off < offset)
                len += off - offset;
            s64 dstOff = 0;
            if (off >= offset)
                dstOff = off - offset;
            unsigned long long take = remaining;
            if (len < remaining)
                take = len;
            int* refobj = cur->ref;
            if (refobj) {
                int* r = (int*)GFxTextAllocator_AllocateTextFormat(ctx, refobj);
                SpanArg arg;
                arg.len = take;
                arg.dst = dstOff + insertPos;
                if (r)
                    ++*r;
                arg.ref = r;
                GRangeDataArray_SetRange(&buf->formatRanges, &arg);
                if (arg.ref)
                    ReleaseRef(arg.ref);
                if (r)
                    ReleaseRef(r);
                itref = it.ref;
                idx = it.idx;
                pos = it.pos;
            }
            remaining -= take;
            if (idx < 0 || (unsigned long long)idx >= it.tbl->count) {
                pos = it.str->len;
                it.pos = pos;
            } else {
                unsigned long long* ent = (unsigned long long*)(it.tbl->data + 0x18 * idx);
                if (pos >= ent[0]) {
                    pos += ent[1];
                    it.pos = pos;
                    if (idx < (long long)it.tbl->count)
                        it.idx = ++idx;
                } else {
                    pos = ent[0];
                    it.pos = pos;
                }
            }
            if (pos >= it.str->len)
                break;
        }
    }
    GFxTextParagraph_SetTermNullFormat(buf);
    ++buf->modificationCount;
    if (it.ref)
        ReleaseRef(it.ref);
}
