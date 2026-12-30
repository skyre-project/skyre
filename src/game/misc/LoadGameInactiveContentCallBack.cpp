// LoadGameInactiveContentCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadGameInactiveContentCallBack.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/LoadGameInactiveContentCallBack.h"
#include "types/BGSSaveLoadManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include <windows.h>
#include "types/Main.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14062c7e0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c7e0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14062c7e0_data_el) == 0x10, "Struct_14062c7e0_data_el layout");
}

namespace {
// Struct_14062c7e0_DAT_143223e60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c7e0_DAT_143223e60 {
    unsigned char _pad_0[0x2B1];
    unsigned char unk2B1;  // 2B1
};
static_assert(sizeof(Struct_14062c7e0_DAT_143223e60) == 0x2B2, "Struct_14062c7e0_DAT_143223e60 layout");
}

namespace {
// Struct_14062c7e0_DAT_143230530: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062c7e0_DAT_143230530 {
    unsigned char _pad_0[0x11];
    unsigned char resetGame[0x7];  // 11  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of Main)
};
static_assert(sizeof(Struct_14062c7e0_DAT_143230530) == 0x18, "Struct_14062c7e0_DAT_143230530 layout");
}
extern "C" char DAT_14190b080[];
extern "C" char DAT_1418eec28[];
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" void BSTArray_dtor_2bbc0(void* self);  // 14062bbc0
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct BSTArr {
    void* data;
    uint32_t cap;
    uint32_t pad0;
    uint32_t size;
    uint32_t pad1;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" char BSTArray_BSFixedString_assign(void* src, void* dst);  // 140581c10
extern "C" void BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(void* src, void* dst);  // 14062a670
extern "C" void* LoadGameMissingContentCallBack_dtor_2e0a0(void* self, char flags);  // 14062e0a0
extern "C" void FormatContentNamesToBSString(void* entries, void* str, bool a3);  // 140630bb0
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" unsigned char sub_140a69280(char* self, char* objList, unsigned char flag);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_14190b068[];
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420abc90;
extern "C" const char* DAT_1420abca8;
extern "C" char* DAT_1421a36f8;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" uint32_t DAT_143223e68;
extern "C" const char* DAT_14322ff10;
extern "C" const char* DAT_14322ff20;
extern "C" BSTArr DAT_14322ffc0;
extern "C" BSTArr DAT_14322ffd8;
extern "C" BSTArr DAT_14322fff0;
extern "C" Main* DAT_143230530;  // class: Main (te: singleton (methods retail calls on it + heap scan))
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct BSStringHolder : BSStr {
    __forceinline BSStringHolder() {
        data = nullptr;
        *(uint32_t*)&len = 0;
    }
    __forceinline ~BSStringHolder() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
            data = nullptr;
        }
    }
};

struct AllocFunctorScope : IAllocatorFunctor {
    __forceinline AllocFunctorScope(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctorScope() {
        vtbl = vtbl_1417e1408;
    }
};

struct HeapAllocBase {
    Struct_14062c7e0_data_el* data;
    uint32_t cap;
    uint32_t pad0;
    __forceinline HeapAllocBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~HeapAllocBase() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad1;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct FixedStringArray : HeapAllocBase, ArrayBase {
    __forceinline FixedStringArray() {}
    __forceinline ~FixedStringArray() {
        char* p = (char*)data;
        if (p) {
            if (size) {
                uint64_t n = size;
                do {
                    BSFixedString_Release((clib::BSFixedString*)p);
                    p += 8;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct BSStringArray : HeapAllocBase, ArrayBase {
    __forceinline BSStringArray() {}
    __forceinline ~BSStringArray() {
        char* p = (char*)data;
        if (p) {
            if (size) {
                uint64_t n = size;
                do {
                    FreeBlockAndNull(p);
                    p += 16;
                    --n;
                } while (n);
            }
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
};

struct CallbackObj {
    void** vtbl;
    volatile long refCount;
    uint32_t pad0;
    void* unk10;
    uint32_t unk18;
    uint32_t pad1C;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void* p) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(p, false);
    }

    __forceinline CallbackObj(char* a1) {
        uint32_t v = *(uint32_t*)(a1 + 0x18);
        refCount = 0;
        vtbl = (void**)vtbl_14190b068;
        void* p10 = *(void**)(a1 + 0x10);
        *(void**)(a1 + 0x10) = nullptr;
        unk10 = p10;
        unk18 = v;
    }
};

struct SmartPtr {
    CallbackObj* p;
    __forceinline SmartPtr(CallbackObj* obj) : p(obj) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((void (*)(CallbackObj*, uint32_t))(*p->vtbl))(p, 1);
        }
    }
};

}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14062c230  name: LoadGameInactiveContentCallBack::~LoadGameInactiveContentCallBack  // src: EXE (stores the vtables LoadGameInactiveContentCallBack -> IMessageBoxCallback into its object in this order (RTTI))
void** LoadGameInactiveContentCallBack::Destruct() {
    SKD_FN(14062c230);
    // vtable is set to the first class level before members are torn down
    *((void**)this) = LoadGameInactiveContentCallBack_vftable;
    BSTArray_BSFixedString_dtor((char**)((void**)this + 0xA));
    BSTArray_dtor_2bbc0((void**)this + 7);
    BSTArray_dtor_2bbc0((void**)this + 4);
    char* obj = (char*)((void**)this)[2];  // src: GUESS (low) member held at slot 2, virtual-called below
    if (obj)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    // final vtable of the base class once the members are gone
    *((void**)this) = IMessageBoxCallback_vftable;
    return (void**)IMessageBoxCallback_vftable;
}

// sub_14062c7e0  name: LoadGameInactiveContentCallBack::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14062c7e0: handles missing content confirmation callback and prompt generation on save load
void LoadGameInactiveContentCallBack::Run(uint8_t buttonIndex /* src: GUESS (medium) */) {
    SKD_FN(14062c7e0);
    if (buttonIndex == 1) {
        if (pSaveLoadManager->mustResetBeforeContentChange) {
            // Reset the three cached string/array globals before rebuilding them from this.
            g_LoadGameDifferentLoadOrderCallBack_Run_int = 0;
            char* arrA = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.data;  // src: GUESS (low)
            if (arrA) {
                if (g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.size) {
                    u64 remA = g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.size;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(arrA + 8));
                        BSFixedString_Release((clib::BSFixedString*)arrA);
                        arrA += 0x10;
                        --remA;
                    } while (remA);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.data);
                g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.size = 0;
            }
            char* arrB = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator.data;  // src: GUESS (low)
            if (arrB) {
                if (g_ProcessPendingStateTransition_BSTArrayHeapAllocator.size) {
                    u64 remB = g_ProcessPendingStateTransition_BSTArrayHeapAllocator.size;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(arrB + 8));
                        BSFixedString_Release((clib::BSFixedString*)arrB);
                        arrB += 0x10;
                        --remB;
                    } while (remB);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator.data);
                g_ProcessPendingStateTransition_BSTArrayHeapAllocator.size = 0;
            }
            char* arrC = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.data;  // src: GUESS (low)
            if (arrC) {
                if (g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.size) {
                    u64 remC = g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.size;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)arrC);
                        arrC += 8;
                        --remC;
                    } while (remC);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.data);
                g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.size = 0;
            }
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->missingContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->inactiveContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
            BSTArray_BSFixedString_assign(&this->unrecognizedContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
            (*(uint8_t*)&appMain->resetGame) = 1;
        } else {
            FixedStringArray arr;
            for (uint32_t i = 0; i < this->inactiveContent.size; ++i) {
                char* entries = (char*)(*(void**)&this->inactiveContent);  // src: GUESS (medium)
                uint32_t idx;
                {
                    AllocFunctorScope func(&arr.data);
                    idx = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);
                }
                if (idx != 0xFFFFFFFF) {
                    BSFixedString_ctor_b1040((void**)(&((unsigned long long*)arr.data)[idx]), (void* const*)(entries + 0x10ULL * i + 8));
                }
            }
            if (sub_140a69280(g_Main_Init_ptr, (char*)&arr.data, 1)) {
                ((Struct_14062c7e0_DAT_143223e60*)pSaveLoadManager)->unk2B1 = 1;
                *(uint16_t*)((Struct_14062c7e0_DAT_143230530*)appMain)->resetGame = 0x101;
            }
        }
    } else {
        BSStringHolder contentList;
        FormatContentNamesToBSString(&this->inactiveContent, &contentList, true);
        BSStringHolder messageBuf;
        const char* dflt = str_Empty_19;
        const char* promptBase = dflt;
        if (g_ReleaseCachedGlobalBuffer_data)
            promptBase = g_ReleaseCachedGlobalBuffer_data;
        BSString_Append_497e0(&messageBuf, promptBase);
        BSString_Append_497e0(&messageBuf, "\n\n");
        const char* listText = dflt;
        if (contentList.data)
            listText = contentList.data;
        BSString_Append_497e0(&messageBuf, listText);
        if (this->missingContent.size > 0) {
            FormatContentNamesToBSString(&this->missingContent, &contentList, true);
            const char* tailText = dflt;
            if (contentList.data)
                tailText = contentList.data;
            BSString_Append_497e0(&messageBuf, tailText);
        }
        BSString_Append_497e0(&messageBuf, "\n");
        if (g_ReleaseStaticGlobalBuffer_941e0_data)
            dflt = g_ReleaseStaticGlobalBuffer_941e0_data;
        BSString_Append_497e0(&messageBuf, dflt);

        BSStringArray btns;
        const char* yesLabel = sYes;
        {
            AllocFunctorScope func(&btns.data);
            uint32_t idx = BSTArrayBase_AddUninitialized(&btns.size, &func, btns.cap, 0x10);
            if (idx != 0xFFFFFFFF) {
                BSStr* elem = (BSStr*)(btns.data)[idx].unk00;
                elem->data = nullptr;
                *(uint32_t*)&elem->len = 0;
                BSString_Set_0d710(elem, yesLabel, 0);
            }
        }
        const char* noLabel = sNo;
        {
            AllocFunctorScope func(&btns.data);
            uint32_t idx = BSTArrayBase_AddUninitialized(&btns.size, &func, btns.cap, 0x10);
            if (idx != 0xFFFFFFFF) {
                BSStr* elem = (BSStr*)(btns.data)[idx].unk00;
                elem->data = nullptr;
                *(uint32_t*)&elem->len = 0;
                BSString_Set_0d710(elem, noLabel, 0);
            }
        }

        SmartPtr cb(new CallbackObj((char*)this));
        MessageBoxMenu_Create_62940((const char**)&messageBuf, (char**)&cb.p, true, 0x19, 0xA, (char*)&btns.data);
    }
}

// sub_14062e020  name: LoadGameInactiveContentCallBack::~LoadGameInactiveContentCallBack  // src: GUESS (confidence: high) (scalar deleting dtor: resets vptrs, releases members, frees 0x68-byte object when flag set)
// LoadGameInactiveContentCallBack dtor (scalar deleting variant): reset vptrs, release members, optionally free (size 0x68).
LoadGameInactiveContentCallBack* LoadGameInactiveContentCallBack::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14062e020);
    // install this class's vtable before releasing members
    *(void**)this = LoadGameInactiveContentCallBack_vftable;
    BSTArray_BSFixedString_dtor((char**)&this->unrecognizedContent);
    BSTArray_dtor_2bbc0(&this->inactiveContent);
    BSTArray_dtor_2bbc0(&this->missingContent);
    void** member = (void**)this->unk10;  // src: GUESS (low)
    if (member)
        ((PolymorphicObject*)member)->DeletingDtor(1);
    // final vtable of the base class
    *(void**)this = IMessageBoxCallback_vftable;
    if (freeSelf & 1)
        operator_delete_sized(this, 0x68);
    return this;
}
