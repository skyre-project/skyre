// name: InventoryMenu::SaveIndices  // src: EXE (FxDelegate callback "SaveIndices" registered by sub_140943850, vtable slot of that class)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409449e0: cloned from sub_1409534e0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409449e0: samples a float table via sub_140cf5820/54a0, fills DAT_1420baee8 array, conditional cleanup.
#include "types/FxDelegateArgs.h"
#include "types/GFxValue.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;

extern "C" int DAT_1420baeb8;
extern "C" void* DAT_1420baec0;
extern "C" int DAT_1420baee8;
extern "C" int DAT_143257dc0;
extern "C" char DAT_14192fbd0[];
extern "C" char DAT_1417e1408[];

extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890

namespace {
struct Out {
    void* p;
    unsigned f;
    double d;
};
struct Tail {
    Out* o;
    ~Tail() {
        if ((o->f & 0x40) != 0)
            GFxValue_ObjectInterface_ObjectRelease(o->p, (char*)&o->p, (int*)*(long long*)&o->d);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1409449e0(FxDelegateArgs* self) {
    unsigned copy = 0;
    unsigned innerIndex;
    int saved;
    unsigned slotIndex;
    int* indexData;
    Out out;
    out.p = 0;
    out.f = 0;
    Tail tail = {&out};

    GFxValue_ObjectInterface_GetElement((void**)*(void**)self->_args, *(void**)&self->_args->Value, 0, &out);
    g_InventoryMenu_int = out.d;
    if (g_InventoryMenu_data < 0 || g_InventoryMenu_data_2 != 0) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&g_InventoryMenu_data);
        g_InventoryMenu_SaveIndices_BSTArrayBase = 0;
    }
    if (GFxValue_ObjectInterface_GetArraySize((char*)*(void**)self->_args, *(char**)&self->_args->Value) != 1) {
        do {
            innerIndex = copy + 1;
            GFxValue_ObjectInterface_GetElement((void**)*(void**)self->_args, *(void**)&self->_args->Value, innerIndex, &out);
            saved = out.d;
            void* allocFunctor[2];
            allocFunctor[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable;
            allocFunctor[1] = &g_InventoryMenu_data;
            unsigned auiAllocSize = (unsigned)g_InventoryMenu_data & 0x7FFFFFFFu;
            slotIndex = BSTArrayBase_AddUninitialized((unsigned*)&g_InventoryMenu_SaveIndices_BSTArrayBase, (IAllocatorFunctor*)allocFunctor, auiAllocSize, 4);
            allocFunctor[0] = BSTArrayBase_IAllocatorFunctor_vftable;
            indexData = (int*)&g_InventoryMenu_data_2;
            if (g_InventoryMenu_data >= 0)
                indexData = (int*)g_InventoryMenu_data_2;
            indexData[slotIndex] = saved;
            copy = innerIndex;
        } while (innerIndex < GFxValue_ObjectInterface_GetArraySize((char*)*(void**)self->_args, *(char**)&self->_args->Value) - 1);
    }
    long long result = out.f >> 6;
    return result;
}
