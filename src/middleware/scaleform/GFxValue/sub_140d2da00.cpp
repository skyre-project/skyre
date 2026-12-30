// name: GASEnvironment_Reset  // src: GUESS (confidence: low) (empties the value stack down to its first page and clears the two flags)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2da00: container teardown/reset (block-list release, free-list rebuild, byte flags clear).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d2da00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2da00_v6 {
    unsigned char firstValueType;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x3FF];
    unsigned char pageEnd[0x8];  // 400  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2da00_v6) == 0x408, "Struct_140d2da00_v6 layout");
}

namespace {
// Struct_140d2da00_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2da00_v18 {
    unsigned char _pad_0[0x100];
    unsigned char pageEnd[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2da00_v18) == 0x108, "Struct_140d2da00_v18 layout");
}

namespace {
// Struct_140d2da00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2da00_a1 {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    void* pageStart;                        // 18  src: GUESS (medium)
    void* pageEnd;                        // 20  src: GUESS (medium)
    void* prevPageTop;                        // 28  src: GUESS (low)
    void* pages;                        // 30  src: GUESS (medium)
    long long pageCount;                    // 38  src: GUESS (medium)
    unsigned char _pad_40[0x10];
    unsigned char globalRegisters[0x80];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char localRegisters[0x8];           // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long registerCount;                    // D8  src: GUESS (medium)
    long long registerCapacity;                    // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x18];
    void* callStackTop;                       // 100  src: GUESS (medium)
    void* callPageStart;                       // 108  src: GUESS (medium)
    void* callPageEnd;                       // 110  src: GUESS (medium)
    void* callPrevPageTop;                       // 118  src: GUESS (low)
    void* callPages;                       // 120  src: GUESS (medium)
    long long callPageCount;                   // 128  src: GUESS (medium)
    unsigned char _pad_130[0x18];
    long long tryBlocks;  // 148  src: GUESS (low)
    unsigned char _pad_150[0x10];
    unsigned char throwingValue;  // 160  src: GUESS (medium)
    unsigned char _pad_161[0x23];
    unsigned short unk184;              // 184
    unsigned char executionFlags;               // 186  src: GUESS (low)
    unsigned char _pad_187[0x1];
    unsigned char localFrames[0x8];  // 188  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2da00_a1) == 0x190, "Struct_140d2da00_a1 layout");
}

namespace {
// Struct_140d2da00_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2da00_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d2da00_v14) == 0x18, "Struct_140d2da00_v14 layout");
}

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void GArrayDataBase_GASValue_Reserve_17520(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140d17520
extern "C" void GArrayData_GPtr_Resize_177d0(char* self, long long heapOwner, unsigned long long size);  // 140d177d0
extern "C" void PagedStack_PopPage(void* a);  // 140d17220
extern "C" void GArrayData_Resize_2dc40(long long* self, unsigned long long size);  // 140d2dc40
extern "C" char* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d2da00(Struct_140d2da00_a1* environment /* src: GUESS (medium) */) {
    char* unk10 = (char*)environment->stackTop;
    int i = (((long long)(unk10 - (char*)environment->pageStart)) >> 5) + 0x20 * *(int*)&environment->pageCount - 0x20;
    for (; i; i = i - 1) {
        GASValue_dtor((char*)environment->stackTop);
        *(char**)&environment->stackTop -= 0x20;
        unk10 = (char*)environment->stackTop;
        if (unk10 < (char*)environment->pageStart) {
            GASPagedStack_GASValue_32_PopPage((long long*)&environment->stackTop);
            unk10 = (char*)environment->stackTop;
        }
    }
    GASValue_dtor(unk10);
    unsigned char* unk50 = (unsigned char*)&environment->globalRegisters;
    long long registersLeft = 4;
    Struct_140d2da00_v6* rootPage = (Struct_140d2da00_v6*)*(char**)((char*)environment->pages + 8 * environment->pageCount - 8);
    environment->pageStart = rootPage;
    environment->stackTop = rootPage;
    environment->prevPageTop = rootPage;
    environment->pageEnd = &rootPage->pageEnd;
    rootPage->firstValueType = 0;
    do {
        GASValue_DropRefs(unk50);
        *unk50 = 0;
        unk50 += 0x20;
        --registersLeft;
    } while (registersLeft);
    void** unkD0 = (void**)&environment->localRegisters;
    long long unkD8 = environment->registerCount;
    if (unkD8) {
        char* srcCursor = 0x20 * unkD8 + (char*)*unkD0 - 0x20;
        do {
            GASValue_dtor(srcCursor);
            srcCursor -= 0x20;
            --unkD8;
        } while (unkD8);
        if (((unsigned long long)environment->registerCapacity & 0xFFFFFFFFFFFFFFFEull) != 0) {
            if ((*unkD0)) {
                char* obj = GMemory_pGlobalHeap;
                ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, *unkD0);
                *unkD0 = 0;
            }
            environment->registerCapacity = 0;
        }
    } else if (!environment->registerCapacity) {
        GArrayDataBase_GASValue_Reserve_17520((void**)&environment->localRegisters, &environment->localRegisters, 0);
    }
    environment->registerCount = 0;
    void** callStackPtr = &environment->callStackTop;
    environment->executionFlags &= 0xFC;
    long long* unk100 = (long long*)environment->callStackTop;
    int j = (((long long)unk100 - (long long)environment->callPageStart) >> 3) + 0x20 * *(int*)&environment->callPageCount - 0x20;
    for (; j; j = j - 1) {
        long long* frameSlot = (long long*)*callStackPtr;
        Struct_140d2da00_v14* popFrame = (Struct_140d2da00_v14*)*(long long*)*callStackPtr;
        if (popFrame) {
            int refCount = popFrame->refCount;
            if ((refCount & 0x3FFFFFF) != 0) {
                popFrame->refCount = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)popFrame);
                frameSlot = (long long*)*callStackPtr;
            }
        }
        unk100 = frameSlot - 1;
        *callStackPtr = unk100;
        if ((unsigned long long)unk100 < (unsigned long long)environment->callPageStart) {
            PagedStack_PopPage(&environment->callStackTop);
            unk100 = (long long*)*callStackPtr;
        }
    }
    Struct_140d2da00_v14* frameObject = (Struct_140d2da00_v14*)*(long long*)unk100;
    if (frameObject) {
        int frameRefCount = frameObject->refCount;
        if ((frameRefCount & 0x3FFFFFF) != 0) {
            frameObject->refCount = frameRefCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)frameObject);
        }
    }
    Struct_140d2da00_v18* baseFrame = (Struct_140d2da00_v18*)*(long long**)((char*)environment->callPages + 8 * environment->callPageCount - 8);
    environment->callPageStart = baseFrame;
    *callStackPtr = baseFrame;
    environment->callPrevPageTop = baseFrame;
    environment->callPageEnd = &baseFrame->pageEnd;
    *(long long*)baseFrame = 0;
    GArrayData_GPtr_Resize_177d0((char*)&environment->localFrames, (long long)&environment->localFrames, 0);
    environment->unk184 = 0;
    GArrayData_Resize_2dc40(&environment->tryBlocks, 0);
    GASValue_DropRefs(&environment->throwingValue);
    environment->throwingValue = 0;
    return 0;
}
