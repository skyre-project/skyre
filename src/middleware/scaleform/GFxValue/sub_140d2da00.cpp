// name: GASEnvironment_Reset  // src: GUESS (confidence: low) (empties the value stack down to its first page and clears the two flags)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2da00: container teardown/reset (block-list release, free-list rebuild, byte flags clear).
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d2da00_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2da00_v6 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x3FF];
    unsigned char unk400[0x8];  // 400  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2da00_v6) == 0x408, "Struct_140d2da00_v6 layout");
}

namespace {
// Struct_140d2da00_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2da00_v18 {
    unsigned char _pad_0[0x100];
    unsigned char unk100[0x8];  // 100  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2da00_v18) == 0x108, "Struct_140d2da00_v18 layout");
}

namespace {
// Struct_140d2da00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2da00_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    long long unk38;                    // 38
    unsigned char _pad_40[0x10];
    unsigned char unk50[0x80];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unkD0[0x8];           // D0  src: SHAPE (embedded object: address only)
    long long unkD8;                    // D8
    long long unkE0;                    // E0
    unsigned char _pad_E8[0x18];
    void* unk100;                       // 100
    void* unk108;                       // 108
    void* unk110;                       // 110
    void* unk118;                       // 118
    void* unk120;                       // 120
    long long unk128;                   // 128
    unsigned char _pad_130[0x18];
    long long unk148;  // 148
    unsigned char _pad_150[0x10];
    unsigned char unk160;  // 160
    unsigned char _pad_161[0x23];
    unsigned short unk184;              // 184
    unsigned char unk186;               // 186
    unsigned char _pad_187[0x1];
    unsigned char unk188[0x8];  // 188  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d2da00_a1) == 0x190, "Struct_140d2da00_a1 layout");
}

namespace {
// Struct_140d2da00_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2da00_v14 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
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
    char* unk10 = (char*)environment->unk10;
    int i = (((long long)(unk10 - (char*)environment->unk18)) >> 5) + 0x20 * *(int*)&environment->unk38 - 0x20;
    for (; i; i = i - 1) {
        GASValue_dtor((char*)environment->unk10);
        *(char**)&environment->unk10 -= 0x20;
        unk10 = (char*)environment->unk10;
        if (unk10 < (char*)environment->unk18) {
            GASPagedStack_GASValue_32_PopPage((long long*)&environment->unk10);
            unk10 = (char*)environment->unk10;
        }
    }
    GASValue_dtor(unk10);
    unsigned char* unk50 = (unsigned char*)&environment->unk50;
    long long registersLeft = 4;
    Struct_140d2da00_v6* rootPage = (Struct_140d2da00_v6*)*(char**)((char*)environment->unk30 + 8 * environment->unk38 - 8);
    environment->unk18 = rootPage;
    environment->unk10 = rootPage;
    environment->unk28 = rootPage;
    environment->unk20 = &rootPage->unk400;
    rootPage->unk00 = 0;
    do {
        GASValue_DropRefs(unk50);
        *unk50 = 0;
        unk50 += 0x20;
        --registersLeft;
    } while (registersLeft);
    void** unkD0 = (void**)&environment->unkD0;
    long long unkD8 = environment->unkD8;
    if (unkD8) {
        char* srcCursor = 0x20 * unkD8 + (char*)*unkD0 - 0x20;
        do {
            GASValue_dtor(srcCursor);
            srcCursor -= 0x20;
            --unkD8;
        } while (unkD8);
        if (((unsigned long long)environment->unkE0 & 0xFFFFFFFFFFFFFFFEull) != 0) {
            if ((*unkD0)) {
                char* obj = GMemory_pGlobalHeap;
                ((GMemoryHeap*)obj)->vtbl->Free((GMemoryHeap*)obj, *unkD0);
                *unkD0 = 0;
            }
            environment->unkE0 = 0;
        }
    } else if (!environment->unkE0) {
        GArrayDataBase_GASValue_Reserve_17520((void**)&environment->unkD0, &environment->unkD0, 0);
    }
    environment->unkD8 = 0;
    void** callStackPtr = &environment->unk100;
    environment->unk186 &= 0xFC;
    long long* unk100 = (long long*)environment->unk100;
    int j = (((long long)unk100 - (long long)environment->unk108) >> 3) + 0x20 * *(int*)&environment->unk128 - 0x20;
    for (; j; j = j - 1) {
        long long* frameSlot = (long long*)*callStackPtr;
        Struct_140d2da00_v14* popFrame = (Struct_140d2da00_v14*)*(long long*)*callStackPtr;
        if (popFrame) {
            int refCount = popFrame->unk10;
            if ((refCount & 0x3FFFFFF) != 0) {
                popFrame->unk10 = refCount - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)popFrame);
                frameSlot = (long long*)*callStackPtr;
            }
        }
        unk100 = frameSlot - 1;
        *callStackPtr = unk100;
        if ((unsigned long long)unk100 < (unsigned long long)environment->unk108) {
            PagedStack_PopPage(&environment->unk100);
            unk100 = (long long*)*callStackPtr;
        }
    }
    Struct_140d2da00_v14* frameObject = (Struct_140d2da00_v14*)*(long long*)unk100;
    if (frameObject) {
        int frameRefCount = frameObject->unk10;
        if ((frameRefCount & 0x3FFFFFF) != 0) {
            frameObject->unk10 = frameRefCount - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)frameObject);
        }
    }
    Struct_140d2da00_v18* baseFrame = (Struct_140d2da00_v18*)*(long long**)((char*)environment->unk120 + 8 * environment->unk128 - 8);
    environment->unk108 = baseFrame;
    *callStackPtr = baseFrame;
    environment->unk118 = baseFrame;
    environment->unk110 = &baseFrame->unk100;
    *(long long*)baseFrame = 0;
    GArrayData_GPtr_Resize_177d0((char*)&environment->unk188, (long long)&environment->unk188, 0);
    environment->unk184 = 0;
    GArrayData_Resize_2dc40(&environment->unk148, 0);
    GASValue_DropRefs(&environment->unk160);
    environment->unk160 = 0;
    return 0;
}
