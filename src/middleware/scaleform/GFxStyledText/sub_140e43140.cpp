// name: GFxStyledText::InsertStyledText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.609, 5 matched callees agree; declared unsigned __int64 GFxStyledText::InsertStyledText(GFxStyledText const &,unsigned __int64,unsigned __int64))
// sub_140e43140: self/source are styled-text objects (vtable, +0x10 allocator, +0x18/+0x20 paragraph pointer array/count,
// +0x38 default format, +0x40 flags). Paragraph: {u16* text, u64 len, ?, format +0x18, ..., start +0x38}.
// Keeps retail's null dereference when a paragraph has a length but no buffer.
#include "types/GFxStyledText.h"
#include "global_names.h"  // global names
#include "types/StyledTextBuffer.h"

namespace {
// Struct_140e43140_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e43140_p {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x28];
    unsigned long long unk38;  // 38
};
static_assert(sizeof(Struct_140e43140_p) == 0x40, "Struct_140e43140_p layout");
}

namespace {
// Struct_140e43140_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e43140_arr {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e43140_arr) == 0x10, "Struct_140e43140_arr layout");
}

namespace {
// Struct_140e43140_dst: the part of an object this function uses; src: SHAPE (a view, passed to methods of GFxTextParagraph, field names from there)
struct Struct_140e43140_dst {
    unsigned char _pad_0[0x8];
    unsigned long long Text_Size;  // 08
    unsigned char _pad_10[0x8];
    void* pFormat;  // 18
};
static_assert(sizeof(Struct_140e43140_dst) == 0x20, "Struct_140e43140_dst layout");
}

namespace {
// Struct_140e43140_lp: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GFxTextParagraph, field names from there)
struct Struct_140e43140_lp {
    unsigned char _pad_0[0x8];
    unsigned long long Text_Size;  // 08
};
static_assert(sizeof(Struct_140e43140_lp) == 0x10, "Struct_140e43140_lp layout");
}

namespace {
// Struct_140e43140_sp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e43140_sp {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e43140_sp) == 0x20, "Struct_140e43140_sp layout");
}

namespace {
// Struct_140e43140_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e43140_src {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e43140_src) == 0x20, "Struct_140e43140_src layout");
}

namespace {
// Struct_140e43140_src0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e43140_src0 {
    unsigned char _pad_0[0x18];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140e43140_src0) == 0x20, "Struct_140e43140_src0 layout");
}

namespace {
// Struct_140e43140_tail: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e43140_tail {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140e43140_tail) == 0x40, "Struct_140e43140_tail layout");
}

extern "C" char DAT_141b58020[];
extern "C" unsigned long long StyledText_GetTextLength(void* text /* src: GUESS (low) */);  // 140e40800
extern "C" char* Scaleform_Render_Text_StyledText_AppendNewParagraph(GFxStyledText* self /* src: GUESS (low) */, void* reserved /* src: GUESS (low) */);  // 140e3c150
extern "C" void StyledText_InsertStyledRange(char* dst /* src: GUESS (low) */, long long allocator /* src: GUESS (low) */, long long* text /* src: GUESS (low) */, long long skipFront /* src: GUESS (low) */, long long skipBack /* src: GUESS (low) */, unsigned long long length /* src: GUESS (low) */);  // 140e3d7a0
extern "C" void GFxTextParagraph_SetFormat_45450(char* self /* src: GUESS (low) */, void* allocator /* src: GUESS (low) */, void* format /* src: GUESS (low) */);  // 140e45450
extern "C" char* GFxStyledText_InsertNewParagraph_42840(GFxStyledText* self /* src: GUESS (low) */, void** iter /* src: GUESS (low) */, void* format /* src: GUESS (low) */);  // 140e42840
extern "C" long long sub_140e426f0(GFxStyledText* self /* src: GUESS (low) */, long long* iter /* src: GUESS (low) */, char* para /* src: GUESS (low) */);
extern "C" void GFxTextParagraph_Remove(char* para /* src: GUESS (low) */, unsigned long long from /* src: GUESS (low) */, unsigned long long to /* src: GUESS (low) */);  // 140e444c0
extern "C" void GFxTextParagraph_AppendTermNull(unsigned long long* self /* src: GUESS (low) */, void* allocator /* src: GUESS (low) */, long long format /* src: GUESS (low) */);  // 140e3ca90

namespace {
// paragraph length without a trailing NUL (retail dereferences null when len != 0 and the buffer is null)
__forceinline unsigned long long TrimLen(const char* para /* src: GUESS (medium) */) {
    unsigned long long n = *(const unsigned long long*)&((StyledTextBuffer*)para)->length;  // src: GUESS (medium)
    if (n) {
        unsigned long long i = n - 1;  // src: GUESS (low)
        const unsigned short* data = *(unsigned short* const*)para;  // src: GUESS (low)
        const unsigned short* p = (data && i < n) ? data + i : 0;  // src: GUESS (low)
        if (*p == 0)
            n = i;
    }
    return n;
}
__forceinline char* Para(const char* arr /* src: GUESS (medium) */, long long i /* src: GUESS (medium) */) { return (*(char***)arr)[i]; }
}

extern "C" unsigned long long sub_140e43140(GFxStyledText* self /* src: GUESS (high) */, GFxStyledText* source /* src: GUESS (high) */, unsigned long long pos /* src: GUESS (medium) */, unsigned long long count /* src: GUESS (medium) */) {
    unsigned long long total = StyledText_GetTextLength(source);  // src: GUESS (medium)
    if (count == (unsigned long long)-1 || count > total)
        count = total;
    if (count == 0 || source->Paragraphs_Size == nullptr)
        return 0;

    ((void (*)(GFxStyledText*, unsigned long long, unsigned long long, void*))(*(const GFxStyledText_vtbl**)self)->vf1)(self, pos, count, str_Empty_19);

    long long n = (long long)self->Paragraphs_Size;  // src: GUESS (medium)
    void* iter[2];  // rsp+0x50: {paragraph array, index}
    unsigned long long offset;  // rdi: position inside the paragraph  // src: GUESS (medium)
    bool valid = false;  // src: GUESS (medium)
    if (n != 0) {
        Struct_140e43140_arr* arr = (Struct_140e43140_arr*)&self->Paragraphs;  // src: GUESS (medium)
        long long cnt = n;  // src: GUESS (low)
        long long lo = 0;  // src: GUESS (low)
        while (cnt > 0) {
            long long half = cnt >> 1;  // src: GUESS (low)
            long long mid = half + lo;  // src: GUESS (low)
            Struct_140e43140_p* p = (Struct_140e43140_p*)Para((char*)arr, mid);  // src: GUESS (low)
            unsigned long long start = p->unk38;  // src: GUESS (low)
            if ((pos >= start && pos < p->unk08 + start) || (int)start - (int)pos >= 0) {
                cnt = half;
            } else {
                lo = mid + 1;
                cnt += -1 - half;
            }
        }
        int idx = (lo != n) ? (int)lo : (int)lo - 1;  // src: GUESS (low)
        iter[0] = arr;
        iter[1] = (void*)(long long)idx;
        offset = pos - *(unsigned long long*)&((StyledTextBuffer*)(Para((char*)arr, idx)))->startIndex;
        if (idx >= 0 && idx < *(int*)&arr->unk08)
            valid = true;
    }
    if (!valid) {
        Scaleform_Render_Text_StyledText_AppendNewParagraph(self, 0);
        iter[0] = &self->Paragraphs;
        iter[1] = 0;
        offset = 0;
    }

    Struct_140e43140_arr* arr = (Struct_140e43140_arr*)iter[0];  // src: GUESS (medium)
    long long cur = (long long)iter[1];  // src: GUESS (medium)
    unsigned long long run;  // rsi: running start offset  // src: GUESS (medium)
    if (arr && cur >= 0 && cur < *(int*)&arr->unk08)
        run = *(unsigned long long*)&((StyledTextBuffer*)(Para((char*)arr, cur)))->startIndex;
    else
        run = 0;

    if ((long long)source->Paragraphs_Size == 1) {
        Struct_140e43140_dst* dst = (Struct_140e43140_dst*)Para((char*)arr, cur);  // src: GUESS (medium)
        Struct_140e43140_src* src = (Struct_140e43140_src*)*(char**)source->Paragraphs;  // src: GUESS (medium)
        StyledText_InsertStyledRange((char*)dst, (long long)self->pTextAllocator, (long long*)src, 0, offset, TrimLen((char*)src));
        if (offset == 0)
            GFxTextParagraph_SetFormat_45450((char*)dst, self->pTextAllocator, src->unk18);
        run += dst->Text_Size;
    } else {
        Struct_140e43140_dst* dst = (Struct_140e43140_dst*)Para((char*)arr, cur);  // src: GUESS (medium)
        void* iter2[2] = {iter[0], iter[1]};  // rsp+0x40
        if (cur < arr->unk08)
            iter2[1] = (void*)(cur + 1);
        Struct_140e43140_tail* tail = (Struct_140e43140_tail*)GFxStyledText_InsertNewParagraph_42840(self, iter2, dst->pFormat);  // src: GUESS (medium)
        StyledText_InsertStyledRange((char*)tail, (long long)self->pTextAllocator, (long long*)dst, offset, 0,
                                     dst->Text_Size - offset);
        unsigned long long tailLen = dst->Text_Size - offset;  // src: GUESS (medium)
        Struct_140e43140_src0* src0 = (Struct_140e43140_src0*)*(char**)source->Paragraphs;  // src: GUESS (medium)
        StyledText_InsertStyledRange((char*)dst, (long long)self->pTextAllocator, (long long*)src0, 0, offset, TrimLen((char*)src0));
        unsigned long long remaining = count - TrimLen((char*)src0);  // src: GUESS (medium)
        if (offset == 0)
            GFxTextParagraph_SetFormat_45450((char*)dst, self->pTextAllocator, src0->unk18);
        if (tailLen != 0) {
            unsigned long long len = dst->Text_Size;  // src: GUESS (low)
            unsigned long long cut = tailLen < len ? tailLen : len;  // src: GUESS (low)
            GFxTextParagraph_Remove((char*)dst, len - cut, len);
        }
        run += TrimLen((char*)dst);
        if (cur < arr->unk08) {
            ++cur;
            iter[1] = (void*)cur;
        }

        long long k = ((long long)source->Paragraphs_Size > 0) ? 1 : 0;  // src: GUESS (low)
        for (;;) {
            if (k < 0 || k >= (long long)(int)(long long)source->Paragraphs_Size || remaining == 0)
                break;
            Struct_140e43140_sp* sp = (Struct_140e43140_sp*)((char**)source->Paragraphs)[k];  // src: GUESS (medium)
            unsigned long long rawLen = sp->unk08;  // src: GUESS (low)
            unsigned long long len = TrimLen((char*)sp);  // src: GUESS (low)
            bool whole;  // src: GUESS (low)
            if (len > remaining) {
                whole = false;
            } else if (len != remaining) {
                whole = true;
            } else if (rawLen == 0) {
                whole = false;
            } else {
                unsigned long long i = rawLen - 1;  // src: GUESS (low)
                const unsigned short* data = *(unsigned short* const*)sp;  // src: GUESS (low)
                const unsigned short* p = (data && i < rawLen) ? data + i : 0;  // src: GUESS (low)
                unsigned short ch = *p;  // src: GUESS (low)
                whole = (ch == 0xd || ch == 0xa);
            }
            if (!whole) {
                StyledText_InsertStyledRange((char*)tail, (long long)self->pTextAllocator, (long long*)sp, 0, 0, len);
                GFxTextParagraph_SetFormat_45450((char*)tail, self->pTextAllocator, sp->unk18);
                break;
            }
            sub_140e426f0(self, (long long*)iter, (char*)sp);
            remaining -= len;
            run += len;
            k = (k >= (long long)source->Paragraphs_Size) ? k : k + 1;
            if (cur < arr->unk08) {
                ++cur;
                iter[1] = (void*)cur;
            }
        }
        *(unsigned long long*)&(tail->unk38) = run;
        run += TrimLen((char*)tail);
    }

    if (cur < arr->unk08)
        ++cur;
    while (cur >= 0 && cur < *(int*)&arr->unk08) {
        Struct_140e43140_p* p = (Struct_140e43140_p*)Para((char*)arr, cur);  // src: GUESS (low)
        if (p->unk38 == run)
            break;
        p->unk38 = run;
        run += p->unk08;
        if (cur < arr->unk08)
            ++cur;
    }

    long long last = (long long)self->Paragraphs_Size - 1;  // src: GUESS (low)
    Struct_140e43140_lp* lp = 0;  // src: GUESS (low)
    if (last >= 0 && last < (int)(long long)self->Paragraphs_Size)
        lp = (Struct_140e43140_lp*)Para((char*)&self->Paragraphs, last);
    if (lp == 0)
        lp = (Struct_140e43140_lp*)Scaleform_Render_Text_StyledText_AppendNewParagraph(self, 0);
    if (lp) {
        unsigned long long len = lp->Text_Size;  // src: GUESS (low)
        bool term = false;  // src: GUESS (low)
        if (len != 0) {
            const unsigned short* data = *(unsigned short* const*)lp;  // src: GUESS (low)
            const unsigned short* p = (data && len - 1 < len) ? data + (len - 1) : 0;  // src: GUESS (low)
            unsigned short ch = *p;  // src: GUESS (low)
            term = (ch == 0xd || ch == 0xa);
        }
        if (!term)
            GFxTextParagraph_AppendTermNull((unsigned long long*)lp, self->pTextAllocator, (long long)self->pDefaultTextFormat);
    }
    if (source->RTFlags & 1)
        self->RTFlags |= 1;
    return count;
}
