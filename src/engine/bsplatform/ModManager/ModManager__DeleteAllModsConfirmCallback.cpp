// ModManager__DeleteAllModsConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__DeleteAllModsConfirmCallback.h
#include "types/MemoryManager.h"
#include "types/ModManager__DeleteAllModsConfirmCallback.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t cap;
};
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" bool ContentMenu_GetMovieMember(void* a1, void* key, void* pval);  // 1405702b0
extern "C" long long ModManager_SaveLoadOrder(char flag);  // 1405b4af0
extern "C" unsigned char BNETRequester_CompleteRequest(void* self, unsigned int a2, void* a3);  // 1405f6bc0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(void* a, void* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetElement(void* rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void* self, void* slot2, long long extra, const char* name, void* recs, unsigned int count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void* self, void* slot2, const void* key, void* arg, char resolve);  // 140cf8350
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432049c0;
extern "C" void** DAT_1432111b0;
extern "C" uint32_t DAT_1432111b8;
extern "C" char* DAT_1432111c0;
extern "C" char DAT_143211220[];
extern "C" char* DAT_1432112a0;
extern "C" uint32_t DAT_1432112a8;
extern "C" char* DAT_1432112b0;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    void (**vtbl)(RefObj*);
    volatile long ref1;
    volatile long ref2;
};

struct Elem {
    struct Inner {
        void* pad;
        const char* str;
    }* p0;
    RefObj* p1;
};

struct AllocBase {
    Elem* data;
    void* allocator;
    __forceinline AllocBase() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct SizeBase {
    uint32_t size;
    uint32_t pad;
    __forceinline SizeBase() { BSTArrayBase_ctor(this); }
    __forceinline ~SizeBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ScrapArray : AllocBase, SizeBase {
    __forceinline ScrapArray() {}
    __forceinline ~ScrapArray() { clear(); }
    __forceinline void clear() {
        Elem* d = data;
        if (d) {
            uint32_t n = size;
            if (n) {
                RefObj** p = &d->p1;
                uint64_t cnt = n;
                do {
                    RefObj* obj = *p;
                    if (obj) {
                        if (_InterlockedExchangeAdd(&obj->ref1, -1) == 1) {
                            obj->vtbl[0](obj);
                            if (_InterlockedExchangeAdd(&obj->ref2, -1) == 1) {
                                obj->vtbl[1](obj);
                            }
                        }
                    }
                    p += 2;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct BSString : BSStr {
    __forceinline BSString(const char* s) {
        data = nullptr;
        size = 0;
        BSString_Set_0d710(this, s ? s : str_Empty_19, 0);
    }
    __forceinline ~BSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            data = nullptr;
        }
    }
};

struct GFxValue {
    void* p0;
    uint32_t type;
    uint32_t pad;
    void* val;

    __forceinline GFxValue() : p0(nullptr), type(0) {}
    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, this, val);
            p0 = nullptr;
        }
    }
};

struct GFxValueNoZero {
    void* p0;
    uint32_t type;
    uint32_t pad;
    void* val;

    __forceinline GFxValueNoZero() : p0(nullptr), type(0) {}
    __forceinline ~GFxValueNoZero() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p0, this, val);
        }
    }
};

}
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405b74f0  name: ModManager::DeleteAllModsConfirmCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_1405b74f0: processes download progress data objects and updates GFx array
void ModManager__DeleteAllModsConfirmCallback::Invoke(char confirmed /* src: GUESS (medium) */) {
    SKD_FN(1405b74f0);
    (void)((void*)this);
    if (confirmed != 1)
        return;

    ScrapArray arr;
    BNETRequester_CompleteRequest(g_pRequester, 7, &arr);

    Elem* base = arr.data;
    Elem* cur = base;
    uint32_t count = arr.size;
    if (!count)
        cur = nullptr;

    for (;;) {
        Elem* end = count ? (base + count) : nullptr;
        if (cur == end)
            break;

        BSString str(cur->p0->str);
        GFxValue val;
        char* s = str.data;
        ContentMenu_GetMovieMember(g_ContentMenu, s ? s : str_Empty_19, &val);

        uint32_t t = val.type;
        uint32_t masked = t & 0x8F;
        if (masked != 0) {
            GFxValueNoZero prog;
            GFxValue_ObjectInterface_SetMember(val.p0, val.val, "downloadProgress", &prog, masked == 8);
            GFxValue_ObjectInterface_Invoke(
                g_ModManagerMenu_Call_pGFxVal,
                g_ModManagerMenu_Call_ptr,
                0,
                "onDataObjectChange",
                &val,
                1,
                (uint8_t)(g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
        }

        ++cur;
        count = arr.size;
        base = arr.data;
    }

    arr.clear();

    GFxValue elemVal;
    uint32_t arrSize;
    if ((uint8_t)(g_ModManager_SaveLoadOrder_int & 0x8F) == 7)
        arrSize = GFxValue_ObjectInterface_GetArraySize(g_ModManager_DeleteAllModsConfirmCallback_Run_data, g_ModManager_DeleteAllModsConfirmCallback_Run_ptr);
    else
        arrSize = 0;

    uint32_t idx = 0;
    if (arrSize) {
        do {
            GFxValue_ObjectInterface_GetElement(g_ModManager_DeleteAllModsConfirmCallback_Run_data, g_ModManager_DeleteAllModsConfirmCallback_Run_ptr, idx, &elemVal);
            uint32_t newSize = GFxValue_ObjectInterface_GetArraySize(g_ModManager_DeleteAllModsConfirmCallback_Run_data, g_ModManager_DeleteAllModsConfirmCallback_Run_ptr);
            if (newSize == arrSize)
                ++idx;
            arrSize = newSize;
        } while (idx < arrSize);
    }

    ModManager_SaveLoadOrder(1);
}

// sub_1405b7b50  name: ModManager::DeleteAllMods_ConfirmCallback::`scalar deleting destructor'  // src: FO4_PDB (ModManager::DeleteAllMods_ConfirmCallback::`scalar deleting destructor', tufill sim 0.73)
ModManager__DeleteAllModsConfirmCallback* ModManager__DeleteAllModsConfirmCallback::Destruct_1405b7b50(char flags) {
    SKD_FN(1405b7b50);
    *((void**)this) = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
