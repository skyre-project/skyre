// name: GFxEditTextCharacter::SetTextFormat  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 3 matched callees agree; declared static void GFxEditTextCharacter::SetTextFormat(GASFnCall const &))
// sub_140d89af0: GFx TextField replaceText method implementation
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d89af0_sObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d89af0_sObj {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89af0_sObj) == 0x14, "Struct_140d89af0_sObj layout");
}

namespace {
// Struct_140d89af0_dispObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89af0_dispObj {
    unsigned char _pad_0[0x25E0];
    unsigned int flags;  // 25E0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89af0_dispObj) == 0x25E4, "Struct_140d89af0_dispObj layout");
}

namespace {
// Struct_140d89af0_docView: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89af0_docView {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89af0_docView) == 0x18, "Struct_140d89af0_docView layout");
}

namespace {
// Struct_140d89af0_docView3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89af0_docView3 {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (low)
};
static_assert(sizeof(Struct_140d89af0_docView3) == 0x188, "Struct_140d89af0_docView3 layout");
}

namespace {
// Struct_140d89af0_docView4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d89af0_docView4 {
    unsigned char _pad_0[0x180];
    char* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89af0_docView4) == 0x188, "Struct_140d89af0_docView4 layout");
}

namespace {
// Struct_140d89af0_docView2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d89af0_docView2 {
    unsigned char _pad_0[0x10];
    void* styledText;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x168];
    void* editorKit;  // 180  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d89af0_docView2) == 0x188, "Struct_140d89af0_docView2 layout");
}

namespace {
// Struct_140d89af0_tf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d89af0_tf {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x110];
    void* docView;  // 118  src: GUESS (low)
    unsigned char _pad_120[0x50];
    void* pLock;  // 170  src: GUESS (low)
};
static_assert(sizeof(Struct_140d89af0_tf) == 0x178, "Struct_140d89af0_tf layout");
}

namespace {
struct Obj;
struct Val;
}

extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long GUTF8Util_DecodeString(unsigned short* buffer, const char* text, long long numCharacters);  // 140d04c20
extern "C" unsigned long long GASString_GetLength(long long* p);  // 140d0a470
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GASFnCall_Arg(char* self, unsigned int depth);  // 140d0c7f0
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" void* GFxTextFormat_Release(char* self);  // 140d98ce0
extern "C" void GFxTextParagraphFormat_Release(int* self);  // 140d98d10
extern "C" unsigned long long StyledText_GetTextLength(unsigned long long* a1);  // 140e40800
extern "C" bool GFxStyledText_GetTextAndParagraphFormat(unsigned long long* table, unsigned long long* outValue, unsigned long long* outPtr, unsigned long long key);  // 140e41ca0
extern "C" long long GDocView_ReplaceTextA(char* self, const unsigned short* text, unsigned long long a3, unsigned long long a4, unsigned long long a5);  // 140e4f8e0
extern "C" void GFxTextDocView_SetParagraphFormat(char* self, void* a2, unsigned long long a3, unsigned long long a4);  // 140e4fe00
extern "C" void GFxTextDocView_SetTextFormat(char* self, void* a2, unsigned long long a3, unsigned long long a4);  // 140e50030
extern "C" unsigned long long GFxTextEditorKit_GetCursorPos(char* a);  // 140e51d30
extern "C" char GFxTextEditorKit_SetCursorPos(char* self, unsigned long long cursor, bool notify);  // 140e536d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d89af0(GASFnCall* fnCall /* src: GUESS (medium) */) {
    void* obj = (void*)(*(int64_t*)&fnCall->ThisPtr);
    if (!obj)
        return;

    unsigned int type = (*(unsigned int (**)(void*))(*(void***)obj + 2))(obj);
    if (type != 4)
        return;

    char* raw = (char*)(*(int64_t*)&fnCall->ThisPtr);
    Struct_140d89af0_tf* tf = (Struct_140d89af0_tf*)(raw ? (raw - 0x98) : nullptr);

    void** pLock = (void**)tf->pLock;
    if (pLock && *pLock)
        return;

    if (fnCall->NArgs < 3)
        return;

    char* startArgument = GASFnCall_Arg((char*)fnCall, 0);
    double dStart = GASValue_ToNumber((Val*)startArgument, (char*)(*(void**)&fnCall->Env));

    char* endArgument = GASFnCall_Arg((char*)fnCall, 1);
    double dEnd = GASValue_ToNumber((Val*)endArgument, (char*)(*(void**)&fnCall->Env));

    long long env = (long long)(*(void**)&fnCall->Env);
    char* replaceArgument = GASFnCall_Arg((char*)fnCall, 2);

    long long strHolder;
    GASValue_ToStringImpl(replaceArgument, &strHolder, env, -1, 0);
    unsigned int repLen = GASString_GetLength(&strHolder);

    long long startIdx64 = dStart;
    long long endIdx64 = dEnd;
    unsigned int startIdx = startIdx64;
    unsigned int endIdx = endIdx64;

    if (dStart >= 0.0 && dEnd >= 0.0 && startIdx <= endIdx) {
        Struct_140d89af0_docView* docView = (Struct_140d89af0_docView*)tf->docView;
        unsigned long long curLen = StyledText_GetTextLength((unsigned long long*)docView->styledText);

        Struct_140d89af0_docView2* docView2 = (Struct_140d89af0_docView2*)tf->docView;
        unsigned long long startPos = startIdx;
        unsigned long long newLen = curLen + (unsigned long long)repLen - (unsigned long long)(endIdx - startIdx);
        unsigned long long* styledText = (unsigned long long*)docView2->styledText;

        unsigned long long fmt1 = 0;
        unsigned long long fmt2 = 0;

        if (startPos >= curLen) {
            fmt2 = styledText[7];
            fmt1 = ((unsigned long long*)docView2->styledText)[6];
        } else {
            GFxStyledText_GetTextAndParagraphFormat(styledText, &fmt2, &fmt1, startPos);
        }

        if (fmt2)
            ++*(int*)fmt2;
        if (fmt1)
            ++*(int*)fmt1;

        unsigned short stackBuf[1024];
        if (repLen < 0x400) {
            GUTF8Util_DecodeString(stackBuf, *(const char**)strHolder, -1);
            GDocView_ReplaceTextA((char*)tf->docView, stackBuf, startPos, endIdx, -1);
        } else {
            GMemoryHeap* heap = GMemory_pGlobalHeap;
            unsigned short* heapBuf = (unsigned short*)heap->vtbl->Alloc_A(heap, 2ULL * (repLen + 1), 0);
            GUTF8Util_DecodeString(heapBuf, *(const char**)strHolder, -1);
            GDocView_ReplaceTextA((char*)tf->docView, heapBuf, startPos, endIdx, -1);
            GMemoryHeap* heap2 = GMemory_pGlobalHeap;
            heap2->vtbl->Free(heap2, heapBuf);
        }

        Struct_140d89af0_docView3* docView3 = (Struct_140d89af0_docView3*)tf->docView;
        char* editorKit = docView3->editorKit;
        if (editorKit && GFxTextEditorKit_GetCursorPos(editorKit) > newLen) {
            Struct_140d89af0_docView4* docView4 = (Struct_140d89af0_docView4*)tf->docView;
            GFxTextEditorKit_SetCursorPos(docView4->editorKit, newLen, false);
        }

        unsigned int endNewPos = startIdx + repLen;
        if (fmt1) {
            GFxTextDocView_SetParagraphFormat((char*)tf->docView, (void*)fmt1, startPos, endNewPos);
        }
        if (fmt2) {
            GFxTextDocView_SetTextFormat((char*)tf->docView, (void*)fmt2, startPos, endNewPos);
            if (fmt2)
                GFxTextFormat_Release((char*)fmt2);
        }
        if (fmt1) {
            GFxTextParagraphFormat_Release((int*)fmt1);
        }

        Struct_140d89af0_dispObj* dispObj = (Struct_140d89af0_dispObj*)(*(char* (**)(char*))((void**)tf->vtbl + 21))((char*)tf);
        if (dispObj)
            dispObj->flags |= 0x400u;
    }

    Obj* sObj = (Obj*)strHolder;
    if ((((Struct_140d89af0_sObj*)sObj)->refCount)-- == 1)
        GASStringNode_ReleaseNode(sObj);
}
