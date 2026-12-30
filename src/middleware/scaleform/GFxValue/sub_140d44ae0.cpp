// name: GFxSwfEvent::AttachTo  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.800, 4 matched callees agree; declared void GFxSwfEvent::AttachTo(GFxASCharacter *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d44ae0 -- GFx: build a loaded-resource wrapper for the non-empty name at a1+0x10 (record: +0x10 name block,
// +0x18 length) using the movie root of a2 (vfunc +0xe0), put it in a temporary smart-pointer pair, hand it to
// sub_140d37170(a2, a1, &tmp) and release everything.  Kind code *(int*)a1 in {1, 4, 0x200, 0x40000} selects mode 4,
// anything else mode 3.  (a1's name block must be non-null with length >= 1 and a non-NUL first character.)
#include "types/GRefCountBaseGC_323.h"
#include "types/GASActionBufferData.h"
#include "types/GFxASCharacter.h"
#include "types/GFxSwfEvent.h"
#include "types/GASEnvironment.h"
#include "types/GASActionBuffer.h"

namespace {
// Struct_140d44ae0_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d44ae0_unkF0 {
    unsigned char _pad_0[0x520];
    char* heap;  // 520  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d44ae0_unkF0) == 0x528, "Struct_140d44ae0_unkF0 layout");
}

namespace {
// Struct_140d44ae0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d44ae0_a1 {
    int unk00;  // 00
    unsigned char _pad_4[0xC];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140d44ae0_a1) == 0x18, "Struct_140d44ae0_a1 layout");
}

namespace {
// Struct_140d44ae0_name: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d44ae0_name {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140d44ae0_name) == 0x20, "Struct_140d44ae0_name layout");
}
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char* GASAsFunctionObject_ctor(char* self, GASEnvironment* environment, char* actionBuffer, int start, int length, unsigned long long* pwithStack, int execType);  // 140d15e20
extern "C" GASActionBuffer* GASActionBuffer_ctor(char* self, void** stringContext, char* pbufferData);  // 140d1c1c0
extern "C" __int64 GFxASCharacter_SetClipEventHandlers(__int64 self, unsigned int* event, __int64 action);  // 140d37170
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

namespace {
// One stack object (rsp+0x40..0x50): a pair of ref-counted pointers plus a flag byte, passed to sub_140d0baa0 as &obj.
struct RefPair {
    long long first;
    long long second;
    unsigned char flags;
};

inline void ReleaseMasked(long long p) {
    if (p) {
        int rc = ((GRefCountBaseGC_323*)p)->RefCount;
        if ((rc & 0x3ffffff) != 0) {
            ((GRefCountBaseGC_323*)p)->RefCount = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)p);
        }
    }
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d44ae0(GFxSwfEvent* self, GFxASCharacter* ch) {
    GASActionBufferData* name = self->pActionOpData;
    if (!name) return;
    if (name->BufferLen < 1) return;
    if (*(char*)name->pBuffer == 0) return;

    GASEnvironment* actionBuffer = (GASEnvironment*)((char* (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)ch)->vf1C)(ch);
    char* heap = ((Struct_140d44ae0_unkF0*)(*(int64_t*)&actionBuffer->StringContext_pContext))->heap;
    char* actionMem = (*(char* (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0x40, 0);
    char* actionBufRef = actionMem ? (char*)GASActionBuffer_ctor(actionMem, (void**)&actionBuffer->StringContext_pContext, (char*)self->pActionOpData) : (char*)0;

    int mode;
    int kind = (*(int*)self);
    if (kind == 1 || kind == 4 || kind == 0x200) {
        mode = 4;
    } else {
        mode = 3;
        if (kind == 0x40000) mode = 4;
    }
    char* asFunctionObject = (*(char* (**)(char*, int, int))(*(char**)heap + 0x50))(heap, 0xd0, 0);
    if (asFunctionObject) asFunctionObject = GASAsFunctionObject_ctor(asFunctionObject, actionBuffer, actionBufRef, 0, (self->pActionOpData->BufferLen), 0, mode);

    RefPair obj;
    obj.flags = 0;
    obj.first = (long long)asFunctionObject;
    obj.second = 0;
    unsigned char method[40];
    GASValue_ctor_0baa0(method, &obj.first);
    if ((obj.flags & 2) == 0) ReleaseMasked(obj.first);
    obj.first = 0;
    if ((obj.flags & 1) == 0) ReleaseMasked(obj.second);

    GFxASCharacter_SetClipEventHandlers((__int64)ch, (unsigned int*)self, (__int64)method);
    GASValue_dtor((char*)method);
    if (actionBufRef) GRefCountNTSImpl_Release(actionBufRef);
}
