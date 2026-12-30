// name: GFxMovieRoot::ShutdownTimers  // src: GUESS (confidence: medium) (clears every interval timer, drops them and empties the list)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d537c0: iterate a1's 0x2628 array (count at 0x2630), release each entry's refs and vtable-free it, then tail-call sub_140d452f0.
#include "types/GFxMovieRoot.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d537c0_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d537c0_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d537c0_v12) == 0x18, "Struct_140d537c0_v12 layout");
}

namespace {
// Struct_140d537c0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d537c0_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d537c0_v15) == 0x18, "Struct_140d537c0_v15 layout");
}

namespace {
// Struct_140d537c0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d537c0_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d537c0_v6) == 0x18, "Struct_140d537c0_v6 layout");
}

namespace {
// Struct_140d537c0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d537c0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d537c0_v9) == 0x18, "Struct_140d537c0_v9 layout");
}

namespace {
// Struct_140d537c0_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d537c0_v4 {
    void* function;                        // 00  src: GUESS (low)
    void* targetObject;                        // 08  src: GUESS (low)
    unsigned char refFlags;                // 10  src: GUESS (low)
    unsigned char _pad_11[0x7];
    void* localFrame;                        // 18  src: GUESS (low)
    void* unk20;                        // 20
    void* methodName;                        // 28  src: GUESS (medium)
    unsigned char arguments[0x30];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* characterHandle;                        // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d537c0_v4) == 0x68, "Struct_140d537c0_v4 layout");
}

struct Obj;

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GFxCharacterHandle_dtor(char* p);  // 140d30920
extern "C" void GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* p);  // 140d3f180
extern "C" __int64 GArrayBase_GArrayData_GFxASCharacter_Clear(void* p);  // 140d452f0
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" __int64 sub_140d537c0(GFxMovieRoot* self) {
    unsigned long long unk2630 = self->IntervalTimers_Size;
    for (unsigned long long i = 0; i < unk2630; ++i) {
        Struct_140d537c0_v4* object = (Struct_140d537c0_v4*)((char**)self->IntervalTimers)[i];
        if (object) {
            int* unk60 = (int*)object->characterHandle;
            if (unk60) {
                if ((int)--*unk60 <= 0) {
                    GFxCharacterHandle_dtor((char*)unk60);
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk60);
                }
            }
            GArray_GASValue_2_GArrayDefaultPolicy_dtor(&object->arguments);
            Struct_140d537c0_v6* unk28 = (Struct_140d537c0_v6*)object->methodName;
            int old6 = unk28->refCount;
            unk28->refCount = old6 - 1;
            if (old6 == 1)
                GASStringNode_ReleaseNode((Obj*)unk28);
            int* unk20 = (int*)object->unk20;
            if (unk20) {
                int old8 = *unk20;
                *unk20 = old8 - 1;
                if (old8 == 1)
                    GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, unk20);
            }
            Struct_140d537c0_v9* unk18 = (Struct_140d537c0_v9*)object->localFrame;
            if (unk18) {
                int unk10 = unk18->refCount;
                if ((unk10 & 0x3FFFFFF) != 0) {
                    unk18->refCount = unk10 - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)unk18);
                }
            }
            unsigned char refFlags = object->refFlags;
            if ((refFlags & 2) == 0) {
                Struct_140d537c0_v12* unk00 = (Struct_140d537c0_v12*)object->function;
                if (unk00) {
                    int unk10 = unk00->refCount;
                    if ((unk10 & 0x3FFFFFF) != 0) {
                        unk00->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)unk00);
                        refFlags = object->refFlags;
                    }
                }
            }
            object->function = 0;
            if ((refFlags & 1) == 0) {
                Struct_140d537c0_v15* unk08 = (Struct_140d537c0_v15*)object->targetObject;
                if (unk08) {
                    int unk10 = unk08->refCount;
                    if ((unk10 & 0x3FFFFFF) != 0) {
                        unk08->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)unk08);
                    }
                }
            }
            object->targetObject = 0;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
        }
    }
    return GArrayBase_GArrayData_GFxASCharacter_Clear(&self->IntervalTimers);
}
