// name: Papyrus_Game_FindClosestReferenceOfAnyTypeInList  // src: EXE (Papyrus native registration "Game"."FindClosestReferenceOfAnyTypeInList")
// sub_140a242c0: cloned from sub_140a24570 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140a242c0: Papyrus Game::FindClosestReferenceOfAnyTypeInList native implementation
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NiRefObject.h"
#include "types/BGSListForm.h"
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TES;

struct ScrapArray;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool sub_1401aa650(void* world, void* filterList, float* pos, float radius, char** outRef);
extern "C" unsigned int BGSListForm_QSizeOfArray(void* a);  // 140320390
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" unsigned int DAT_14219e55c;
extern "C" TES* DAT_1432303b8;

struct ScrapArray {
    void* allocator;
    void* data;
    unsigned int capacity;
};

namespace {

struct ArrayBase {
    unsigned int size;
    __forceinline ArrayBase() {
        BSTArrayBase_ctor(this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0(this);
    }
};

struct AllocFunctorBase {
    void** vftable;
    __forceinline ~AllocFunctorBase() {
        vftable = vtbl_1417e1408;
    }
};

struct ScrapAllocFunctor : AllocFunctorBase {
    ScrapArray* alloc;
    __forceinline ScrapAllocFunctor(ScrapArray* a) {
        vftable = vtbl_1417efb40;
        alloc = a;
    }
};

struct ScrapArrayFull {
    ScrapArray alloc;
    ArrayBase base;

    __forceinline ScrapArrayFull() {
        alloc.allocator = 0;
        alloc.data = 0;
        alloc.capacity = 0;
    }

    __forceinline void reserve(unsigned int n) {
        ScrapAllocFunctor func(&alloc);
        BSTArrayBase_InitialReserve(&base, &func, n, 8);
    }

    __forceinline ~ScrapArrayFull() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            base.size = 0;
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(0) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* refObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refObj)->DeleteThis();
            }
        }
    }
};

}  // namespace

extern "C" char* sub_140a242c0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int stackId /* src: GUESS (medium) */, s64 unusedArg /* src: GUESS (high) */, BGSListForm* formList /* src: GUESS (high) */, float posX /* src: GUESS (medium) */, float posY /* src: GUESS (medium) */, float posZ /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */) {
    (void)unusedArg;
    char* closestRef = 0;  // src: GUESS (high)
    if (formList) {
        unsigned int count = BGSListForm_QSizeOfArray(formList);  // src: GUESS (medium)
        ScrapArrayFull arr;  // src: GUESS (medium)
        arr.reserve(count);
        __int64 visitor = (__int64)&arr.alloc;  // src: GUESS (medium)
        formList->AppendFilteredForms((Struct_140a29730*)&visitor);
        if (arr.base.size) {
            unsigned int handle = BSUntypedPointerHandle_16_10_hNull;  // src: GUESS (low)
            RefGuard ref;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.p);
            float pos[3];  // src: GUESS (medium)
            pos[0] = posX;
            pos[1] = posY;
            pos[2] = posZ;
            if (sub_1401aa650(g_tes, &arr.alloc, pos, radius, &ref.p)) {
                closestRef = ref.p;
            }
        }
    } else {
        ((void (*)(void*, const char*, unsigned int, __int64))(*(BSScript__Internal__VirtualMachine_vtbl**)self)->PostErrorToLogger_2)(
            self,
            "None or invalid form list passed in to FindClosestReferenceOfType",
            stackId,
            2);
    }
    return closestRef;  // src: GUESS (low)
}
