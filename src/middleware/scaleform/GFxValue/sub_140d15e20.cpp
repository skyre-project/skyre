// name: GASAsFunctionObject::GASAsFunctionObject  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared GASAsFunctionObject::GASAsFunctionObject(GASEnvironment *,GASActionBuffer *,unsigned int,unsigned int,GArrayLH_POD<GASWithStackEntry,323,GArrayDefaultPolicy> const *,GASActionBuffer::ExecuteType))
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructor-style init: sets vtables and fields, copies a 16-byte array, and refreshes the cached pointer at +0x68/+0x70.
#include "types/GFxCharacterHandle.h"
#include "types/GASObject.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d15e20.h"
#include "types/GASEnvironment.h"
#include "types/GASActionBuffer.h"
#include "types/GMemoryHeap.h"
#include "types/GASAsFunctionObject.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d15e20_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d15e20_unkF0 {
    unsigned char _pad_0[0x10];
    char* emptyString;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d15e20_unkF0) == 0x18, "Struct_140d15e20_unkF0 layout");
}

namespace {
// Struct_140d15e20_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d15e20_a6 {
    void* entries;                        // 00  src: GUESS (medium)
    unsigned long long count;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d15e20_a6) == 0x10, "Struct_140d15e20_a6 layout");
}

struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void** GASObject_ctor_10f50(GASObject* self, GASEnvironment* ctx);  // 140d10f50
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" GFxCharacterHandle* GFxASCharacter_CreateCharacterHandle(GFxASCharacter* p);  // 140d31c90
extern "C" void GArrayDataBase_Reserve_175c0(void* a, void* b, unsigned long long n);  // 140d175c0
extern "C" char DAT_141a289a0[];
extern "C" char DAT_141a28a28[];
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASAsFunctionObject* sub_140d15e20(GASAsFunctionObject* self, GASEnvironment* environment, GASActionBuffer* actionBuffer, int start, int length, Struct_140d15e20_a6* pwithStack, int execType) {
    unsigned long long index;
    unsigned long long unk08;
    unsigned long long unk90;
    unsigned long long reserveCount;
    Struct_140d15e20* unk10;
    int refCount;
    GFxASCharacter* asCharacter;
    int* characterHandle;
    int* targetHandle;

    GASObject_ctor_10f50(self, environment);
    index = 0;
    *(void**)self = DAT_141a289a0;
    self->objectInterfaceVtable = DAT_141a28a28;
    self->pMovieRoot = 0;
    self->TargetHandle = 0;
    if (actionBuffer)
        ++actionBuffer->RefCount;
    self->pActionBuffer = actionBuffer;
    self->WithStack = 0;
    self->WithStack_Size = 0;
    self->WithStack_Policy_Capacity = 0;
    self->StartPc = start;
    self->Length = length;
    unk10 = (Struct_140d15e20*)((Struct_140d15e20_unkF0*)(*(int64_t*)&environment->StringContext_pContext))->emptyString;
    ++unk10->refCount;
    self->Args = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unkB8 = 0;
    self->functionName = unk10;
    refCount = unk10->refCount;
    unk10->refCount = refCount;
    if (!refCount)
        GASStringNode_ReleaseNode((Obj*)unk10);
    self->Function2Flags = 0;
    self->ExecType = execType;
    self->LocalRegisterCount = 0;
    if (pwithStack) {
        unk08 = pwithStack->count;
        unk90 = (unsigned long long)self->WithStack_Policy_Capacity;
        if (unk08 >= (unsigned long long)self->WithStack_Size) {
            if (unk08 < unk90)
                goto LABEL_12;
            reserveCount = unk08 + (unk08 >> 2);
        } else {
            if (unk08 >= (unk90 >> 1))
                goto LABEL_12;
            reserveCount = unk08;
        }
        GArrayDataBase_Reserve_175c0(&self->WithStack, &self->WithStack, reserveCount);
    LABEL_12:
        *(unsigned long long*)&self->WithStack_Size = unk08;
        if (unk08) {
            unsigned long long off = 0;
            do {
                off += 0x10;
                ++index;
                _mm_storeu_ps((float*)((char*)self->WithStack + off - 0x10),
                              _mm_loadu_ps((float*)((char*)pwithStack->entries + off - 0x10)));
            } while (index < (unsigned long long)self->WithStack_Size);
        }
    }
    if ((unsigned)(execType - 3) > 1) {
        asCharacter = (GFxASCharacter*)(*(void**)&environment->Target);
        characterHandle = (int*)asCharacter->pNameHandle;
        if (characterHandle || (characterHandle = (int*)GFxASCharacter_CreateCharacterHandle(asCharacter)) != 0)
            ++*characterHandle;
        targetHandle = (int*)self->TargetHandle;
        if (targetHandle) {
            if ((int)--*targetHandle <= 0) {
                GFxCharacterHandle_dtor((char*)targetHandle);
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, targetHandle);
            }
        }
        *(void**)&self->TargetHandle = characterHandle;
        *(void**)&self->pMovieRoot = (void*)((long long (*)(GFxASCharacter*))(*(const GFxASCharacter_vtbl**)asCharacter)->vf15)(asCharacter);
    }
    return self;
}
