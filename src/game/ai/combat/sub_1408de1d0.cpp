// name: CombatRayCastPath::BuildPath  // src: GUESS (confidence: medium) (the overload with two locations; fills the ray cast request and runs or queues it)
// sub_1408de1d0: dispatches or queues a two-record operation depending on the current thread
#include "types/Struct_140650a90.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "types/Struct_1408de410.h"
#include "types/BSWin32TaskletManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>

struct Rec {
    char data[0x30];
};

struct ScrapArray {
    void* unk0;
    Rec* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

extern "C" Struct_140650a90* BSPathManager_GetSingleton(void);  // 1404d45c0
extern "C" char BSTArray_CopyTo_f3240(void* src, void* dst);  // 1404f3240
extern "C" void CombatRayCastPath_BuildPath_deb50(void* self, void* a2);  // 1408deb50
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" unsigned int BSPathManager_GetRayCastPath(void* ownerPtr, void* keyPtr, void* a3, void* a4, void* a5);  // 1411f3580

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        if (obj) _InterlockedIncrement(&obj->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
    __forceinline void assign(RefObj* obj) {
        RefObj* old = p;
        if (obj) _InterlockedIncrement(&obj->refCount);
        p = obj;
        if (old) refs::Release((refs::CountedObject*)old);
    }
};

struct ScopedRec {
    Rec r;
    __forceinline ScopedRec() { BSPathingLocation_ctor_b65c0(&r); }
    __forceinline ~ScopedRec() { BSPathingLocation_dtor_b6ab0(&r); }
};

struct ScrapRecArray {
    ScrapArray arr;
    __forceinline ScrapRecArray() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~ScrapRecArray() {
        Rec* p = arr.data;
        if (p) {
            unsigned int n = arr.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    BSPathingLocation_dtor_b6ab0(p);
                    p += 1;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct SubArrAlloc {
    void* p0;
    void* p1;
    __forceinline SubArrAlloc() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubArrAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct SubArr {
    SubArrAlloc alloc;
    unsigned int size;
    unsigned int pad;
    __forceinline SubArr() { BSTArrayBase_ctor(&size); }
    __forceinline ~SubArr() {
        if (alloc.p0) {
            BSTArrayHeapAllocator_Deallocate(&alloc.p0);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct QueuedCmd {
    int type;
    int pad4;
    SmartPtr ptr;
    ScopedRec rec1;
    ScopedRec rec2;
    SubArr arr;
};

}  // namespace

extern "C" bool sub_1408de1d0(Struct_1408de410* self /* src: GUESS (medium) */, const Rec* rec1 /* src: GUESS (medium) */, const Rec* rec2 /* src: GUESS (medium) */) {
    BSPathingLocation_assign(&self->startLocation[0], rec1);
    BSPathingLocation_assign(&self->endLocation[0], rec2);
    BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (low)
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high)
    if (mgr->IsTaskletThread(tid)) {
        ScrapRecArray scrap;  // src: GUESS (medium)
        {
            SmartPtr sp(((RefObj*)self->unk00));  // src: GUESS (medium)
            Struct_140650a90* ctx = BSPathManager_GetSingleton();  // src: GUESS (low)
            self->result = BSPathManager_GetRayCastPath(
                ctx,
                &sp.p,
                &self->startLocation[0],
                &self->endLocation[0],
                &scrap.arr);
        }
        BSTArray_CopyTo_f3240(&scrap.arr, &self->resultPath);
    } else {
        QueuedCmd cmd;  // src: GUESS (medium)
        BSPathingLocation_assign(&cmd.rec1.r, rec1);
        BSPathingLocation_assign(&cmd.rec2.r, rec2);
        cmd.type = 2;
        cmd.ptr.assign((RefObj*)self->unk00);
        CombatRayCastPath_BuildPath_deb50(self, &cmd);
    }
    return self->result != 0;
}
