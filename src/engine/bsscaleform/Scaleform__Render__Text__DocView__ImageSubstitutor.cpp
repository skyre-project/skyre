// Scaleform__Render__Text__DocView__ImageSubstitutor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__Render__Text__DocView__ImageSubstitutor.h
#include "types/Scaleform__Render__Text__DocView__ImageSubstitutor.h"
#include "types/Struct_140d90780.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
namespace {
// Struct_140e48480_probe: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e48480_probe {
    unsigned char _pad_0[0x30];
    unsigned char nameLength[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e48480_probe) == 0x38, "Struct_140e48480_probe layout");
}
namespace {
// Struct_140e48480_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e48480_refObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e48480_refObj) == 0xC, "Struct_140e48480_refObj layout");
}
namespace {
// Struct_140e48480_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e48480_dst {
    unsigned char _pad_0[0x28];
    long long image;                    // 28  src: GUESS (low)
    unsigned char nameLength;                // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140e48480_dst) == 0x38, "Struct_140e48480_dst layout");
}
extern "C" long long Scaleform_Render_Text_DocView_ImageSubstitutor_FindImageDesc(void* arr, void* str, long long len, void* out);
extern "C" void BSTArray_Resize_4f9e0(void* arr /* src: GUESS (medium) */, unsigned long long newCount /* src: GUESS (medium) */);

// sub_140e48480  name: Scaleform::Render::Text::DocView::ImageSubstitutor::AddImageDesc  // src: FO4_PDB (?AddImageDesc@ImageSubstitutor@DocView@Text@Render@Scaleform@@QEAAXAEBUElement@12345@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.0, gap 7.2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Inserts a 56-byte entry into a sorted array if not already present.
long long Scaleform__Render__Text__DocView__ImageSubstitutor::AddImageDesc(void* entry__p) {
    SKD_FN(140e48480);
    Struct_140d90780* arr /* src: GUESS (medium) */ = (Struct_140d90780*)this;
    Struct_140e48480_dst* entry /* src: GUESS (medium) */ = (Struct_140e48480_dst*)entry__p;
    // Look up the key first; a non-zero result means it is already present, so nothing is inserted.
    long long ret = Scaleform_Render_Text_DocView_ImageSubstitutor_FindImageDesc(arr, entry, entry->nameLength, 0);  // src: GUESS (low)
    if (!ret) {
        long long count = arr->imageDescCount;
        long long oldCount = count;
        unsigned long long low = 0;
        unsigned long long len2 = entry->nameLength;
        // Binary search for the insertion index in the sorted array.
        if (count > 0) {
            long long base = arr->imageDescs;
            do {
                u64 rem2 = len2;
                s64 half = count >> 1;
                unsigned long long mid = half + low;
                unsigned short* probe = (unsigned short*)(base + 0x38 * mid);  // src: GUESS (medium)
                unsigned long long rem1 = *((unsigned char*)((Struct_140e48480_probe*)probe)->nameLength);
                int cmp = rem1;
                if (len2) {
                    long long diff = (long long)entry - (long long)probe;
                    int entryChar, c1;
                    do {
                        entryChar = *(unsigned short*)((char*)probe + diff);
                        c1 = *probe++;
                        if (!--rem2 || !entryChar)
                            break;
                        if (entryChar != c1)
                            goto diff_char;
                        --rem1;
                    } while (rem1);
                    if (entryChar == c1 && rem1 && rem2) {
                        cmp -= (int)len2;
                        goto cmp_done;
                    }
                diff_char:
                    cmp = c1 - entryChar;
                }
            cmp_done:
                if (cmp >= 0) {
                    count = half;
                } else {
                    low = mid + 1;
                    count += -1LL - half;
                }
            } while (count > 0);
        }
        // Grow the array by one, shift the tail up, then copy the new entry into the gap at 'low'.
        BSTArray_Resize_4f9e0(arr, oldCount + 1);
        unsigned long long newCount = arr->imageDescCount;
        if (low < newCount - 1) {
            char* src = (char*)((long long)arr->imageDescs + 0x38 * low);
            memmove(src + 0x38, src, 0x38 * (newCount - low) - 0x38);
        }
        Struct_140e48480_dst* dst = (Struct_140e48480_dst*)((long long)arr->imageDescs + 0x38 * low);
        memcpy(dst, entry, 0x28);
        // Entry holds a refcounted object at +0x28; the copy takes its own reference.
        Struct_140e48480_refObj* refObj = (Struct_140e48480_refObj*)entry->image;
        if (refObj) {
            ++refObj->refCount;
            refObj = (Struct_140e48480_refObj*)entry->image;
        }
        dst->image = (long long)refObj;
        ret = entry->nameLength;
        dst->nameLength = ret;
    }
    return ret;  // src: GUESS (low)
}
