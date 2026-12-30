// name: Construct_140e3d690  // src: GUESS (confidence: low) (copy-constructor shape: field-by-field copy, refcount bumps on 0x48/0x50, sub-object init at 0x68)
// Copy-constructs a record at a1 from a2 (two sub-copies, refcount bumps, tail call to sub_140dfe500).
#include <windows.h>

namespace {
// Struct_140e3d690_refObj48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3d690_refObj48 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140e3d690_refObj48) == 0x10, "Struct_140e3d690_refObj48 layout");
}

namespace {
// Struct_140e3d690_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3d690_dst {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned int refCount;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long fontList;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    unsigned long long url;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    void* imageDesc;                        // 48  src: GUESS (low)
    void* fontHandle;                        // 50  src: GUESS (low)
    unsigned int color;                 // 58  src: GUESS (low)
    unsigned short letterSpacing;               // 5C  src: GUESS (low)
    unsigned short fontSize;               // 5E  src: GUESS (low)
    unsigned char styleFlags;                // 60  src: GUESS (low)
    unsigned char _pad_61[0x1];
    unsigned short presentMask;  // 62  src: GUESS (low)
    unsigned char _pad_64[0x4];
    unsigned int paragraphRefCount;  // 68  src: GUESS (medium)
    unsigned char _pad_6C[0x4];
    unsigned long long tabStops;           // 70  src: GUESS (medium)
    unsigned short blockIndent;               // 78  src: GUESS (low)
    unsigned short indent;               // 7A  src: GUESS (low)
    unsigned short leading;               // 7C  src: GUESS (low)
    unsigned short leftMargin;               // 7E  src: GUESS (low)
    unsigned short rightMargin;               // 80  src: GUESS (low)
    unsigned short paragraphMask;               // 82  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140e3d690_dst) == 0x88, "Struct_140e3d690_dst layout");
}

namespace {
// Struct_140e3d690_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3d690_src {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x8];
    unsigned long long fontList;           // 28  src: GUESS (low)
    void* fontListHeap;                        // 30  src: GUESS (low)
    unsigned long long url;           // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    void* imageDesc;                        // 48  src: GUESS (low)
    void* fontHandle;                        // 50  src: GUESS (low)
    unsigned int color;                 // 58  src: GUESS (low)
    unsigned short letterSpacing;               // 5C  src: GUESS (low)
    unsigned short fontSize;               // 5E  src: GUESS (low)
    unsigned char styleFlags;                // 60  src: GUESS (low)
    unsigned char _pad_61[0x1];
    unsigned short presentMask;  // 62  src: GUESS (low)
    unsigned char _pad_64[0xC];
    void* tabStops;                        // 70  src: GUESS (medium)
    unsigned short blockIndent;               // 78  src: GUESS (low)
    unsigned short indent;               // 7A  src: GUESS (low)
    unsigned short leading;               // 7C  src: GUESS (low)
    unsigned short leftMargin;               // 7E  src: GUESS (low)
    unsigned short rightMargin;               // 80  src: GUESS (low)
    unsigned short paragraphMask;               // 82  src: GUESS (low)
    unsigned char _pad_84[0x4];
};
static_assert(sizeof(Struct_140e3d690_src) == 0x88, "Struct_140e3d690_src layout");
}

extern "C" unsigned long long GStringDH_CopyConstructHelper(void* out, void* in, void* p);  // 140cfe3d0
extern "C" void GFxTextParagraphFormat_CopyTabStops(void* self, void* payload);  // 140dfe500

// Copy-constructs a record: dst is the new object, src the source record.
extern "C" void sub_140e3d690(Struct_140e3d690_dst* dst /* src: GUESS (medium) */, Struct_140e3d690_src* src /* src: GUESS (medium) */) {
    dst->unk00 = src->unk00;
    dst->unk08 = src->unk08;
    dst->unk10 = src->unk10;
    dst->unk18 = src->unk18;
    dst->refCount = 1;
    GStringDH_CopyConstructHelper(&dst->fontList, &src->fontList, src->fontListHeap);
    GStringDH_CopyConstructHelper(&dst->url, &src->url, src->fontListHeap);
    Struct_140e3d690_refObj48* refObj48 = (Struct_140e3d690_refObj48*)src->imageDesc;  // src: GUESS (medium) refcounted object at 0x48
    if (refObj48) {
        ++refObj48->refCount;  // bump refcount (copy takes a reference)
        refObj48 = (Struct_140e3d690_refObj48*)src->imageDesc;
    }
    dst->imageDesc = refObj48;
    unsigned int* refObj50 = (unsigned int*)src->fontHandle;  // src: GUESS (medium) refcounted object at 0x50
    if (refObj50) {
        ++*refObj50;  // bump refcount (copy takes a reference)
        refObj50 = (unsigned int*)src->fontHandle;
    }
    dst->fontHandle = refObj50;
    dst->color = src->color;
    dst->letterSpacing = src->letterSpacing;
    dst->fontSize = src->fontSize;
    dst->styleFlags = src->styleFlags;
    dst->presentMask = src->presentMask;
    dst->paragraphRefCount = 1;  // sub-object at 0x68 starts with refcount 1
    dst->tabStops = 0;
    dst->blockIndent = src->blockIndent;
    dst->indent = src->indent;
    dst->leading = src->leading;
    dst->leftMargin = src->leftMargin;
    dst->rightMargin = src->rightMargin;
    dst->paragraphMask = src->paragraphMask;
    GFxTextParagraphFormat_CopyTabStops(&dst->paragraphRefCount, src->tabStops);
}
