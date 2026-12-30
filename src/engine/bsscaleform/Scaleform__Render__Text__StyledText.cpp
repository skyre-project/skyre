// Scaleform__Render__Text__StyledText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__StyledText.h
#include "types/Scaleform__Render__Text__StyledText.h"
#include "types/StyledTextBuffer.h"
#include "types/Struct_140dfd750.h"
#include "types/GFxStyledText.h"
#include "types/StyledTextContextRecord.h"
#include "types/ScaleformStyledTextRecord.h"
#include "types/GFxTextDocView__DocumentText.h"
#include "types/Struct_140d403b0.h"
#include <string.h>
#include "skd_ints.h"
#include "types/BSTask.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSScaleformResourceTable.h"
#include "global_names.h"  // global names
struct StyledTextBuffer;
struct StyledTextContextRecord;
// Opaque_140e3c150_createdRec: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3c150_createdRec;
namespace {
// Struct_140e3c150_topRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3c150_topRecord {
    long long chars;                    // 00  src: GUESS (medium)
    long long recLength;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x28];
    long long startIndex;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3c150_topRecord) == 0x40, "Struct_140e3c150_topRecord layout");
}
extern "C" StyledTextContextRecord* GFxStyledText_GetAllocator(void* self);  // 140e3e8f0
extern "C" long long* GFxTextAllocator_AllocateParagraph_3bf70(StyledTextContextRecord* x);  // 140e3bf70
extern "C" void GArrayDataBase_ResizeNoConstruct(void* arr, void* arr2, unsigned long long n);  // 140e44f80
extern "C" void GFxTextParagraph_SetFormat_45450(StyledTextBuffer* rec, void* a, void* p);  // 140e45450
struct GFxTextFormat;
struct IntervalRangeArray;
struct ScaleformStyledTextRecord;
namespace {
// Struct_140e3c730_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3c730_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e3c730_unk00) == 0x18, "Struct_140e3c730_unk00 layout");
}
// Opaque_140e3c730_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3c730_dst;
namespace {
}
namespace {
// Struct_140e3c730_para: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3c730_para {
    long long text;                    // 00  src: GUESS (medium)
    unsigned long long insertPos;           // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    unsigned char formatRanges[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long lastParaStart;                    // 38  src: GUESS (medium)
    unsigned char _pad_40[0x4];
    unsigned short modCount;  // 44  src: GUESS (medium)
    unsigned char _pad_46[0x2];
};
static_assert(sizeof(Struct_140e3c730_para) == 0x48, "Struct_140e3c730_para layout");
}
extern "C" void GFxTextParagraph_RemoveTermNull(IntervalRangeArray* para);  // 140e44b00
extern "C" unsigned long long crt_wcslen(const void* s);  // 140cfc570
extern "C" unsigned long long GString_GetLength(void* p);  // 140cfeb40
extern "C" ScaleformStyledTextRecord* Scaleform_Render_Text_StyledText_AppendNewParagraph(void* doc, void* fmt);  // 140e3c150
extern "C" void GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange(IntervalRangeArray* p, long long pos, long long len);  // 140e3e690
extern "C" long long GFxTextParagraph_TextBuffer_CreatePosition(void* para, void* ctx, long long pos, long long len);  // 140e3df90
extern "C" void TextContainer_SetFormatForRange(void* para, void* ctx, const void* fmt, unsigned long long pos, unsigned long long z);  // 140e46150
extern "C" void GFxTextParagraph_AppendTermNull(void* para, void* ctx, GFxTextFormat* fmt);  // 140e3ca90
struct BSScaleformResourceTable;
namespace {
// Struct_140e3dc20_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e3dc20_a2 {
    unsigned char _pad_0[0x18];
    unsigned char paragraphs[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3dc20_a2) == 0x20, "Struct_140e3dc20_a2 layout");
}
typedef uint64_t u64;
extern "C" void* AppendNode_3c060(void* self, void* a2);  // 140e3c060
extern "C" void Reset_3ccc0(void* self);  // 140e3ccc0
extern "C" void StyledText_InsertStyledRange(void* buf, BSScaleformResourceTable* a2, void* text, long long offset, long long insertPos, unsigned long long count);  // 140e3d7a0
extern "C" unsigned long long* GFxStyledText_EnsureTermNull(void* self);  // 140e3e600
extern "C" long long StyledText_GetTextLength(void* a1);  // 140e40800
extern "C" char DAT_141b58020;
namespace {

struct Paragraph {
    uint16_t* text;
    uint64_t length;
    uint64_t unk10;
    void* style;
    uint64_t unk20;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t startIndex;

    __forceinline uint16_t* GetCharPtr(uint64_t index) const {
        if (!text || index >= length)
            return nullptr;
        return text + index;
    }

    __forceinline uint64_t GetContentLength() const {
        uint64_t len = length;
        if (len != 0) {
            if (*GetCharPtr(len - 1) == 0)
                --len;
        }
        return len;
    }
};

struct ParaArray {
    Paragraph** data;
    uint64_t size;
    uint64_t capacity;
};

__forceinline bool IsValidIndex(const ParaArray* arr, int64_t idx) {
    return arr && idx >= 0 && idx < (int32_t)arr->size;
}

}

// sub_140e3c150  name: Scaleform::Render::Text::StyledText::AppendNewParagraph  // src: FO4_PDB (?AppendNewParagraph@StyledText@Text@Render@Scaleform@@IEAAPEAVParagraph@234@PEBVParagraphFormat@234@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 2.9 above the next one)
// sub_140e3c150 -- push a new record onto the array at self+0x18 (count +0x20): remember the end pointer of the previous top record
// (rec->+0x38 + length, trimming a trailing zero u16), create via sub_140e3bf70(sub_140e3e8f0(self)), grow with sub_140e44f80, store,
// init with sub_140e45450(rec, self->+0x10, p ? p : self->+0x30), rec->+0x38 = remembered end. Returns rec.
ScaleformStyledTextRecord* Scaleform__Render__Text__StyledText::AppendNewParagraph(Struct_140dfd750* initData /* src: GUESS (low) */) {
    SKD_FN(140e3c150);
    GFxStyledText* self /* src: GUESS (high) */ = (GFxStyledText*)this;
    short* prevEnd = nullptr;  // src: GUESS (medium)
    if (self->Paragraphs_Size != nullptr) {
        Struct_140e3c150_topRecord* topRecord = (Struct_140e3c150_topRecord*)((long long**)self->Paragraphs)[(long long)self->Paragraphs_Size - 1];  // src: GUESS (medium)
        unsigned long long recLen = topRecord->recLength;  // src: GUESS (medium)
        if (recLen != 0) {
            unsigned long long trimmedLen = recLen - 1;  // src: GUESS (medium)
            if (topRecord->chars != 0 && trimmedLen < recLen) prevEnd = &((short*)topRecord->chars)[trimmedLen];
            if (*prevEnd == 0) recLen = trimmedLen;
        }
        prevEnd = (short*)(recLen + topRecord->startIndex);
    }
    Opaque_140e3c150_createdRec* createdRec = (Opaque_140e3c150_createdRec*)GFxTextAllocator_AllocateParagraph_3bf70(GFxStyledText_GetAllocator(self));  // src: GUESS (medium)
    GArrayDataBase_ResizeNoConstruct(&*(long long*)&self->Paragraphs, &*(long long*)&self->Paragraphs, (long long)self->Paragraphs_Size + 1);
    ((void**)self->Paragraphs)[(long long)self->Paragraphs_Size - 1] = createdRec;
    StyledTextBuffer* newRec = (StyledTextBuffer*)((char**)self->Paragraphs)[(long long)self->Paragraphs_Size - 1];  // src: GUESS (high)
    if (initData == nullptr) initData = (Struct_140dfd750*)self->pDefaultParagraphFormat;
    GFxTextParagraph_SetFormat_45450(newRec, self->pTextAllocator, initData);  // src: GUESS (low)
    newRec->startIndex = prevEnd;
    return (ScaleformStyledTextRecord*)newRec;  // src: GUESS (low)
}

// sub_140e3c730  name: Scaleform::Render::Text::StyledText::AppendString  // src: FO4_PDB (Scaleform::Render::Text::StyledText::AppendString, grow rv6 G1)
// sub_140e3c730: Scaleform text-document append. Splits the UTF-16 run [text, text+textLen) at CR/LF boundaries
// into paragraphs of the document doc (continuing the last paragraph on the first pass), copies each
// piece in, applies the formats (format/paraFormat) and terminates paragraphs with the document's newline
// convention (flag bit 1 of doc+0x40 selects CR over LF). Returns the number of characters consumed.
long long Scaleform__Render__Text__StyledText::AppendString(unsigned short* text /* src: GUESS (high) */, u64 textLen /* src: GUESS (high) */, int noCrLfPairing /* src: GUESS (low) */, Struct_140d403b0* format /* src: GUESS (medium) */, s64 paraFormat /* src: GUESS (medium) */) {
    SKD_FN(140e3c730);
    Scaleform__Render__Text__StyledText* doc /* src: GUESS (high) */ = this;
    int lastChar = 0;  // src: GUESS (medium)
    unsigned long long remaining = textLen;  // src: GUESS (medium)
    GFxStyledText* curDoc = (GFxStyledText*)doc;  // src: GUESS (medium)
    unsigned short* cursor = text;  // src: GUESS (medium)
    Struct_140e3c730_para* para;  // src: GUESS (medium)
    long long lastParaStart;  // src: GUESS (medium)
    long long paraFmt;  // src: GUESS (medium)
    int firstPass;  // src: GUESS (medium)
    int nextFirstPass;  // src: GUESS (medium)
    unsigned long long insertPos;  // src: GUESS (medium)
    s64 docPos;  // src: GUESS (medium)
    unsigned short* textEnd;  // src: GUESS (medium)
    s64 totalChunks;  // src: GUESS (medium)
    long long consumed;  // src: GUESS (medium)
    Opaque_140e3c730_dst* dst;  // src: GUESS (medium)
    unsigned long long chunkLen;  // src: GUESS (medium)

    if (textLen == 0xFFFFFFFFFFFFFFFFULL)
        remaining = crt_wcslen(text);
    textEnd = &cursor[remaining];
    long long paraCount = (long long)curDoc->Paragraphs_Size;  // src: GUESS (medium)
    long long lastParaIdx = paraCount - 1;  // src: GUESS (medium)
    if (lastParaIdx < 0 || lastParaIdx >= (int)paraCount) {
        para = 0;
        lastParaStart = 0;
    } else {
        para = (Struct_140e3c730_para*)((char**)curDoc->Paragraphs)[lastParaIdx];
        if (!para)
            lastParaStart = 0;
        else
            lastParaStart = para->lastParaStart;
    }
    docPos = lastParaStart;
    ((void (*)(char*, long long, unsigned long long, unsigned short*))(*(const GFxTextDocView__DocumentText_vtbl**)curDoc)->OnTextInserting)((char*)curDoc, lastParaStart, remaining, cursor);
    paraFmt = paraFormat;
    firstPass = 0;
    totalChunks = 0;
    for (;;) {
        nextFirstPass = firstPass + 1;
        if (firstPass || !para) {
            para = (Struct_140e3c730_para*)Scaleform_Render_Text_StyledText_AppendNewParagraph(curDoc, (void*)paraFmt);
            insertPos = 0;
            para->lastParaStart = lastParaStart;
        } else {
            GFxTextParagraph_RemoveTermNull((IntervalRangeArray*)para);
            insertPos = para->insertPos;
            if (insertPos) {
                unsigned long long lastIdx = insertPos - 1;  // src: GUESS (medium)
                unsigned short* lastCharPtr;  // src: GUESS (medium)
                if (para->text && lastIdx < insertPos)
                    lastCharPtr = &((unsigned short*)para->text)[lastIdx];
                else
                    lastCharPtr = 0;
                if (!*lastCharPtr)
                    insertPos = lastIdx;
            }
            if (!insertPos) {
                if (paraFmt)
                    GFxTextParagraph_SetFormat_45450((StyledTextBuffer*)para, curDoc->pTextAllocator, (void*)paraFmt);
            }
        }
        chunkLen = 0;
        if (!noCrLfPairing && lastChar == 0xD && *cursor == 0xA) {
            ++cursor;
            if (!--remaining) {
                consumed = totalChunks;
                break;
            }
        }
        if (remaining) {
            for (;;) {
                lastChar = cursor[chunkLen];
                if (lastChar == 0xA)
                    goto L34;
                if (lastChar != 0xD) {
                    if (cursor[chunkLen]) {
                        if (++chunkLen < remaining)
                            continue;
                    }
                }
                break;
            }
        }
        if (lastChar == 0xA || lastChar == 0xD) {
        L34:
            ++chunkLen;
        }
        if (chunkLen) {
            dst = (Opaque_140e3c730_dst*)GFxTextParagraph_TextBuffer_CreatePosition(para, curDoc->pTextAllocator, insertPos, chunkLen);
            GRangeDataArray_GPtr_GArrayLH_GRangeData_2_GArrayDefaultPolicy_ExpandRange((IntervalRangeArray*)&para->formatRanges, insertPos, chunkLen);
            ++para->modCount;
        } else {
            dst = 0;
        }
        memcpy(dst, cursor, 2 * chunkLen);
        cursor += chunkLen;
        remaining -= chunkLen;
        if (lastChar == 0xA || lastChar == 0xD) {
            curDoc = (GFxStyledText*)doc;
            int newlineChar = 0xA;  // src: GUESS (medium)
            char docFlags = doc->unk40;  // src: GUESS (medium)
            if (docFlags & 2)
                newlineChar = 0xD;
            if (lastChar != newlineChar) {
                unsigned long long len2 = para->insertPos;  // src: GUESS (medium)
                if (len2) {
                    unsigned long long idx2 = len2 - 1;  // src: GUESS (medium)
                    unsigned short* ptr2;  // src: GUESS (medium)
                    if (para->text && idx2 < len2)
                        ptr2 = &((unsigned short*)para->text)[idx2];
                    else
                        ptr2 = 0;
                    if (!*ptr2)
                        len2 = idx2;
                    if (len2) {
                        short newlineWide = 0xA;  // src: GUESS (medium)
                        if (docFlags & 2)
                            newlineWide = 0xD;
                        ((short*)para->text)[len2 - 1] = newlineWide;
                        docFlags = doc->unk40;
                    }
                }
                lastChar = 0xA;
                if (docFlags & 2)
                    lastChar = 0xD;
            }
        } else {
            curDoc = (GFxStyledText*)doc;
        }
        TextContainer_SetFormatForRange(para, curDoc->pTextAllocator, format, insertPos, 0xFFFFFFFFFFFFFFFFULL);
        docPos += chunkLen + insertPos;
        consumed = chunkLen + totalChunks;
        totalChunks += chunkLen;
        if (cursor < textEnd) {
            paraFmt = paraFormat;
            lastParaStart = docPos;
            firstPass = nextFirstPass;
            if (lastChar)
                continue;
        }
        paraFmt = paraFormat;
        break;
    }
    int expectedNewline = 0xA;  // src: GUESS (medium)
    if ((char)curDoc->RTFlags & 2)
        expectedNewline = 0xD;
    if (lastChar == expectedNewline)
        para = (Struct_140e3c730_para*)Scaleform_Render_Text_StyledText_AppendNewParagraph(curDoc, (void*)paraFmt);
    GFxTextParagraph_AppendTermNull(para, curDoc->pTextAllocator, (GFxTextFormat*)format);
    if (!(format->presentMask & 0x100))
        return consumed;  // src: GUESS (low)
    bool runEmpty = GString_GetLength(&format->unk18) == 0;  // src: GUESS (low)
    s64 consumedResult = consumed;  // src: GUESS (medium)
    if (!runEmpty)
        *(char*)&curDoc->RTFlags |= 1;
    return consumedResult;  // src: GUESS (low)
}

// sub_140e3dc20  name: Scaleform::Render::Text::StyledText::CopyStyledText  // src: FO4_PDB (?CopyStyledText@StyledText@Text@Render@Scaleform@@QEBAXPEAV1234@_K1@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e3dc20: extracts a character range [startPos, endPos) from a source styled text object into a destination styled text object.
u64* Scaleform__Render__Text__StyledText::CopyStyledText(BSTask* dest /* src: GUESS (medium) */, uint64_t startPos /* src: GUESS (medium) */, uint64_t endPos /* src: GUESS (medium) */) {
    SKD_FN(140e3dc20);
    char* sourceText = (char*)this;
    if (endPos == (uint64_t)-1) {
        endPos = StyledText_GetTextLength(sourceText);
    }
    uint64_t remLen = endPos - startPos;
    Reset_3ccc0(dest);
    ((void (*)(char*, uint64_t, uint64_t, char*))(*(BSTask_vtbl**)(dest))->Run)((char*)dest, startPos, remLen, &str_Empty_19);

    ParaArray* srcArr = (ParaArray*)(sourceText + 0x18);
    int64_t count = srcArr->size;
    u64 low = 0;
    while (count > 0) {
        s64 half = count >> 1;
        u64 mid = (uint64_t)half + low;
        Paragraph* p = srcArr->data[mid];
        uint64_t start = p->startIndex;
        if ((startPos >= start && startPos < start + p->length) || (int32_t)start - (int32_t)startPos >= 0) {
            count = half;
        } else {
            low = mid + 1;
            count += -1 - half;
        }
    }

    if (low < srcArr->size) {
        Paragraph* startPara = srcArr->data[low];
        uint64_t start0 = startPara->startIndex;
        if ((startPos >= start0 && startPos < start0 + startPara->length) || (int32_t)start0 - (int32_t)startPos == 0) {
            ptrdiff_t idx = (int32_t)low;
            Paragraph* p = srcArr->data[idx];
            uint64_t offsetInPara = startPos - p->startIndex;
            if (IsValidIndex(srcArr, idx)) {
                if (offsetInPara != 0) {
                    char* newPara = (char*)Scaleform_Render_Text_StyledText_AppendNewParagraph(dest, p->style);
                    uint64_t len = p->GetContentLength();
                    uint64_t copyLen = len - offsetInPara;
                    if (copyLen >= remLen)
                        copyLen = remLen;
                    BSScaleformResourceTable* alloc = (BSScaleformResourceTable*)GFxStyledText_GetAllocator(dest);
                    StyledText_InsertStyledRange(newPara, alloc, p, offsetInPara, 0, copyLen);
                    remLen -= copyLen;
                    if (idx < (int64_t)srcArr->size)
                        ++idx;
                }
                while (idx >= 0 && idx < (int32_t)srcArr->size && remLen != 0) {
                    Paragraph* cur = srcArr->data[idx];
                    uint64_t len = cur->GetContentLength();
                    if (len > remLen) {
                        char* newPara = (char*)Scaleform_Render_Text_StyledText_AppendNewParagraph(dest, cur->style);
                        BSScaleformResourceTable* alloc = (BSScaleformResourceTable*)GFxStyledText_GetAllocator(dest);
                        StyledText_InsertStyledRange(newPara, alloc, cur, 0, 0, remLen);
                        break;
                    }
                    AppendNode_3c060(dest, cur);
                    remLen -= len;
                    if (idx < (int64_t)srcArr->size)
                        ++idx;
                }
            }
        }
    }

    ParaArray* dstArr = (ParaArray*)((Struct_140e3dc20_a2*)dest)->paragraphs;
    int64_t dstSize = dstArr->size;
    s64 lastIdx = dstSize - 1;
    if (lastIdx >= 0 && lastIdx < (int32_t)dstSize) {
        Paragraph* lastPara = dstArr->data[lastIdx];
        if (lastPara) {
            uint64_t len = lastPara->length;
            if (len != 0) {
                uint16_t* chPtr = lastPara->GetCharPtr(len - 1);
                uint16_t ch = *chPtr;
                if (ch == 0x0D || ch == 0x0A) {
                    Scaleform_Render_Text_StyledText_AppendNewParagraph(dest, lastPara->style);
                }
            }
        }
    }

    u64* res = GFxStyledText_EnsureTermNull(dest);
    if (sourceText[0x40] & 1) {
        ((char*)dest)[0x40] |= 1;
    }
    return res;
}
