// name: GFxLoadQueueEntryMT_LoadVars::GFxLoadQueueEntryMT_LoadVars  // src: SCALEFORM_SDK (called from a matched function 0.705, 2 matched callees agree; declared GFxLoadQueueEntryMT_LoadVars::GFxLoadQueueEntryMT_LoadVars(GFxLoadQueueEntry *,GFxMovieRoot *))
// sub_140d3e040: constructs object at a1 (vtable, source/owner pointers, lazy 0x98 and 0x48 sub-blocks), returns a1.
#include "types/GFxMovieRoot.h"
#include "types/GFxLoadVarsTask.h"
#include "types/GFxMovieDefImpl.h"
#include "types/GFxLoadQueueEntryMT_LoadVars.h"
#include <windows.h>
#include <intrin.h>
#include "types/GFxLoadStates.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d3e040_GMemory_pGlobalHeap: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d3e040_GMemory_pGlobalHeap {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50
};
}

namespace {
// Struct_140d3e040_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d3e040_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d3e040_ownerObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3e040_ownerObj {
    unsigned char _pad_0[0x10];
    unsigned long long urlString;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3e040_ownerObj) == 0x18, "Struct_140d3e040_ownerObj layout");
}

namespace {
// Struct_140d3e040_srcOwner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3e040_srcOwner {
    unsigned char _pad_0[0x28];
    unsigned long long ownerField;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140d3e040_srcOwner) == 0x30, "Struct_140d3e040_srcOwner layout");
}

namespace {
// Struct_140d3e040_obj48: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3e040_obj48 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int taskType;                 // 10  src: GUESS (low)
    unsigned int unk14;                 // 14
    void* loadStates;                        // 18  src: GUESS (medium)
    unsigned long long parentPath;           // 20  src: GUESS (medium)
    unsigned long long urlString;           // 28  src: GUESS (low)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140d3e040_obj48) == 0x48, "Struct_140d3e040_obj48 layout");
}

extern "C" char DAT_141a2ad70[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a2ad58[];
extern "C" char DAT_1418ef390[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" GFxLoadStates* GFxLoadStates_ctor_f71d0(void*, unsigned long long, void*, long long);  // 140df71d0
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" unsigned char StripFilenameFromPath(void* p);  // 140df2d50

typedef void* (*MMAllocFn)(void*, unsigned int, int);

extern "C" unsigned long long* sub_140d3e040(GFxLoadQueueEntryMT_LoadVars* self /* src: GUESS (high) */, Struct_140d3e040_ownerObj* ownerObj /* src: GUESS (low) */, unsigned long long sourceObj /* src: GUESS (medium) */) {
    unsigned long long keyStr;  // src: GUESS (medium)
    ((unsigned long long*)self)[3] = sourceObj;
    ((unsigned long long*)self)[4] = (unsigned long long)ownerObj;
    ((unsigned long long*)self)[1] = 0;
    ((unsigned long long*)self)[2] = 0;
    ((unsigned long long*)self)[0] = (unsigned long long)GFxLoadQueueEntryMT_LoadVars_vftable;
    ((unsigned long long*)self)[5] = 0;
    ((unsigned long long*)self)[6] = 0;
    MMAllocFn allocFn = *(MMAllocFn*)&((Struct_140d3e040_GMemory_pGlobalHeap*)(*(char**)GMemory_pGlobalHeap))->unk50[0];  // src: GUESS (medium)
    void* block98 = allocFn(GMemory_pGlobalHeap, 0x98, 0);  // src: GUESS (medium)
    unsigned long long subResult;  // src: GUESS (medium)
    if (block98) {
        GFxMovieRoot* srcObj = (GFxMovieRoot*)((unsigned long long*)self)[3];  // src: GUESS (medium)
        Struct_140d3e040_srcOwner* srcOwner = (Struct_140d3e040_srcOwner*)(char*)srcObj->pLevel0Def;  // src: GUESS (low)
        unsigned long long ownerField = srcOwner->ownerField;  // src: GUESS (low)
        char* srcSub = (char*)&srcObj->unk10;  // src: GUESS (low)
        void* (*getSubObj)(void*) = *(void* (**)(void*))(*(char**)srcSub);  // src: GUESS (low)
        void* subObj = getSubObj(srcSub);  // src: GUESS (low)
        subResult = (unsigned long long)GFxLoadStates_ctor_f71d0(block98, ownerField, subObj, 0);
    } else {
        subResult = 0;
    }
    void* oldSub = (void*)((unsigned long long*)self)[6];  // src: GUESS (medium)
    if (oldSub)
        RefCountImpl_Release(oldSub);
    ((unsigned long long*)self)[6] = subResult;
    GString_ctor_fc9d0(&keyStr);
    GFxMovieRoot* srcCopy = (GFxMovieRoot*)((unsigned long long*)self)[3];  // src: GUESS (medium)
    if (!(unsigned long long)srcCopy->pLevel0Movie || (BSFixedString_Set(&keyStr, (const char*)((void* (*)(GFxMovieDefImpl*))(*(const GFxMovieDefImpl_vtbl**)(void*)srcCopy->pLevel0Def)->vfC)((GFxMovieDefImpl*)(void*)srcCopy->pLevel0Def)),
                                                       !StripFilenameFromPath(&keyStr))) {
        GString_Clear(&keyStr);
    }
    MMAllocFn allocFn2 = *(MMAllocFn*)&((Struct_140d3e040_GMemory_pGlobalHeap*)(*(char**)GMemory_pGlobalHeap))->unk50[0];  // src: GUESS (medium)
    void* block48 = allocFn2(GMemory_pGlobalHeap, 0x48, 0);  // src: GUESS (medium)
    unsigned long long result48;  // src: GUESS (medium)
    if (block48) {
        Struct_140d3e040_obj48* obj48 = (Struct_140d3e040_obj48*)block48;  // src: GUESS (medium)
        void* prevSub = (void*)((unsigned long long*)self)[6];  // src: GUESS (medium)
        obj48->vtbl = GRefCountImplCore_vftable;
        *(void* volatile*)&obj48->vtbl = (void*)GFxTask_vftable;
        obj48->refCount = 1;
        obj48->taskType = 0x20001;
        obj48->vtbl = DAT_141a2ad58;
        obj48->unk14 = 0;
        if (prevSub)
            RefCountImpl_AddRef(prevSub);
        obj48->loadStates = prevSub;
        GString_ctor_fc640(&obj48->parentPath, &keyStr);
        GString_ctor_fc640(&obj48->urlString, &ownerObj->urlString);
        GString_ctor_fc9d0(&obj48->unk30);
        obj48->unk38 = 0;
        obj48->unk3C = 0;
        obj48->unk40 = 0;
        result48 = (unsigned long long)obj48;
    } else {
        result48 = 0;
    }
    GFxLoadVarsTask* oldSub5 = (GFxLoadVarsTask*)((unsigned long long*)self)[5];  // src: GUESS (medium)
    if (oldSub5)
        RefCountImpl_Release(oldSub5);
    ((unsigned long long*)self)[5] = result48;
    char* srcSub3 = (char*)&((GFxMovieRoot*)(((unsigned long long*)self)[3]))->unk10;  // src: GUESS (low)
    void* (*createFn)(void*, unsigned int) = *(void* (**)(void*, unsigned int))(*(char**)srcSub3 + 0x18);  // src: GUESS (low)
    void* created = createFn(srcSub3, 0x17);  // src: GUESS (low)
    void (*setFn)(void*, unsigned long long) = *(void (**)(void*, unsigned long long))(*(char**)created + 8);  // src: GUESS (low)
    setFn(created, ((unsigned long long*)self)[5]);
    RefCountImpl_Release(created);
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d3e040_xFFFFFFFFFFFFFFFCull*)(keyStr & 0xFFFFFFFFFFFFFFFCull))->refCount[0], -1) == 1) {
        // retail 0x140d3e1d4: rdx = ptr & ~3 (and rdx,-4) is the block passed to Free
        void (*freeFn)(void*, void*) = *(void (**)(void*, void*))(*(char**)GMemory_pGlobalHeap + 0x60);  // src: GUESS (medium)
        freeFn(GMemory_pGlobalHeap, (void*)(keyStr & 0xFFFFFFFFFFFFFFFCull));
    }
    return (unsigned long long*)self;
}
