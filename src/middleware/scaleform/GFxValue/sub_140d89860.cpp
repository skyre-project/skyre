// name: GFxEditTextCharacter::ReplaceSel  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 5 matched callees agree; declared static void GFxEditTextCharacter::ReplaceSel(GASFnCall const &))
// sub_140d89860: Scaleform GFx TextField replaceSelectedText handler
#include "types/GASFnCall.h"
#include "types/Struct_140d0c7f0.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_140d89860_ed;
}
namespace {
// Struct_140d89860_unk180: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d89860_unk180 {
    unsigned char _pad_0[0x10];
    Struct_140d89860_ed* selection;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d89860_unk180) == 0x18, "Struct_140d89860_unk180 layout");
}

namespace {
// Struct_140d89860_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d89860_unk00 {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d89860_unk00) == 0xB0, "Struct_140d89860_unk00 layout");
}

namespace {
// Struct_140d89860_doc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89860_doc {
    unsigned char _pad_0[0x180];
    void* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89860_doc) == 0x188, "Struct_140d89860_doc layout");
}

namespace {
// Struct_140d89860_root: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89860_root {
    unsigned char _pad_0[0x25E0];
    unsigned int movieFlags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89860_root) == 0x25E4, "Struct_140d89860_root layout");
}

namespace {
// Struct_140d89860_docInner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d89860_docInner {
    unsigned char _pad_0[0x30];
    void* paragraphFormat;                        // 30  src: GUESS (medium)
    void* textFormat;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89860_docInner) == 0x40, "Struct_140d89860_docInner layout");
}

namespace {
// Struct_140d89860_ed: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d89860_ed {
    unsigned char _pad_0[0x38];
    unsigned long long startPos;           // 38  src: GUESS (low)
    unsigned long long endPos;           // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140d89860_ed) == 0x48, "Struct_140d89860_ed layout");
}

namespace {
// Struct_140d89860_str: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d89860_str {
    void* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d89860_str) == 0x18, "Struct_140d89860_str layout");
}

namespace {
// Struct_140d89860_tf_unk118: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d89860_tf::unk118; class not known)
struct Struct_140d89860_tf_unk118 {
    unsigned char _pad_0[0x10];
    Struct_140d89860_docInner* unk10;  // 10
    unsigned char _pad_18[0x168];
    char* unk180;  // 180
};
static_assert(sizeof(Struct_140d89860_tf_unk118) == 0x188, "Struct_140d89860_tf_unk118 layout");
}

namespace {
// Struct_140d89860_tf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d89860_tf {
    Struct_140d89860_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    Struct_140d89860_tf_unk118* doc;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x50];
    void* styleSheet;  // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_140d89860_tf) == 0x178, "Struct_140d89860_tf layout");
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" char* GASFnCall_Arg(GASFnCall* self, unsigned int depth);
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" long long GUTF8Util_DecodeString(unsigned short* buffer, const char* text, long long numCharacters);  // 140d04c20
extern "C" long long GDocView_ReplaceTextA(char* self, unsigned short* text, unsigned long long a3, unsigned long long a4, unsigned long long a5);  // 140e4f8e0
extern "C" char GFxTextEditorKit_SetCursorPos(char* self, unsigned long long cursor, bool notify);  // 140e536d0
extern "C" void GFxTextDocView_SetParagraphFormat(char* self, void* a2, unsigned long long a3, unsigned long long a4);  // 140e4fe00
extern "C" void GFxTextDocView_SetTextFormat(char* self, void* a2, unsigned long long a3, unsigned long long a4);  // 140e50030
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0

extern "C" void sub_140d89860(GASFnCall* fnCall /* src: GUESS (medium) */) {
    void* obj = (void*)fnCall->ThisPtr;
    if (!obj)
        return;
    if ((*(unsigned int (**)(void*))(*(char**)obj + 0x10))(obj) != 4)
        return;

    char* p = (char*)(void*)fnCall->ThisPtr;
    Struct_140d89860_tf* tf = (Struct_140d89860_tf*)(p ? (p - 0x98) : nullptr);

    void** unk170 = (void**)tf->styleSheet;
    if ((unk170 && *unk170) || (*(int*)(uint32_t*)&fnCall->NArgs) < 1)
        return;

    Struct_140d89860_doc* doc = (Struct_140d89860_doc*)tf->doc;
    if (!doc->editorKit)
        return;

    long long ctx = (long long)(Struct_140d192f0*)fnCall->Env;
    char* arg = GASFnCall_Arg(fnCall, 0);

    long long str;
    GASValue_ToStringImpl(arg, &str, ctx, -1, 0);

    Struct_140d89860_docInner* docInner = tf->doc->unk10;
    void* cb38 = docInner->textFormat;
    void* cb30 = docInner->paragraphFormat;

    unsigned int len = GASString_GetLength(&str);
    unsigned long long len64 = len;

    Struct_140d89860_ed* ed = ((Struct_140d89860_unk180*)tf->doc->unk180)->selection;
    unsigned long long endPos = ed->endPos;
    unsigned long long pos38 = ed->startPos;
    unsigned long long startPos = endPos;
    if (pos38 < endPos)
        startPos = pos38;
    if (pos38 > endPos)
        endPos = pos38;

    unsigned short wbuf[1024];
    if (len < 0x400) {
        GUTF8Util_DecodeString(wbuf, *(const char**)str, -1);
        GDocView_ReplaceTextA((char*)tf->doc, wbuf, startPos, endPos, -1);
    } else {
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        unsigned short* dynBuf = (unsigned short*)heap->vtbl->Alloc_A(heap, 2ULL * (len64 + 1), 0);
        GUTF8Util_DecodeString(dynBuf, *(const char**)str, -1);
        GDocView_ReplaceTextA((char*)tf->doc, dynBuf, startPos, endPos, -1);
        heap = GMemory_pGlobalHeap;
        heap->vtbl->Free(heap, dynBuf);
    }

    unsigned long long newPos = startPos + len64;
    GFxTextEditorKit_SetCursorPos(tf->doc->unk180, newPos, false);

    if (cb30)
        GFxTextDocView_SetParagraphFormat((char*)tf->doc, cb30, startPos, newPos);
    if (cb38)
        GFxTextDocView_SetTextFormat((char*)tf->doc, cb38, startPos, newPos);

    Struct_140d89860_root* root = (Struct_140d89860_root*)(*(char* (**)(char*))(tf->vtbl)->unkA8)((char*)tf);
    if (root)
        root->movieFlags |= 0x400u;

    Struct_140d89860_str* snode = (Struct_140d89860_str*)str;
    if ((snode->refCount += -1) == 0)
        GASStringNode_ReleaseNode(snode);
}
