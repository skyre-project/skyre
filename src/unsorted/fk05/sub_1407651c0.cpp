// name: CollectUniqueFormsUpToLimit  // src: GUESS (confidence: low) (resolves each pointer-array item to a form, dedupes into a capped array, notifies on overflow)
// sub_1407651c0 — iterates a pointer array, resolves each item, and appends unique entries to a scrap array up to a limit
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct ExteriorCellLoader;
struct TES;
struct TESForm;
struct TESObjectREFR;

struct IAllocatorFunctor;

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" char* DAT_1431a57b8;
extern "C" char* DAT_1432303b8;

struct TESObjectCELL;
extern "C" TESObjectCELL* DoorTeleportData_GetTeleportCell(void* self);  // 1401918a0
extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" void TES_MoveInteriorCellToBufferPosition(void* self, TESObjectCELL* cell, unsigned int index);  // 1401a2280
extern "C" void sub_1401a6ec0(void* self, TESObjectCELL* entry);
extern "C" void TES_PreloadInterior(TES* self, TESForm* form);  // 1401a73c0
extern "C" long long ExteriorCellLoader_RemoveCell(ExteriorCellLoader* self, int a2);  // 1402a2680
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {

struct PtrArray {
    void* alloc;
    char** data;
    unsigned int cap;
    unsigned int pad;
    unsigned int size;
};

struct Functor {
    void** vptr;
    PtrArray* arr;
    __forceinline Functor(PtrArray* a) : vptr(vtbl_1417efb40), arr(a) {}
    __forceinline ~Functor() { vptr = vtbl_1417e1408; }
};

struct VisitorCtx {
    PtrArray* arr;
    unsigned int* count;
    unsigned int* maxCount;
};

__forceinline unsigned int FindInArray(PtrArray* a, char* const& val) {
    unsigned int idx = 0xFFFFFFFF;
    unsigned int n = a->size;
    unsigned int i = 0;
    if (n) {
        do {
            if (idx != 0xFFFFFFFF)
                break;
            if (a->data[i] == val)
                idx = i;
            ++i;
        } while (i < n);
    }
    return idx;
}

__forceinline void PushBack(PtrArray* a, char* const& val) {
    unsigned int idx;
    {
        Functor f(a);
        idx = BSTArrayBase_AddUninitialized(&a->size, &f, a->cap, 8);
    }
    if (idx != 0xFFFFFFFF)
        a->data[idx] = val;
}

__forceinline int* CallResolve(char* p) {
    return ((int* (*)(char*))TESObjectREFR_GetTeleport)(p);
}

}  // namespace

extern "C" int sub_1407651c0(PtrArray* cellList /* src: GUESS (medium) */, VisitorCtx* visitor /* src: GUESS (medium) */) {
    unsigned int n = cellList->size;
    if (n) {
        char** it = cellList->data;
        char** end = it + n;
        for (; it != end; ++it) {
            int* tmp = CallResolve(*it);
            TESForm* obj = (TESForm*)DoorTeleportData_GetTeleportCell(tmp);
            if (FindInArray(visitor->arr, (char*)obj) == 0xFFFFFFFF) {
                if (*visitor->count < *visitor->maxCount) {
                    if (TES_IsCellLoaded((TES*)g_tes, (TESObjectCELL*)obj, 0))
                        TES_MoveInteriorCellToBufferPosition(g_tes, (TESObjectCELL*)obj, *visitor->count);
                    else
                        TES_PreloadInterior((TES*)g_tes, obj);
                    PushBack(visitor->arr, (char*)obj);
                    ++(*visitor->count);
                } else {
                    ExteriorCellLoader_RemoveCell((ExteriorCellLoader*)pExteriorCellLoader, obj->formID);
                    if (TES_IsCellLoaded((TES*)g_tes, (TESObjectCELL*)obj, 0))
                        sub_1401a6ec0(g_tes, (TESObjectCELL*)obj);
                }
            }
        }
    }
    return 1;
}
