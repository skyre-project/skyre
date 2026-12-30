// name: GFxStaticTextSnapshotData::GetSelectedText  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.765, 3 matched callees agree; declared GString GFxStaticTextSnapshotData::GetSelectedText(bool)const)
// sub_140e093e0: iterate 16-byte segment table, copy/emit characters from cursor to output (a3 controls newline filtering).
#include "types/GFxStaticTextSnapshotData.h"
#include "types/Struct_140e75f30.h"

namespace {
// Struct_140e093e0_segOffset: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e093e0_segOffset {
    unsigned char _pad_0[0x1E0];
    long long highlighter;  // 1E0  src: GUESS (medium)
};
}

namespace {
// Struct_140e093e0_StaticTextCharRefs: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e093e0_StaticTextCharRefs {
    unsigned char _pad_0[0x8];
    unsigned long long charCount;  // 08  src: GUESS (medium)
};
}
extern "C" void GString_ctor_fc9d0(void* a);  // 140cfc9d0
extern "C" unsigned int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** p);  // 140d048a0
extern "C" void GString_AppendChar(void* a, unsigned int c);  // 140cfdb70
extern "C" Struct_140e75f30* GFxTextHighlighter_GetRangeIterator(void* a1, void* self, void* a3, int a4);  // 140e77030
extern "C" char* sub_140e75f80(char* a, char* b);
extern "C" char* GHighlighterRangeIterator_plus(char* a);  // 140e75ff0
extern "C" unsigned char GHighlighterRangeIterator_IsFinished(char* a);  // 140e776a0

extern "C" long long* sub_140e093e0(GFxStaticTextSnapshotData* segments /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, unsigned char skipNewlines /* src: GUESS (medium) */) {
    long long span[8];  // src: GUESS (medium) run record: [0]=offset, [1]=length
    char iter[136];  // src: GUESS (medium) iterator state for sub_140e77030
    char* cursor;  // src: GUESS (medium) read position in the text buffer
    unsigned long long baseOffset;  // src: GUESS (medium) running offset across segments
    unsigned long long column;  // src: GUESS (medium) characters emitted so far
    unsigned long long segIndex;  // src: GUESS (medium) loop counter over segments
    long long segOffset;  // src: GUESS (medium) byte offset of current segment
    long long seg;  // src: GUESS (medium) current segment payload
    unsigned long long spanStart;  // src: GUESS (medium) start of current run
    unsigned long long spanEnd;  // src: GUESS (medium) end of current run
    unsigned int ch;  // src: GUESS (medium) character read from cursor

    GString_ctor_fc9d0(out);  // src: GUESS (low)
    baseOffset = 0;
    column = 0;
    segIndex = 0;
    cursor = (char*)(((long long)segments->SnapshotString & 0xFFFFFFFFFFFFFFFCULL) + 0xC);
    if (segments->StaticTextCharRefs_Size) {
        segOffset = 0;
        do {
            seg = ((Struct_140e093e0_segOffset*)(*(long long*)((char*)segments->StaticTextCharRefs + segOffset)))->highlighter;
            if (seg) {
                GFxTextHighlighter_GetRangeIterator((void*)seg, iter, 0, -1);
                while (!GHighlighterRangeIterator_IsFinished(iter)) {
                    sub_140e75f80(iter, (char*)span);
                    spanStart = baseOffset + span[0];
                    spanEnd = baseOffset + span[0] + span[1];
                    span[0] += baseOffset;
                    if (spanEnd > column) {
                        // Skip characters that are already emitted.
                        if (column < spanStart) {
                            do {
                                if (Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor) == 0xA)
                                    --column;
                                ++column;
                            } while (column < (unsigned long long)span[0]);
                        }
                        if (column < spanEnd) {
                            while (1) {
                                ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cursor);
                                if (skipNewlines) {
                                    if (ch == 0xA) {
                                        GString_AppendChar(out, 0xA);  // src: GUESS (low)
                                    } else {
                                        GString_AppendChar(out, ch);  // src: GUESS (low)
                                        if (++column >= spanEnd)
                                            break;
                                    }
                                } else if (ch != 0xA) {
                                    GString_AppendChar(out, ch);  // src: GUESS (low)
                                    if (++column >= spanEnd)
                                        break;
                                }
                            }
                        }
                        column = spanEnd;
                    }
                    GHighlighterRangeIterator_plus(iter);
                }
                baseOffset += ((Struct_140e093e0_StaticTextCharRefs*)((char*)segments->StaticTextCharRefs + segOffset))->charCount;
            }
            ++segIndex;
            segOffset += 0x10;
        } while (segIndex < (unsigned long long)segments->StaticTextCharRefs_Size);
    }
    return out;  // src: GUESS (low)
}
