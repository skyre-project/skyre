// MarketplaceDataProducer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceDataProducer.h
#include <stdint.h>
#include <new>
#include "types/MarketplaceDataProducer.h"
#include <windows.h>
#include "polymorphic_object.h"
#include "types/ImageCreationThread.h"
#include "global_names.h"  // global names
struct MarketplaceDataProducer;
struct Opaque_140590ea0_held;
struct Opaque_1405965a0_member10;
struct Opaque_1405965a0_member10Again;
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void sub_1405f3ce0(void* aw1);
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char vtbl_1418f1f00[];
extern "C" __int64 DAT_1432049c0;
namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() { BSTArrayHeapAllocator_dtor(); }
};
struct SubB {
    char pad[0x08];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
    __forceinline ~SubB() { BSTArrayBase_dtor_e0ca0(); }
};
struct Pair {
    SubA a;
    SubB b;
    unsigned int zero;
    unsigned int pad;
    __forceinline Pair() : a(), b(), zero(0) {}
    __forceinline ~Pair() {}
};
struct MarketplaceDataProducer_140590de0 {
    void* vftable;
    __int64 f8;
    __int64 f10;
    Pair p1;
    Pair p2;
    SubA p3a;
    SubB p3b;

    __forceinline MarketplaceDataProducer_140590de0(__int64 dataSource /* src: GUESS (low) */)
        : vftable(vtbl_1418f1f00), f8(dataSource), f10(0), p1(), p2(), p3a(), p3b() {
        sub_1405f3ce0((void*)g_pRequester);
    }
};
}
extern "C" void ModManager_ShutdownDownloads(MarketplaceDataProducer*);  // 140596750
extern "C" void sub_1405a7780();
extern "C" void BSTreeClear_Thunk();  // 140586990
extern "C" void MarketplaceDataProducer_Shutdown();  // 14059b760
extern "C" void sub_140585f00();
extern "C" void sub_140582830();
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void BSTArray_dtor_85690(void*);  // 140585690
extern "C" char DAT_1418f1f00[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSThread_Close(void* p);  // 140ce4190
extern "C" void SignalWorkerThread_At50(void* a);  // 140fc27b0
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void* DAT_143210fe8;
extern "C" void* DAT_143210fe0;
extern "C" void* DAT_143210ff0;
extern "C" unsigned int DAT_143211000;
extern "C" void* DAT_143211008;
extern "C" unsigned int DAT_143211018;
extern "C" void* DAT_143211178;

// sub_140590de0  name: MarketplaceDataProducer::MarketplaceDataProducer  // src: GUESS (confidence: medium) (placement-new into a ctor that stores its argument)
// MarketplaceDataProducer constructor
void* MarketplaceDataProducer::Construct(__int64 dataSource /* src: GUESS (low) */) {
    SKD_FN(140590de0);
    __assume(this != nullptr);
    return new (this) MarketplaceDataProducer_140590de0(dataSource);
}

// sub_140590ea0  name: MarketplaceDataProducer::~MarketplaceDataProducer  // src: GUESS (confidence: high) (resets vtable first, then tears down members and releases the +0x10 object)
void MarketplaceDataProducer::Destruct_140590ea0() {
    SKD_FN(140590ea0);
    (*(void**)this) = MarketplaceDataProducer_vftable;
    ModManager_ShutdownDownloads(this);
    sub_1405a7780();
    BSTreeClear_Thunk();
    MarketplaceDataProducer_Shutdown();
    sub_140585f00();
    sub_140582830();
    sub_1405f3ce0(((void*)g_pRequester));
    Opaque_140590ea0_held* held = (Opaque_140590ea0_held*)(this->unk10);  // src: GUESS (medium) owned object released below
    if (held)
        RefCountImpl_Release(held);
    this->unk10 = 0;
    // Tear down the three embedded arrays, last to first.
    BSTArray_dtor_85690(&this->unk58);
    BSTArray_dtor_85690(&this->unk38);
    BSTArray_dtor_85690(&this->updatedContents);
    held = (Opaque_140590ea0_held*)(this->unk10);
    if (held)
        RefCountImpl_Release(held);
}

// sub_1405965a0  name: MarketplaceDataProducer::~MarketplaceDataProducer  // src: GUESS (confidence: high) (resets vtable, tears down members, conditionally frees a 0x78-byte object when flag bit 1 is set)
// MarketplaceDataProducer teardown (vtable set, member cleanup, optional delete when a2&1)
MarketplaceDataProducer* MarketplaceDataProducer::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1405965a0);
    (*(void**)this) = MarketplaceDataProducer_vftable;
    ModManager_ShutdownDownloads(this);  // src: GUESS (low)
    sub_1405a7780();
    BSTreeClear_Thunk();
    MarketplaceDataProducer_Shutdown();
    sub_140585f00();
    sub_140582830();
    sub_1405f3ce0(((void*)g_pRequester));  // retail mov rcx,[(*(void**)&DAT_1432049c0)]
    Opaque_1405965a0_member10* member10 = (Opaque_1405965a0_member10*)(this->unk10);  // src: GUESS (medium)
    if (member10)
        RefCountImpl_Release(member10);
    this->unk10 = 0;
    BSTArray_dtor_85690(&this->unk58);  // src: GUESS (low)
    BSTArray_dtor_85690(&this->unk38);  // src: GUESS (low)
    BSTArray_dtor_85690(&this->updatedContents);  // src: GUESS (low)
    Opaque_1405965a0_member10Again* member10Again = (Opaque_1405965a0_member10Again*)(this->unk10);  // src: GUESS (medium)
    if (member10Again)
        RefCountImpl_Release(member10Again);
    // flag bit 0 requests freeing the 0x78-byte object (dtor-with-delete pattern)
    if (freeFlags & 1)
        operator_delete_sized(this, 0x78);
    return this;  // src: GUESS (low)
}

// sub_14059b760  name: MarketplaceDataProducer::Shutdown  // src: GUESS (confidence: medium) (tears down two globals and two 0x20-byte arrays, nulling each global afterward)
// sub_14059b760: teardown of two global objects and two 0x20-byte element arrays.
// static
void MarketplaceDataProducer::Shutdown() {
    SKD_FN(14059b760);
    g_TextureCreator_StartImageCreationThread_ptr_2 = 0;
    if (g_TextureCreator_StartImageCreationThread_ptr)
        RefCountImpl_Release(g_TextureCreator_StartImageCreationThread_ptr);
    ImageCreationThread* obj = (ImageCreationThread*)g_TextureCreator_StartImageCreationThread_pImageCreationThread;  // src: GUESS (low) global object being torn down
    g_TextureCreator_StartImageCreationThread_ptr = 0;
    if (obj) {
        obj->exit = 1;
        SignalWorkerThread_At50(obj);
        BSThread_Close(g_TextureCreator_StartImageCreationThread_pImageCreationThread);
        if (g_TextureCreator_StartImageCreationThread_pImageCreationThread)
            // vtable slot 0 with flag 1, likely a deleting destructor
            ((PolymorphicObject*)g_TextureCreator_StartImageCreationThread_pImageCreationThread)->DeletingDtor(1);
        g_TextureCreator_StartImageCreationThread_pImageCreationThread = 0;
    }
    void** arr1 = (void**)g_pSourceEntry;  // src: GUESS (medium) first 0x20-byte element array
    if (arr1) {
        if (g_MarketplaceDataProducer_Shutdown_BSTArrayBase) {
            unsigned int count1 = g_MarketplaceDataProducer_Shutdown_BSTArrayBase;  // src: GUESS (medium) element count of arr1
            do {
                FreeBlockAndNull(arr1);
                arr1 += 4;
                --count1;
            } while (count1);
        }
        BSTArrayHeapAllocator_Deallocate(&g_pSourceEntry);
        g_MarketplaceDataProducer_Shutdown_BSTArrayBase = 0;
    }
    void** arr2 = (void**)g_DownloadQueue_Update_BSTArrayHeapAllocator;  // src: GUESS (medium) second 0x20-byte element array
    if (arr2) {
        if (g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2) {
            unsigned int count2 = g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2;  // src: GUESS (medium) element count of arr2
            do {
                FreeBlockAndNull(arr2);
                arr2 += 4;
                --count2;
            } while (count2);
        }
        BSTArrayHeapAllocator_Deallocate(&g_DownloadQueue_Update_BSTArrayHeapAllocator);
        g_MarketplaceDataProducer_Shutdown_BSTArrayBase_2 = 0;
    }
}
