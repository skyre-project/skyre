// name: GFxStyledText::GetTextAndParagraphFormat  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; GFxStyledText::GetTextAndParagraphFormat: finds the paragraph and the format at a position in the text, false without one; the document view and the text field read the default formats with it)
// sub_140e41ca0: Scaleform range lookup. Binary-searches a1's sorted array of range nodes (data at +0x18, count at
// +0x20; each node has base at +0x38 and length at +8) for the node containing key a4, runs the node's cursor
// builder (sub_140e405e0) on the offset, resolves the match through the cursor's run table and returns the
// resolved value pair via a2/a3 (defaults a1+0x38 / a1+0x30 when nothing matched). Returns true if a node matched.
#include "types/Struct_140e42450.h"
#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e41ca0_idx: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e41ca0_idx {
    unsigned char _pad_0[0x38];
    unsigned long long paraStart;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140e41ca0_node: the part of an object this function uses; src: SHAPE (a view, passed to methods of GFxTextParagraph, field names from there)
struct Struct_140e41ca0_node {
    unsigned char _pad_0[0x8];
    unsigned long long Text_Size;  // 08
    unsigned char _pad_10[0x8];
    void* pFormat;  // 18
    unsigned char _pad_20[0x18];
    unsigned long long paraStart;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41ca0_node) == 0x40, "Struct_140e41ca0_node layout");
}

namespace {
// Struct_140e41ca0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e41ca0_arr {
    unsigned char _pad_0[0x8];
    int count;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41ca0_arr) == 0xC, "Struct_140e41ca0_arr layout");
}

namespace {
// Struct_140e41ca0_run: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e41ca0_run {
    unsigned long long runStart;           // 00  src: GUESS (low)
    unsigned long long runLength;           // 08  src: GUESS (medium)
    unsigned long long format;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e41ca0_run) == 0x18, "Struct_140e41ca0_run layout");
}

namespace {
// Struct_140e41ca0_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxStyledText at the same offsets
struct Struct_140e41ca0_table {
    unsigned char _pad_0[0x20];
    unsigned long long Paragraphs_Size;  // 20
    unsigned char _pad_28[0x8];
    unsigned long long pDefaultParagraphFormat;           // 30
    unsigned long long pDefaultTextFormat;           // 38
};
static_assert(sizeof(Struct_140e41ca0_table) == 0x40, "Struct_140e41ca0_table layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;  // Scaleform memory-heap object (vtable +0x60 = Free)

extern "C" void GFxTextParagraph_GetIteratorAt(void* node, void* cursor, unsigned long long offset);  // 140e405e0
extern "C" void GFxTextFormat_dtor(void* rc);  // 140d403b0
extern "C" long long* GFxTextParagraph_StyledTextRun_Set(void* cursor, long long p, long long a, long long b, void* c);  // 140e45020

namespace {
struct Cursor {
    unsigned long long f0, f1, f2;      // +0x00..0x10
    int* rc;                            // +0x18 refcounted payload
    unsigned long long f20;             // +0x20 (unused here)
    unsigned long long* runs;           // +0x28 -> {data, count} of 0x18-byte run entries
    long long runIdx;                   // +0x30
    long long* text;                    // +0x38 -> {data, length}
    unsigned long long pos;             // +0x40
};

__forceinline void FreeRc(void* p) {
    GFxTextFormat_dtor(p);
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
}
}

extern "C" unsigned int sub_140e41ca0(Struct_140e41ca0_table* table /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */, u64* outPtr /* src: GUESS (medium) */, unsigned long long key /* src: GUESS (medium) */) {
    int* rcOut = 0;
    long long count = table->Paragraphs_Size;
    unsigned long long* arr = (unsigned long long*)table + 3;
    u64* valueOut = outValue;  // src: GUESS (medium) (alias of outValue)
    long long matchIdx = -1;  // src: GUESS (medium) (node index on match, -1 = none)
    unsigned long long idx = 0;
    if (count > 0) {
        do {
            unsigned long long mid = ((unsigned long long)count >> 1) + idx;
            Struct_140e41ca0_node* node = (Struct_140e41ca0_node*)((unsigned long long*)arr[0])[mid];
            unsigned long long base = node->paraStart;
            if ((key >= base && key < base + node->Text_Size) || (int)base - (int)key >= 0) {
                count >>= 1;
            } else {
                idx = mid + 1;
                count += -1LL - (long long)((unsigned long long)count >> 1);
            }
        } while (count > 0);
        valueOut = outValue;
    }
    unsigned long long offset;
    bool have = false;
    if (idx < table->Paragraphs_Size) {
        Struct_140e41ca0_node* node = (Struct_140e41ca0_node*)((unsigned long long*)arr[0])[idx];
        unsigned long long base = node->paraStart;
        if ((key >= base && key < base + node->Text_Size) || (int)base == (int)key)
            have = true;
    }
    if (have) {
        matchIdx = (int)idx;
        offset = key - ((Struct_140e41ca0_idx*)(((char**)arr[0])[(int)idx]))->paraStart;
    } else {
        offset = (unsigned long long)outValue;
        arr = 0;
    }

    unsigned char matched = 0;
    long long resultVal = 0;  // src: GUESS (medium) (resolved value pair, first half)
    if (!arr || matchIdx < 0 || matchIdx >= ((Struct_140e41ca0_arr*)arr)->count)
        goto defaults;
    {
        Struct_140e41ca0_node* node = (Struct_140e41ca0_node*)((char**)arr[0])[matchIdx];
        Cursor cur;
        GFxTextParagraph_GetIteratorAt(node, &cur, offset);
        unsigned long long textLen = cur.text[1];
        if (cur.pos >= textLen) {
            rcOut = cur.rc;
        } else {
            unsigned long long runStart;
            long long text0;
            if (cur.runIdx < 0 || (unsigned long long)cur.runIdx >= cur.runs[1]) {
                text0 = cur.text[0];
            } else {
                Struct_140e41ca0_run* run = &((Struct_140e41ca0_run*)(*(char**)cur.runs))[cur.runIdx];
                runStart = run->runStart;
                text0 = cur.text[0];
                if (cur.pos >= runStart) {
                    Struct_140e42450* r = (Struct_140e42450*)GFxTextParagraph_StyledTextRun_Set(&cur, text0 + 2 * runStart, runStart, run->runLength, (void*)run->format);
                    rcOut = cur.rc;
                    if (r->format)
                        resultVal = r->format;
                    goto release;
                }
                textLen = runStart;
            }
            {
                int* old = cur.rc;
                cur.f1 = cur.pos;
                cur.f2 = textLen - cur.pos;
                cur.f0 = (unsigned long long)text0 + 2 * cur.pos;
                if (old) {
                    if (--*old == 0)
                        FreeRc(old);
                }
                cur.rc = 0;
            }
        }
    release:
        if (rcOut) {
            if (--*rcOut == 0)
                FreeRc(rcOut);
        }
        rcOut = (int*)node->pFormat;
        matched = 1;
        if (resultVal)
            goto finish;
    }
defaults:
    resultVal = table->pDefaultTextFormat;
finish:
    if (!rcOut)
        rcOut = (int*)table->pDefaultParagraphFormat;
    if (valueOut)
        *valueOut = resultVal;
    if (outPtr)
        *outPtr = (unsigned long long)rcOut;
    return (bool)(matched != 0);
}
