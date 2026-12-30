// name: GFxEditTextCharacter::GFxEditTextCharacter  // src: SCALEFORM_SDK (called from a matched function 0.737, 9 matched callees agree; declared GFxEditTextCharacter::GFxEditTextCharacter(GFxEditTextCharacterDef *,GFxMovieDefImpl *,GFxASCharacter *,GFxResourceId))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d8d660: Scaleform GFx display-object (character) constructor. Runs the base constructor
// sub_140d302f0, installs the vtables (+0x00, +0x18, +0x98, ref-count sub-object at +0x180), interns the
// instance name, creates the 0x1d0-byte AS-side object through sub_140e474a0 and wires it up from the
// placement record a2 (flags word at +0x70). Returns a1.
#include "types/GASStringNode.h"
#include "types/GFxMovieDefImpl.h"
#include "types/Struct_140d8f0a0.h"
#include "types/GFxValueStorage.h"
#include "types/Struct_140d8d660.h"
#include "types/GFxTextDocView.h"
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>

namespace {
// Struct_140d8d660_unk118_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8d660_unk118_b {
    unsigned char _pad_0[0x10];
    long long pDocument;  // 10  src: GUESS (low) (field of GFxTextDocView)
};
}

namespace {
// Struct_140d8d660_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d8d660_x10 {
    unsigned char _pad_0[0x40];
    unsigned char documentFlags;  // 40  src: GUESS (low)
};
}

namespace {
// Struct_140d8d660_unk118: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140d8d660_unk118 {
    unsigned char _pad_0[0x10];
    long long pDocument;  // 10  src: GUESS (low) (field of GFxTextDocView)
    unsigned char _pad_18[0x168];
    long long pEditorKit;  // 180  src: GUESS (low) (field of GFxTextDocView)
    unsigned char _pad_188[0x3E];
    unsigned char Flags;  // 1C6  src: GUESS (low) (field of GFxTextDocView)
};
}

namespace {
// Struct_GFxEditTextCharacter_unk110: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_GFxEditTextCharacter_unk110 {
    unsigned char _pad_0[0x70];
    unsigned short unk70;  // 70
};
}

namespace {
// Struct_140d8d660_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8d660_unkF0 {
    unsigned char _pad_0[0x4F8];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d8d660_unkF0) == 0x500, "Struct_140d8d660_unkF0 layout");
}

namespace {
// Struct_140d8d660_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8d660_unk10 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d8d660_unk10) == 0x20, "Struct_140d8d660_unk10 layout");
}

namespace {
// Struct_140d8d660_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8d660_a1 {
    unsigned char _pad_0[0x12F];
    unsigned char backgroundAlpha;  // 12F  src: GUESS (low)
    unsigned char _pad_130[0x3];
    unsigned char borderAlpha;  // 133  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8d660_a1) == 0x134, "Struct_140d8d660_a1 layout");
}

namespace {
// Struct_140d8d660_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d8d660_a2 {
    unsigned char _pad_0[0x34];
    unsigned char textRect[0x4];  // 34  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8d660_a2) == 0x38, "Struct_140d8d660_a2 layout");
}

namespace {
// Struct_140d8d660_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8d660_v10 {
    unsigned char _pad_0[0xF0];
    Struct_140d8d660_unkF0* StringContext_pContext;  // F0  src: GUESS (low) (field of GASEnvironment)
};
static_assert(sizeof(Struct_140d8d660_v10) == 0xF8, "Struct_140d8d660_v10 layout");
}

namespace {
// Struct_140d8d660_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8d660_v12 {
    unsigned char _pad_0[0x10];
    Struct_140d8d660_unk10* stateBag;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8d660_v12) == 0x18, "Struct_140d8d660_v12 layout");
}

namespace {
// Struct_140d8d660_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8d660_v13 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_140d8d660_v13) == 0x1C, "Struct_140d8d660_v13 layout");
}

namespace {
// Struct_140d8d660_v20: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8d660_v20 {
    unsigned char _pad_0[0x38];
    long long heap;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8d660_v20) == 0x40, "Struct_140d8d660_v20 layout");
}

namespace {
// Struct_140d8d660_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8d660_v23 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8d660_v23) == 0x14, "Struct_140d8d660_v23 layout");
}

namespace {
// Struct_140d8d660_v30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8d660_v30 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8d660_v30) == 0xC, "Struct_140d8d660_v30 layout");
}

namespace {
// Struct_140d8d660_v41: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8d660_v41 {
    unsigned char _pad_0[0x88];
    unsigned char editorFlags;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8d660_v41) == 0x89, "Struct_140d8d660_v41 layout");
}

extern "C" {
void GFxASCharacter_ctor(char* a1, long long a3, long long a4, int* init);
long long GASStringManager_CreateStringNode_0a130(long long strMgr, const char* name, unsigned long long hash);
void GStringLH_ctor_fd1b0(void* p);
void RefCountImpl_Release(void* p);
void GRefCountNTSImpl_Release(void* p);
void GRefCountBaseGC_323_ReleaseInternal(void* p);
long long GFxCharacter_GetASEnvironment(char* a1);
long long GFxASCharacter_GetGC(char* a1);
long long GFxMovieRoot_GetCachedLog(char* a1);
long long GASGlobalContext_GetActualPrototype(long long a, long long b, unsigned c);
void GASAsBroadcaster_InitializeInstance_b96b0(long long a, char* b);
void GASAsBroadcaster_AddListener(long long a, char* b, char* c);
long long sub_140d48da0(long long a);
long long GFxTextDocView_ctor(long long mem, long long a, long long b, long long c);
void Scaleform_Render_Text_DocView_SetViewRect(long long obj, char* rec, int flag);
void GDocView_SetAutoSizeX(long long obj);
void GDocView_SetAutoSizeY(long long obj);
void GFxTextDocView_SetWordWrap(long long obj);
void GFxEditTextCharacter_SetInitialFormatsAsDefault(char* a1);
void GFxEditTextCharacter_CreateEditorKit(char* a1);
extern char vtbl_141a2fd20[];
extern char vtbl_141a300d0[];
extern char vtbl_141a300e0[];
extern char vtbl_1418ef390[];
extern char vtbl_141a2fcd0[];
}

typedef long long (*VFn0)(long long);
typedef long long (*VFn1)(long long, long long);
typedef long long (*AllocFn)(long long heap, unsigned size, unsigned align);

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GFxEditTextCharacter* sub_140d8d660(GFxEditTextCharacter* self, Struct_140d8d660* object /* src: GUESS (low) */, GFxMovieDefImpl* pbindingDefImpl, long long pparent, int* characterId /* src: GUESS (medium) */) {
    int init = *characterId;
    int init2 = init;
    GFxASCharacter_ctor((char*)self, (long long)pbindingDefImpl, pparent, &init2);
    self->textDefinition = object;
    *(char**)self = vtbl_141a2fd20;
    GFxTextDocView* textDocView = 0;
    self->__vftable_GFxLogBase = vtbl_141a300d0;
    self->unk98 = vtbl_141a300e0;
    self->textDocView = 0;
    Struct_140d8d660_v10* parentEnvironment = (Struct_140d8d660_v10*)(*(VFn0*)(*(char**)pparent + 0xE0))(pparent);
    unsigned long long nameRec = object->unk68 & 0xFFFFFFFFFFFFFFFCull;
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_0a130(parentEnvironment->StringContext_pContext->unk4F8, (const char*)(nameRec + 0xC),
                                                                                        *(unsigned long long*)nameRec & 0x7FFFFFFFFFFFFFFFll);
    self->variableName = stringNode;
    ++stringNode->RefCount;
    self->variableValue = 0;
    GStringLH_ctor_fd1b0(&self->originalText);
    self->styleSheetHolder = 0;
    self->unk178 = 1;
    self->documentListener = vtbl_1418ef390;
    _ReadWriteBarrier();
    self->unk188 = 1;
    self->documentListener = vtbl_141a2fcd0;
    self->listenerEventMask = 0xE;
    Struct_140d8d660_v12* movieRoot = (Struct_140d8d660_v12*)(*(VFn0*)(*(char**)self + 0xA8))((long long)self);
    Struct_140d8d660_v13* textClipboard = (Struct_140d8d660_v13*)(*(VFn1*)(movieRoot->stateBag)->unk18)((long long)&movieRoot->stateBag, 3);
    if (textClipboard) {
        if (textClipboard->unk18)
            self->listenerEventMask |= 1;
        RefCountImpl_Release(textClipboard);
    }
    self->textFieldObject = 0;
    self->imageDescById = 0;
    long long resourceTable = (long long)pbindingDefImpl->pBindData + 0x30;
    self->textFieldFlags = 0;
    *(long long*)&self->resourceBinding = resourceTable;
    self->focusedController = -1;
    self->unk128 = object->unk74;
    unsigned short unk70 = object->textFieldFlags;
    short unk160 = 4 * ((unk70 >> 2) & 1);
    self->textFieldFlags = unk160;
    short newFlags = unk160 | 2;
    bool isSelectable = (*(unsigned char*)&object->textFieldFlags >> 7) == 0;
    self->shadowStyle = 0;
    self->allowedCharRanges = 0;
    if (isSelectable)
        newFlags = unk160;
    self->textFieldFlags = newFlags | 0x80;
    self->unk12C = 0x00FFFFFF;
    self->unk130 = 0;
    if ((*(unsigned char*)&object->textFieldFlags & 0x40) != 0) {
        ((Struct_140d8d660_a1*)self)->backgroundAlpha = 0xFF;
        ((Struct_140d8d660_a1*)self)->borderAlpha = 0xFF;
    }
    Struct_140d8d660_v20* parentCharacter = (Struct_140d8d660_v20*)(*(VFn0*)(*(char**)pparent + 0xA8))(pparent);
    long long asEnvironment = GFxCharacter_GetASEnvironment((char*)self);
    long long globalContext = GFxASCharacter_GetGC((char*)self);
    Struct_140d8d660_v23* actualPrototype = (Struct_140d8d660_v23*)GASGlobalContext_GetActualPrototype(globalContext, asEnvironment, 0xA);
    long long savedActualPrototype = (long long)actualPrototype;
    if (actualPrototype)
        actualPrototype->refCount = (actualPrototype->refCount + 1) & 0x8FFFFFFF;
    GFxValueStorage* unkA8 = (GFxValueStorage*)self->prototype;
    if (unkA8) {
        int valueType = unkA8->valueType;
        if ((valueType & 0x3FFFFFF) != 0) {
            unkA8->valueType = valueType - 1;
            GRefCountBaseGC_323_ReleaseInternal(unkA8);
        }
    }
    *(long long*)&self->prototype = savedActualPrototype;
    long long ownerEnvironment = (*(VFn0*)(*(char**)pparent + 0xE0))(pparent);
    GASAsBroadcaster_InitializeInstance_b96b0(ownerEnvironment + 0xF0, (char*)&self->unk98);
    long long environment = (*(VFn0*)(*(char**)pparent + 0xE0))(pparent);
    GASAsBroadcaster_AddListener(environment, (char*)&self->unk98, (char*)&self->unk98);
    Struct_140d8d660_v30* pallocator = (Struct_140d8d660_v30*)sub_140d48da0((long long)parentCharacter);
    if (pallocator)
        ++pallocator->refCount;
    long long heap = parentCharacter->heap;
    long long docViewMem = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x1D0, 0);
    if (docViewMem) {
        long long cachedLog = GFxMovieRoot_GetCachedLog((char*)self);
        long long pfontMgr = (*(VFn0*)(*(char**)pparent + 0xC0))(pparent);
        textDocView = (GFxTextDocView*)GFxTextDocView_ctor(docViewMem, (long long)pallocator, pfontMgr, cachedLog);
    }
    Struct_140d8f0a0* unk118 = (Struct_140d8f0a0*)self->textDocView;
    if (unk118)
        GRefCountNTSImpl_Release(unk118);
    self->textDocView = textDocView;
    if ((unsigned long long)self != 0xFFFFFFFFFFFFFE80ull)
        ++self->unk188;
    long long documentListener = (long long)textDocView->pDocumentListener;
    if (documentListener)
        GRefCountNTSImpl_Release((void*)documentListener);
    *(void**)&textDocView->pDocumentListener = &self->documentListener;
    ((Struct_140d8d660_x10*)(((Struct_140d8d660_unk118_b*)self->textDocView)->pDocument))->documentFlags |= 2;
    GFxEditTextCharacter_SetInitialFormatsAsDefault((char*)self);
    int unk4C = object->unk4C;
    if (unk4C > 0)
        *(int*)((long long)self->textDocView + 0x170) = unk4C;
    Scaleform_Render_Text_DocView_SetViewRect((long long)self->textDocView, (char*)((Struct_140d8d660_a2*)object)->textRect, 1);
    short definitionFlags = object->textFieldFlags;
    if ((definitionFlags & 0x100) != 0) {
        ((Struct_140d8d660_unk118*)self->textDocView)->Flags |= 0x20;
        ((Struct_140d8d660_unk118*)self->textDocView)->Flags |= 0x40;
        definitionFlags = object->textFieldFlags;
    }
    Struct_140d8f0a0* documentView = (Struct_140d8f0a0*)self->textDocView;
    if ((definitionFlags & 2) != 0)
        documentView->unk1C6 |= 4;
    else
        documentView->unk1C6 &= ~4;
    short reloadedFlags = object->textFieldFlags;
    bool isMultiline = (reloadedFlags & 0x10) != 0;
    if ((reloadedFlags & 0x10) != 0 && (reloadedFlags & 3) != 3)
        GDocView_SetAutoSizeX((long long)self->textDocView);
    if (isMultiline)
        GDocView_SetAutoSizeY((long long)self->textDocView);
    if ((*(unsigned char*)&object->textFieldFlags & 1) != 0)
        GFxTextDocView_SetWordWrap((long long)self->textDocView);
    if ((*(unsigned char*)&self->textFieldFlags & 4) != 0)
        *(unsigned char*)((long long)self->textDocView + 0x1C6) |= 0x10;
    if ((((Struct_GFxEditTextCharacter_unk110*)self->textDefinition)->unk70 & 0x400) != 0)
        *(unsigned char*)((long long)self->textDocView + 0x1C6) |= 0x40;
    Struct_140d8d660_v41* documentText = (Struct_140d8d660_v41*)((Struct_140d8d660_unk118*)self->textDocView)->pEditorKit;
    short unk88;
    if (documentText)
        unk88 = documentText->editorFlags;
    else
        unk88 = ((Struct_GFxEditTextCharacter_unk110*)self->textDefinition)->unk70 >> 3;
    if ((unk88 & 1) == 0 || (*(unsigned char*)&((Struct_GFxEditTextCharacter_unk110*)self->textDefinition)->unk70 & 0x20) != 0)
        GFxEditTextCharacter_CreateEditorKit((char*)self);
    if (pallocator)
        GRefCountNTSImpl_Release(pallocator);
    return self;
}
