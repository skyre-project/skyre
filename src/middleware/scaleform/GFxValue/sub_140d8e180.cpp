// name: GFxEditTextCharacter::~GFxEditTextCharacter  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.903, 5 matched callees agree; declared GFxEditTextCharacter::~GFxEditTextCharacter(void))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASStringNode.h"
#include "types/GVClass_141a29f00.h"
#include "types/Struct_140d8e180.h"
#include "types/GMemoryHeap.h"
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d8e180_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8e180_p {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d8e180_p) == 0xC, "Struct_140d8e180_p layout");
}

namespace {
// Struct_140d8e180_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8e180_v5 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d8e180_v5) == 0x18, "Struct_140d8e180_v5 layout");
}

namespace {
// Struct_140d8e180_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d8e180_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d8e180_v8) == 0x18, "Struct_140d8e180_v8 layout");
}

struct Obj;

extern "C" char DAT_141a2fd20[];
extern "C" char DAT_141a300d0[];
extern "C" char DAT_141a300e0[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GHashSetBase_dtor_8e070(void* a);  // 140d8e070
extern "C" void GFxTextDocView_Close(void* a);  // 140e48b30
extern "C" void GAutoPtr_GFxEditTextCharacter_CSSHolder_dtor(void* a);  // 140d8df70
extern "C" void GRefCountNTSImpl_Release(void* a);  // 140cf3270
extern "C" long long GFxASCharacter_dtor(GVClass_141a29f00* a);  // 140d30720
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

namespace {
__forceinline void mmfree(void* p) {
    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, p);
}
}

// teardown of object at a1: reset vtables, release owned members, tail-call base dtor
extern "C" long long sub_140d8e180(GFxEditTextCharacter* self) {
    void* unk1B8 = self->imageDescById;
    *(void**)self = DAT_141a2fd20;
    self->__vftable_GFxLogBase = DAT_141a300d0;
    self->unk98 = DAT_141a300e0;
    if (unk1B8) {
        GHashSetBase_dtor_8e070(unk1B8);
        mmfree(unk1B8);
    }
    void* unk118 = self->textDocView;
    self->imageDescById = 0;
    GFxTextDocView_Close(unk118);
    Struct_140d8e180* unk198 = (Struct_140d8e180*)self->shadowStyle;
    if (unk198) {
        mmfree(unk198->unk28);
        mmfree(unk198->unk10);
        Struct_140d8e180_v5* unk08 = (Struct_140d8e180_v5*)unk198->unk08;
        if (--unk08->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)unk08);
        mmfree(unk198);
    }
    char* unk1A0 = (char*)self->allowedCharRanges;
    if (unk1A0) {
        mmfree(*(void**)unk1A0);
        mmfree(unk1A0);
    }
    Struct_140d8e180_v8* unk1A8 = (Struct_140d8e180_v8*)self->textFieldObject;
    if (unk1A8) {
        int unk10 = unk1A8->refCount;
        if (unk10 & 0x3ffffff) {
            unk1A8->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)unk1A8);
        }
    }
    GRefCountImplCore_dtor_f3100(&self->documentListener);
    GAutoPtr_GFxEditTextCharacter_CSSHolder_dtor(&self->styleSheetHolder);
    Struct_140d8e180_p* p = (Struct_140d8e180_p*)((uintptr_t)self->originalText & ~(uintptr_t)3);
    if (_InterlockedExchangeAdd((volatile long*)&p->refCount, -1) == 1)
        mmfree(p);
    GASValue_dtor(&self->variableValue);
    GASStringNode* unk138 = (GASStringNode*)self->variableName;
    if (--unk138->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)unk138);
    void* documentView = self->textDocView;
    if (documentView)
        GRefCountNTSImpl_Release(documentView);
    return GFxASCharacter_dtor(self);
}
