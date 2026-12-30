// name: Papyrus_Actor_AttachAshPile  // src: EXE (Papyrus native registration "Actor"."AttachAshPile")
// sub_1409ffb50: SkyrimScript::AttachAshPile (Papyrus Actor::AttachAshPile native handler)
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "types/Actor.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct MemoryManager;
struct TESForm;
struct TESLeveledList;

namespace {
// Struct_1409ffb50_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ffb50_a4 {
    unsigned char _pad_0[0x30];
    long long leveledList;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ffb50_a4) == 0x38, "Struct_1409ffb50_a4 layout");
}

// Opaque_1409ffb50_f: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409ffb50_f;

struct TESObjectREFR;
struct VObj;
struct ScrapArray;

extern "C" void TESLeveledList_CalculateCurrentFormList(TESLeveledList* self, unsigned short reqLevel, unsigned short count, void* outList, int param_5, unsigned char param_6);  // 1401e90f0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" void* vtbl_1419937b8;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* DAT_1431df2c8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct LevelItemEntry {
    void* form;
    char pad[0x20];
};

struct ScrapAlloc {
    void* scrap;
    LevelItemEntry* data;
    unsigned int cap;
};

struct ScrapItemArray {
    ScrapAlloc alloc;
    unsigned int size;
    unsigned int pad;

    __forceinline ScrapItemArray() {
        alloc.scrap = nullptr;
        alloc.data = nullptr;
        alloc.cap = 0;
        BSTArrayBase_ctor(&size);
    }

    __forceinline ~ScrapItemArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct AllocFunctor {
    void* vptr;
    void* alloc;

    __forceinline AllocFunctor(void* a) : vptr(&vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vptr = &vtbl_1417e1408;
    }
};

struct AshPileFunctor {
    void* vptr;
    volatile long refCount;
    unsigned int stackId;
    unsigned int handle;
    void* item;
    VObj* vm;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline AshPileFunctor(TESObjectREFR* refr, unsigned int* outHandle, unsigned int a2, void* ashItem, VObj* a1) {
        unsigned int* h = ((Actor*)refr)->GetActorHandle(outHandle);
        refCount = 0;
        stackId = a2;
        vptr = &vtbl_1419937b8;
        handle = *h;
        item = ashItem;
        vm = a1;
        if (a1)
            _InterlockedIncrement((volatile long*)((char*)a1 + 8));
    }
};

struct FunctorPtr {
    AshPileFunctor* p;

    __forceinline FunctorPtr(AshPileFunctor* f) : p(f) {
        if (f)
            _InterlockedIncrement(&f->refCount);
    }
    __forceinline ~FunctorPtr() {
        AshPileFunctor* c = p;
        if (c) {
            if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((PolymorphicObject*)c)->DeletingDtor(1);
            }
        }
    }
};

}  // namespace

extern "C" void sub_1409ffb50(VObj* vm /* src: GUESS (low) */, unsigned int stackId /* src: GUESS (low) */, Actor* targetActor /* src: GUESS (low) */, TESForm* sourceBase /* src: GUESS (low) */) {
    unsigned int outHandle;
    void* item = nullptr;

    if (sourceBase) {
        if (sourceBase->IsBoundObject()) {
            item = sourceBase;
        } else {
            if (((char*)sourceBase)[0x1a] != 0x35) {
                SkyrimScript_LogFormError(sourceBase, "Does not have 3d or is not a leveled item list and cannot be used as an ash pile", (BSScript__IVirtualMachine*)vm, stackId, 2);
                return;
            }

            ScrapItemArray arr;
            {
                AllocFunctor func(&arr.alloc);
                BSTArrayBase_InitialReserve(&arr.size, &func, 0x10, 0x28);
            }

            unsigned short lvl = targetActor->GetCalcLevel(false);
            TESLeveledList_CalculateCurrentFormList((TESLeveledList*)&((Struct_1409ffb50_a4*)sourceBase)->leveledList, lvl, 1, &arr.alloc, 0, 1);

            unsigned int idx = 0;
            unsigned int count = arr.size;
            if (count) {
                LevelItemEntry* data = arr.alloc.data;
                do {
                    Opaque_1409ffb50_f* f = (Opaque_1409ffb50_f*)data[idx].form;
                    if (f) {
                        item = f;
                        idx = count;
                    }
                    ++idx;
                } while (idx < count);
            }

            if (!item) {
                SkyrimScript_LogFormError(sourceBase, "Leveled list didn't produce a valid item - using default ash pile instead", (BSScript__IVirtualMachine*)vm, stackId, 1);
                item = pAshPile1;
            }
        }
    } else {
        item = pAshPile1;
    }

    if (item) {
        AshPileFunctor* func = new AshPileFunctor(targetActor, &outHandle, stackId, item, vm);
        FunctorPtr sp(func);
        bool failed = !GameVM_pInstance->QueuePostRenderCall((void**)&sp.p);
        sp.~FunctorPtr();
        sp.p = nullptr;
        if (failed) {
            SkyrimScript_LogFormError((const TESForm*)targetActor, "Unable to queue post-render task to turn actor into an ash pile", (BSScript__IVirtualMachine*)vm, stackId, 2);
        }
    }
}
