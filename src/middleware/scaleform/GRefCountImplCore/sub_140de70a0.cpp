// name: GFxAmpViewStats::GFxAmpViewStats  // src: GUESS (confidence: high) (constructor: sets the vtable 141a3b368, whose slot 0 is GFxAmpViewStats' destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de70a0_foundSlot: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140de70a0_foundSlot {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140de70a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de70a0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long FunctionTimingMap;           // 10  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long functionStats;           // 18  src: GUESS (medium)
    unsigned long long Callstack;           // 20  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long Callstack_Size;           // 28  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long unk30;           // 30
    unsigned long long FunctionRoots;           // 38  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long FunctionRoots_Size;           // 40  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long unk48;           // 48
    int NextTreeItemId;                          // 50  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned char _pad_54[0x4];
    unsigned long long InstructionTimingsMap;           // 58  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned char ViewLock_cs[0x28];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxAmpViewStats)
    int ViewHandle;                          // 98  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned char _pad_9C[0x4];
    unsigned char viewName[0x8];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long CurrentFrame;           // A8  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long Width;           // B0  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long FrameRate;           // B8  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned char RandomGen[0x28];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxAmpViewStats)
    int SkipSamples;                          // E8  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned char _pad_EC[0x4];
    unsigned long long LastTimer;           // F0  src: GUESS (low) (field of GFxAmpViewStats)
    unsigned long long unkF8;           // F8
};
static_assert(sizeof(Struct_140de70a0_self) == 0x100, "Struct_140de70a0_self layout");
}

namespace {
// Struct_140de70a0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de70a0_v7 {
    unsigned char _pad_0[0x10];
    unsigned long long name;           // 10  src: GUESS (medium)
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    int unk28;                          // 28
    int unk2C;                          // 2C
};
static_assert(sizeof(Struct_140de70a0_v7) == 0x30, "Struct_140de70a0_v7 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3b368[];
extern "C" char DAT_141a3b328[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned int DAT_1432766d0;

extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" void GFxRandom_Generator_ctor(void* p);  // 140e56d50
extern "C" void* GFxAmpViewStats_GetNativeFunctionName(unsigned int idx);  // 140dea0f0
extern "C" void sub_140de9ca0(void* self, void* out, unsigned long long* key);
extern "C" void sub_140deb6d0(void* self, unsigned long long* key, void* val);
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" __declspec(dllimport) void EnterCriticalSection(LPCRITICAL_SECTION);
extern "C" __declspec(dllimport) void LeaveCriticalSection(LPCRITICAL_SECTION);

// Constructor-style init of a 0x100-byte table object: sets vtables, zeroes fields, fills 63 slots.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140de70a0(Struct_140de70a0_self* viewStatsTable /* src: GUESS (low) */) {
    Struct_140de70a0_self* self = viewStatsTable;
    unsigned long long foundSlot[9];
    int slotNumber;
    unsigned long long nextKeyValue;
    void* copyHandle;
    unsigned int functionId;
    unsigned long long nextKey;

    self->vtbl = GRefCountImplCore_vftable;
    self->refCount = 1;
    self->vtbl = DAT_141a3b368;
    self->FunctionTimingMap = 0;
    self->functionStats = 0;
    self->Callstack = 0;
    self->Callstack_Size = 0;
    self->unk30 = 0;
    self->FunctionRoots = 0;
    self->FunctionRoots_Size = 0;
    self->unk48 = 0;
    self->NextTreeItemId = 0;
    self->InstructionTimingsMap = 0;
    self->unk60 = 0;
    self->unk68 = 0;
    GLock_ctor(&self->ViewLock_cs, 0);
    self->ViewHandle = 0;
    GStringLH_ctor_fd1b0(&self->viewName);
    self->CurrentFrame = 0;
    self->Width = 0;
    self->FrameRate = 0;
    GFxRandom_Generator_ctor(&self->RandomGen);
    self->SkipSamples = 0;
    self->LastTimer = 0;
    functionId = 0;
    self->unkF8 = 0;
    nextKey = 0x100000000ULL;
    do {
        void* nativeFunctionName = GFxAmpViewStats_GetNativeFunctionName(functionId);
        nextKeyValue = nextKey;
        char* str = (char*)nativeFunctionName;
        sub_140de9ca0(&self->functionStats, foundSlot, &nextKeyValue);
        if (!foundSlot[0] || !*(unsigned long long*)foundSlot[0] ||
            (long long)foundSlot[1] > ((Struct_140de70a0_foundSlot*)(*(unsigned long long*)foundSlot[0]))->sizeMask) {
            slotNumber = 2;
            unsigned long long* allocCopy =
                (unsigned long long*)GMemory_pGlobalHeap->vtbl->AllocAutoHeap_E(GMemory_pGlobalHeap, self, 0x30, &slotNumber);
            Struct_140de70a0_v7* copy = (Struct_140de70a0_v7*)allocCopy;
            if (allocCopy) {
                allocCopy[1] = 0;
                allocCopy[2] = 0;
                allocCopy[3] = 0;
                allocCopy[4] = 0;
                allocCopy[5] = 0;
                *allocCopy = (unsigned long long)GRefCountImplCore_vftable;
                *((int*)allocCopy + 2) = 1;
                *allocCopy = (unsigned long long)DAT_141a3b328;
                GStringLH_ctor_fd1b0(allocCopy + 2);
            } else {
                copy = 0;
            }
            BSFixedString_Set(&copy->name, str);
            copy->unk18 = 0;
            copy->unk20 = 0;
            copy->unk28 = 0;
            copy->unk2C = 2;
            copyHandle = copy;
            sub_140deb6d0(&self->functionStats, &nextKeyValue, &copyHandle);
            if (copyHandle)
                RefCountImpl_Release(copyHandle);
        }
        ++functionId;
        ++nextKey;
    } while (functionId < 0x3F);
    EnterCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
    unsigned int unk98 = g_uiNextAmpViewStatsId;
    self->ViewHandle = unk98;
    g_uiNextAmpViewStatsId = unk98 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&self->ViewLock_cs);
    return viewStatsTable;
}
