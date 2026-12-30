// name: GFxParagraphFormatter::InitCustomWordWrapping  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.734; declared void GFxParagraphFormatter::InitCustomWordWrapping(void))
// sub_140e4e8c0 -- build a flattened UTF-16 copy of a string span (possibly spliced from two buffers) into inline storage or an allocator block; records pointer (+0x6b0) and length (+0x6b8).
#include "types/StyledTextContextRecord.h"
#include "types/GFxParagraphFormatter.h"

namespace {
// Struct_140e4e8c0_dst_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e4e8c0_dst_el {
    unsigned short character;  // 00  src: GUESS (medium)
};
}

namespace {
struct Struct_140e4e8c0_info;
}
namespace {
// Struct_140e4e8c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4e8c0_unk00 {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    Struct_140e4e8c0_info* editorState;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140e4e8c0_unk00) == 0x28, "Struct_140e4e8c0_unk00 layout");
}

namespace {
// Struct_140e4e8c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4e8c0_unk08 {
    unsigned char _pad_0[0x38];
    long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4e8c0_unk08) == 0x40, "Struct_140e4e8c0_unk08 layout");
}

namespace {
// Struct_140e4e8c0_unk48: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e4e8c0_unk48 {
    unsigned char _pad_0[0x28];
    void* chars;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4e8c0_unk48) == 0x30, "Struct_140e4e8c0_unk48 layout");
}

namespace {
// Struct_140e4e8c0_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4e8c0_info {
    unsigned char _pad_0[0x10];
    unsigned char flags;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4e8c0_info) == 0x11, "Struct_140e4e8c0_info layout");
}

namespace {
// Struct_140e4e8c0_srcBuf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e4e8c0_srcBuf {
    unsigned char _pad_0[0x38];
    unsigned long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e4e8c0_srcBuf) == 0x40, "Struct_140e4e8c0_srcBuf layout");
}
extern "C" unsigned long long GetWideStringLength_40870(void*);  // 140e40870
extern "C" char* GFxStyledText_GetAllocator(void*);  // 140e3e8f0
extern "C" void* crt_memcpy(void*, const void*, unsigned long long);  // 1415a97ec
extern "C" void sub_140e4e8c0(GFxParagraphFormatter* self) {
    Struct_140e4e8c0_info* info = ((Struct_140e4e8c0_unk00*)self->unk00)->editorState;  // src: GUESS (low)
    char hasFlag = (info && (info->flags & 1)) ? 1 : 0;  // src: GUESS (low)
    self->unk4AC = hasFlag;
    self->unk6B0 = 0;
    if (hasFlag) {
        Struct_140e4e8c0_srcBuf* srcBuf = (Struct_140e4e8c0_srcBuf*)self->unk08;  // src: GUESS (medium)
        unsigned long long spanLen = GetWideStringLength_40870(srcBuf);  // src: GUESS (medium)
        unsigned long long srcBase = srcBuf->startIndex;  // src: GUESS (low)
        bool spliced;  // src: GUESS (medium)
        if (self->unk50 < srcBase || GetWideStringLength_40870(srcBuf) + srcBase < self->unk50) {
            spliced = false;
        } else {
            spliced = true;
            spanLen = GetWideStringLength_40870(self->unk08) + (long long)self->unk58;
        }
        char* dst;  // src: GUESS (medium)
        if (spanLen < 0x100) {
            dst = (char*)&self->unk4AE;
        } else {
            // Long spans go to an allocator block; short ones use inline storage.
            StyledTextContextRecord* owner = (StyledTextContextRecord*)GFxStyledText_GetAllocator(((Struct_140e4e8c0_unk00*)self->unk00)->styledText);  // src: GUESS (low)
            void* allocator = owner->textBuffer;  // src: GUESS (low)
            dst = (*(char* (**)(void*, unsigned long long, int))(*(char**)allocator + 0x50))(allocator, spanLen * 2 + 2, 0);
        }
        char* srcChars = *(char**)self->unk08;  // src: GUESS (medium)
        if (spliced && self->unk58 != 0) {
            long long splitOffset = (long long)self->unk50 - ((Struct_140e4e8c0_unk08*)self->unk08)->startIndex;  // src: GUESS (low)
            unsigned long long firstBytes = splitOffset * 2;  // src: GUESS (low)
            crt_memcpy(dst, srcChars, firstBytes);
            crt_memcpy(dst + firstBytes, ((Struct_140e4e8c0_unk48*)self->unk48)->chars, self->unk58 * 2);
            long long srcSpanLen = GetWideStringLength_40870(self->unk08);  // src: GUESS (low)
            crt_memcpy((char*)&((Struct_140e4e8c0_dst_el*)dst)[(self->unk58 + splitOffset)], srcChars + firstBytes, (srcSpanLen - splitOffset) * 2);
        } else {
            crt_memcpy(dst, srcChars, spanLen * 2);
        }
        ((Struct_140e4e8c0_dst_el*)dst)[spanLen].character = 0;
        self->unk6B0 = dst;
        self->unk6B8 = spanLen;
    }
}
