// name: BSStringUtilities::Split<BSStringT<char,-1,DynamicMemoryManagementPol>,BSTArrayHeapAllocator>  // src: FO4_PDB (??$Split@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@VBSTArrayHeapAllocator@@@BSStringUtilities@@YAXPEBD0AEAV?$BSTArray@V?$BSStringT@D$0?0VDynamicMemoryManagementPol@@@@VBSTArrayHeapAllocator@@@@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.1 above the next one)
// sub_14095ad80: device selection / startup confirmation dialog and initialization dispatch
#include "polymorphic_object.h"
#include "types/BSWin32GamerProfile.h"
#include "types/MemoryManager.h"
#include "types/BSWin32SystemUtility.h"
#include <stddef.h>
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct BGSSaveLoadManager;
struct UISaveLoadManager;

namespace {
struct BSStr;
struct IAllocatorFunctor;
}

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void BNetLogin_StartWithoutCallback_0f520();  // 14060f520
extern "C" void EmptyFunction_23440();  // 140623440
extern "C" long long sub_14065b4f0(char* self);
extern "C" void MainMenu_SendMenuProperties(char* self);  // 14095b5e0
extern "C" unsigned char MessageBoxMenu_Create_625f0(long long self, long long callback, unsigned char isBlocking, unsigned messageType, unsigned messageCode, long long buttonList, ...);  // 1409625f0
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" int sub_14098f520(void* a1);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" long long* BSWin32GamerProfile_GetSingleton();  // 140cfac80
extern "C" long long sub_140d02a80(BSWin32GamerProfile* obj);
extern "C" void EmptyFunction_02b80();  // 140d02b80
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void sub_1415993f0(void*** a);

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_14197bab8[];
extern "C" const char* DAT_1420abc78;
extern "C" const char* DAT_1420ac248;
extern "C" long long DAT_1420ac260;
extern "C" const char* DAT_1420b01f0;
extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" char* DAT_143230530;
extern "C" char* DAT_143258220;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct BSStr {
    char* data;
    unsigned int size;
    unsigned int pad;

    __forceinline BSStr(const char* s) : data(nullptr), size(0) {
        BSString_Set_0d710(this, s, 0);
    }

    __forceinline ~BSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
        }
    }
};

struct DeviceSelectCallback {
    void* vtbl;
    volatile long refCount;
    int pad;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static __forceinline void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline DeviceSelectCallback() {
        *(long long*)&refCount = 0;
        *(int*)&refCount = 0;
        vtbl = vtbl_14197bab8;
    }
};

struct SmartPtr {
    DeviceSelectCallback* p;

    __forceinline SmartPtr(DeviceSelectCallback* ptr) : p(ptr) {
        if (ptr)
            _InterlockedIncrement(&ptr->refCount);
    }

    __forceinline ~SmartPtr() {
        DeviceSelectCallback* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;

    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ArrayAlloc {
    BSStr* data;
    unsigned int cap;
    unsigned int pad;

    __forceinline ArrayAlloc() {
        BSTArrayHeapAllocator_ctor((char*)this);
    }
    __forceinline ~ArrayAlloc() {
        BSTArrayHeapAllocator_dtor();
    }
};

struct ArrayBase {
    unsigned int size;
    unsigned int pad;

    __forceinline ArrayBase() {
        BSTArrayBase_ctor((char*)this);
    }
    __forceinline ~ArrayBase() {
        BSTArrayBase_dtor_e0ca0();
    }
};

struct StrArray : ArrayAlloc, ArrayBase {
    __forceinline StrArray() : ArrayAlloc(), ArrayBase() {}

    __forceinline void push_back(const char* const& s) {
        const char* val = s;
        IAllocatorFunctor fn(static_cast<ArrayAlloc*>(this));
        unsigned int idx = BSTArrayBase_AddUninitialized(&this->size, &fn, this->cap, 0x10);
        if (idx != 0xFFFFFFFF) {
            BSStr* elem = &this->data[idx];
            elem->data = nullptr;
            elem->size = 0;
            BSString_Set_0d710(elem, val, 0);
        }
    }

    __forceinline ~StrArray() {
        BSStr* p = this->data;
        if (p) {
            unsigned int n = this->size;
            if (n) {
                uintptr_t cnt = n;
                do {
                    FreeBlockAndNull((void**)p);
                    ++p;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate((void**)&this->data);
            this->size = 0;
        }
    }
};

}  // namespace

extern "C" long long sub_14095ad80() {
    int mode = (int)(unsigned char)sub_14098f520(UISaveLoadManager_pInstance);  // src: GUESS (medium) device-select result: 1 = confirm dialog, 2 = error dialog
    if (mode == 1) {
        BSStr title(sSaveGameDeviceError);  // src: GUESS (medium) dialog caption
        SmartPtr cb(new DeviceSelectCallback());  // src: GUESS (medium) dialog callback object
        StrArray arr;  // src: GUESS (medium) list of device strings
        arr.push_back(sOk);
        MessageBoxMenu_Create_62940((const char**)&title, (char**)&cb, false, 5, 10, (char*)&arr);
    } else {
        if (mode == 2) {
            MessageBoxMenu_Create_625f0(sSaveGameOutOfDiskSpace, 0, 0, 5, 10, (long long)sOk, 0LL);
        }
        ((void (*)(void*))EmptyFunction_23440)(pSaveLoadManager);
        if (pMainMenu_G) {
            MainMenu_SendMenuProperties(pMainMenu_G);
        }
        BNetLogin_StartWithoutCallback_0f520();
        BSWin32SystemUtility* sysUtil = BSWin32SystemUtility_func();  // src: GUESS (medium) system utility singleton
        sub_1415993f0((void***)sysUtil);
    }
    sub_14065b4f0(appMain);
    BSWin32GamerProfile* mgr12 = (BSWin32GamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low) manager singleton
    ((void (*)(void*))EmptyFunction_02b80)(mgr12);
    BSWin32GamerProfile* mgr14 = (BSWin32GamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low) manager singleton
    sub_140d02a80(mgr14);
    BSWin32GamerProfile* mgr16 = (BSWin32GamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low) manager singleton
    mgr16->vf6();
    BSWin32GamerProfile* mgr18 = (BSWin32GamerProfile*)BSWin32GamerProfile_GetSingleton();  // src: GUESS (low) manager singleton
    return ((long long (*)(void*, long long, const char*))(*(BSWin32GamerProfile_vtbl**)mgr18)->SaveControls)(mgr18, 0, sPresenceInMenu);
}
