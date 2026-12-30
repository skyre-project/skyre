// name: GASSelectionCtorFunction::GetFocusArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.725, 6 matched callees agree; declared void GASSelectionCtorFunction::GetFocusArray(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc4f80: populates and returns an AS3 Array of controller indices matching the target object.
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/GFxASCharacter.h"
#include "types/Struct_140d18bb0.h"
#include "types/GASFnCall.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140cf42d0.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dc4f80_movieRoot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc4f80_movieRoot {
    unsigned char _pad_0[0x2B4C];
    unsigned char focusGroupIndex;  // 2B4C  src: GUESS (medium)
};
}

namespace {
// Struct_140dc4f80_movieRoot_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dc4f80_movieRoot_el {
    unsigned char unk00[0x50];  // 00
};
}

namespace {
// Struct_140dc4f80_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc4f80_v8 {
    unsigned char _pad_0[0x70];
    void* elements;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    unsigned long long elementCapacity;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc4f80_v8) == 0x88, "Struct_140dc4f80_v8 layout");
}

namespace {
// Struct_140dc4f80_cf0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc4f80_cf0 {
    unsigned char _pad_0[0x20];
    unsigned char arrayClassName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140dc4f80_cf0) == 0x28, "Struct_140dc4f80_cf0 layout");
}

namespace {
// Struct_140dc4f80_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc4f80_v6 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140dc4f80_v6) == 0xC, "Struct_140dc4f80_v6 layout");
}

namespace {
// Struct_140dc4f80_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc4f80_v14 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc4f80_v14) == 0xC, "Struct_140dc4f80_v14 layout");
}

namespace {
// Struct_140dc4f80_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc4f80_v16 {
    int refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* character;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc4f80_v16) == 0x10, "Struct_140dc4f80_v16 layout");
}

namespace {
struct ValueBox {
    unsigned char type;
    char pad[7];
    unsigned int val;
    char tail[0x14];
};
}

extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void* GASFnCall_Arg(char* self, unsigned int idx);  // 140d0c7f0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GASValue_SetAsObject(char* var, char* obj);  // 140d0d6d0
extern "C" GFxASCharacter* GASValue_ToASCharacter(char* v, void* x);  // 140d0dda0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" long long GASArrayObject_PushBack_6cd40(Struct_140cf42d0* self, char* value);  // 140d6cd40
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dc4f80(GASFnCall* fnCall) {
    Struct_140d18bb0* resultHolder = (Struct_140d18bb0*)(*(int64_t*)&fnCall->Result);
    GASValue_DropRefs((unsigned char*)resultHolder);
    resultHolder->valueType = 1;
    GASEnvironment* environment = (GASEnvironment*)(*(void**)&fnCall->Env);
    if (!environment)
        return;
    GASGlobalContext* f0 = environment->StringContext_pContext;
    if (*(uint8_t*)&f0->GFxExtensions != 1 || fnCall->NArgs < 1)
        return;

    char* argumentSlot = (char*)GASFnCall_Arg((char*)fnCall, 0);
    GFxASCharacter* asCharacter = GASValue_ToASCharacter(argumentSlot, environment);
    if (asCharacter)
        ++asCharacter->RefCount;

    GASEnvironment* c30 = (GASEnvironment*)(*(void**)&fnCall->Env);
    GASGlobalContext* cf0 = c30->StringContext_pContext;
    GASObject* object = GASEnvironment_OperatorNew_2c5e0(c30, (char*)(void*)cf0->pGlobal, ((Struct_140dc4f80_cf0*)cf0)->arrayClassName, 0, 0xFFFFFFFF);
    if ((((Struct_140dc4f80_v8*)object)->elementCapacity) < 4) {
        void* unk70 = (((Struct_140dc4f80_v8*)object)->elements);
        void* heap = GMemory_pGlobalHeap;
        void* newData;
        if (unk70) {
            newData = ((GMemoryHeap*)heap)->vtbl->Realloc((GMemoryHeap*)heap, unk70, 0x20);
        } else {
            int allocationInfo = 2;
            newData = ((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, (char*)&(((Struct_140dc4f80_v8*)object)->elements), 0x20, &allocationInfo);
        }
        (((Struct_140dc4f80_v8*)object)->elements) = newData;
        ((Struct_140dc4f80_v8*)object)->elementCapacity = 4;
    }

    unsigned int index = 0;
    int64_t innerIndex = 0;
    auto getVM = (char* (*)(char*))(&GASEnvironment_GetMovieRoot);
    do {
        char* movieRoot = getVM((char*)(*(void**)&fnCall->Env));
        Struct_140dc4f80_v14* focusedCharacter = nullptr;
        uint64_t idx = ((Struct_140dc4f80_movieRoot*)((char*)movieRoot + innerIndex))->focusGroupIndex + 0x7B;
        char** focusedSlot = (char**)&((Struct_140dc4f80_movieRoot_el*)movieRoot)[idx];
        Struct_140dc4f80_v16* focusedProxy = (Struct_140dc4f80_v16*)*focusedSlot;
        if (focusedProxy) {
            char* unk08 = (char*)focusedProxy->character;
            if (unk08) {
                focusedCharacter = (Struct_140dc4f80_v14*)unk08;
                ++focusedCharacter->refCount;
                ++focusedCharacter->refCount;
                GRefCountNTSImpl_Release(focusedCharacter);
            } else {
                if (--focusedProxy->refCount == 0) {
                    void* heap = GMemory_pGlobalHeap;
                    ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, focusedProxy);
                }
                *focusedSlot = nullptr;
            }
        }
        if ((char*)focusedCharacter == (char*)asCharacter) {
            ValueBox valueBox;
            valueBox.type = 4;
            valueBox.val = index;
            GASArrayObject_PushBack_6cd40((Struct_140cf42d0*)object, (char*)&valueBox);
            GASValue_dtor((char*)&valueBox);
        }
        if (focusedCharacter)
            GRefCountNTSImpl_Release(focusedCharacter);
        ++index;
        ++innerIndex;
    } while (index < 4);

    GASValue_SetAsObject((char*)(*(int64_t*)&fnCall->Result), (char*)object);
    if (object) {
        int refCount = object->RefCount;
        if ((refCount & 0x3FFFFFF) != 0) {
            object->RefCount = refCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
    if (asCharacter)
        GRefCountNTSImpl_Release(asCharacter);
}
