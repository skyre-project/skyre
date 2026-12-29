// LoadGameUnrecognizedContentCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadGameUnrecognizedContentCallBack.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/LoadGameUnrecognizedContentCallBack.h"
#include "types/Main.h"
#include "types/BGSSaveLoadManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14062d810_DAT_143223e60: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062d810_DAT_143223e60 {
    unsigned char _pad_0[0x2B1];
    unsigned char unk2B1;  // 2B1
};
static_assert(sizeof(Struct_14062d810_DAT_143223e60) == 0x2B2, "Struct_14062d810_DAT_143223e60 layout");
}
extern "C" char DAT_14190b0b0[];
extern "C" char DAT_1418eec28[];
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" void BSTArray_dtor_2bbc0(void* p);  // 14062bbc0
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
    uint32_t pad1;
    uint32_t size;
    uint32_t pad2;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void MarketplaceMenu_StartForMissingContent(void* a1);  // 14057ebe0
extern "C" char BSTArray_BSFixedString_assign(BSTArr* src, BSTArr* dst);  // 140581c10
extern "C" void BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(void* src, void* dst);  // 14062a670
extern "C" void* LoadGameMissingContentCallBack_dtor_2e0a0(void* self, char flags);  // 14062e0a0
extern "C" void FormatStringArrayToBSString(void* arr, void* out, bool clearFirst);  // 140630f40
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_14190b068[];
extern "C" char DAT_141b58020[];
extern "C" const char* DAT_1420abc90;
extern "C" const char* DAT_1420abca8;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" int DAT_143223e68;
extern "C" const char* DAT_14322ff10;
extern "C" const char* DAT_14322ff20;
extern "C" BSTArr DAT_14322ffc0;
extern "C" BSTArr DAT_14322ffd8;
extern "C" BSTArr DAT_14322fff0;
extern "C" Main* DAT_143230530;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct BSStringGuard {
    BSStr s;
    __forceinline BSStringGuard() {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
    }
    __forceinline ~BSStringGuard() {
        if (s.data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(s.data, false);
            s.data = nullptr;
        }
    }
};

struct BSStringGuardNoZero {
    BSStr s;
    __forceinline BSStringGuardNoZero() {
        s.data = nullptr;
        *(uint32_t*)&s.len = 0;
    }
    __forceinline ~BSStringGuardNoZero() {
        if (s.data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(s.data, false);
        }
    }
};

struct FunctorGuard {
    IAllocatorFunctor f;
    __forceinline FunctorGuard(void* a) {
        f.vtbl = vtbl_1417e16e8;
        f.alloc = a;
    }
    __forceinline ~FunctorGuard() {
        f.vtbl = vtbl_1417e1408;
    }
};

struct ArrayAllocPart {
    void* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline ArrayAllocPart() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAllocPart() { BSTArrayHeapAllocator_dtor(); }
};

struct ArrayBasePart {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrayBasePart() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBasePart() { BSTArrayBase_dtor_e0ca0(); }
};

struct BSStringArray : ArrayAllocPart, ArrayBasePart {
    __forceinline BSStringArray() : ArrayAllocPart(), ArrayBasePart() {}
    __forceinline ~BSStringArray() {
        BSStr* p = (BSStr*)this->data;
        if (p) {
            uint32_t n = this->size;
            if (n) {
                uint64_t cnt = n;
                do {
                    FreeBlockAndNull((void**)p);
                    p += 1;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
    __forceinline void push_back(const char* str) {
        FunctorGuard fg((ArrayAllocPart*)this);
        unsigned idx = BSTArrayBase_AddUninitialized(&this->size, &fg.f, this->cap, 0x10);
        if (idx != 0xFFFFFFFF) {
            BSStr* elem = (BSStr*)((char*)this->data + ((uint64_t)idx << 4));
            elem->data = nullptr;
            *(uint32_t*)&elem->len = 0;
            BSString_Set_0d710(elem, str, 0);
        }
    }
};

struct CallbackObj {
    void* vtbl;
    volatile long refCount;
    uint32_t pad0C;
    void* unk10;
    int unk18;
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
        int v = *(int*)(a1 + 0x18);
        this->refCount = 0;
        this->vtbl = vtbl_14190b068;
        void* p = *(void**)(a1 + 0x10);
        *(void**)(a1 + 0x10) = nullptr;
        this->unk10 = p;
        this->unk18 = v;
        _InterlockedIncrement(&this->refCount);
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14062c330  name: LoadGameUnrecognizedContentCallBack::~LoadGameUnrecognizedContentCallBack  // src: EXE (RTTI LoadGameUnrecognizedContentCallBack; destructor stores vtbl_14190b0b0)
// LoadGameUnrecognizedContentCallBack::~LoadGameUnrecognizedContentCallBack (sub_14062c330)
void** LoadGameUnrecognizedContentCallBack::Destruct() {
    SKD_FN(14062c330);
    // reset vtable to this class before tearing down members
    *((void**)this) = LoadGameUnrecognizedContentCallBack_vftable;
    BSTArray_BSFixedString_dtor((char**)((char*)this + 0x50));
    BSTArray_dtor_2bbc0((char*)this + 0x38);
    BSTArray_dtor_2bbc0((char*)this + 0x20);
    void* child = ((void**)this)[2];  // src: GUESS (low) object at +0x10, destroyed via its vtable slot 0
    if (child)
        ((PolymorphicObject*)child)->DeletingDtor(1);
    // restore the base vtable
    *((void**)this) = IMessageBoxCallback_vftable;
    return (void**)IMessageBoxCallback_vftable;
}

// sub_14062d810  name: LoadGameUnrecognizedContentCallBack::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_14062d810: handles missing content check / confirmation message box on save load
void LoadGameUnrecognizedContentCallBack::Run(bool confirmed /* src: GUESS (medium) */) {
    SKD_FN(14062d810);
    if (confirmed == 1) {
        if (pSaveLoadManager->mustResetBeforeContentChange) {
            g_LoadGameDifferentLoadOrderCallBack_Run_int = 2;
            char* entry = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.data;  // src: GUESS (medium)
            if (entry) {
                uint32_t count = g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.size;  // src: GUESS (medium)
                if (count) {
                    size_t remaining = count;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(entry + 8));
                        BSFixedString_Release((clib::BSFixedString*)entry);
                        entry += 0x10;
                        --remaining;
                    } while (remaining);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.data);
                g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2.size = 0;
            }
            char* entry2 = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator.data;  // src: GUESS (medium)
            if (entry2) {
                uint32_t count2 = g_ProcessPendingStateTransition_BSTArrayHeapAllocator.size;  // src: GUESS (medium)
                if (count2) {
                    size_t remaining2 = count2;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(entry2 + 8));
                        BSFixedString_Release((clib::BSFixedString*)entry2);
                        entry2 += 0x10;
                        --remaining2;
                    } while (remaining2);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator.data);
                g_ProcessPendingStateTransition_BSTArrayHeapAllocator.size = 0;
            }
            char* entry3 = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.data;  // src: GUESS (medium)
            if (entry3) {
                uint32_t count3 = g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.size;  // src: GUESS (medium)
                if (count3) {
                    size_t remaining3 = count3;  // src: GUESS (low)
                    do {
                        BSFixedString_Release((clib::BSFixedString*)entry3);
                        entry3 += 8;
                        --remaining3;
                    } while (remaining3);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.data);
                g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3.size = 0;
            }
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->missingContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->inactiveContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
            BSTArray_BSFixedString_assign((BSTArr*)&this->unrecognizedContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
            *(uint8_t*)&appMain->resetGame = 1;
        } else {
            ((Struct_14062d810_DAT_143223e60*)pSaveLoadManager)->unk2B1 = 1;
            MarketplaceMenu_StartForMissingContent(&this->unrecognizedContent);
        }
    } else {
        BSStringGuardNoZero contentText;  // src: GUESS (low)
        FormatStringArrayToBSString(&this->unrecognizedContent, &contentText.s, true);

        BSStringGuard message;  // src: GUESS (medium)
        const char* defaultStr = str_Empty_19;  // src: GUESS (medium)
        const char* headerStr = defaultStr;  // src: GUESS (low)
        if (g_ReleaseCachedGlobalBuffer_data)
            headerStr = g_ReleaseCachedGlobalBuffer_data;
        BSString_Append_497e0(&message.s, headerStr);
        BSString_Append_497e0(&message.s, "\n\n");

        const char* contentStr = defaultStr;  // src: GUESS (low)
        if (contentText.s.data)
            contentStr = contentText.s.data;
        BSString_Append_497e0(&message.s, contentStr);
        BSString_Append_497e0(&message.s, "\n\n");

        if (g_ReleaseStaticGlobalBuffer_941e0_data)
            defaultStr = g_ReleaseStaticGlobalBuffer_941e0_data;
        BSString_Append_497e0(&message.s, defaultStr);

        BSStringArray buttonLabels;  // src: GUESS (low)
        buttonLabels.push_back(sYes);
        buttonLabels.push_back(sNo);

        CallbackObj* callback = new CallbackObj((char*)this);  // src: GUESS (medium)
        CallbackObj* callbackRef = callback;  // src: GUESS (medium)
        if (callback) {
            _InterlockedIncrement(&callback->refCount);
        }
        if (callback) {
            if (_InterlockedExchangeAdd(&callback->refCount, -1) == 1) {
                ((PolymorphicObject*)callback)->DeletingDtor(1);
            }
        }

        MessageBoxMenu_Create_62940((const char**)&message.s, (char**)&callbackRef, true, 0x19, 0xA, (char*)&buttonLabels);

        if (callbackRef) {
            if (_InterlockedExchangeAdd(&callbackRef->refCount, -1) == 1) {
                ((PolymorphicObject*)callbackRef)->DeletingDtor(1);
            }
        }
    }
}

// sub_14062e180  name: LoadGameUnrecognizedContentCallBack::~LoadGameUnrecognizedContentCallBack  // src: GUESS (confidence: high) (Scalar deleting dtor: resets vtable, destroys members, frees 0x68-byte object when flags bit 0 set)
// LoadGameUnrecognizedContentCallBack scalar deleting dtor (sub_14062e180).
LoadGameUnrecognizedContentCallBack* LoadGameUnrecognizedContentCallBack::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14062e180);
    *(void**)this = LoadGameUnrecognizedContentCallBack_vftable;
    BSTArray_BSFixedString_dtor((char**)&this->unrecognizedContent);
    BSTArray_dtor_2bbc0(&this->inactiveContent);
    BSTArray_dtor_2bbc0(&this->missingContent);
    char** subObj = (char**)this->unk10;  // src: GUESS (low)
    if (subObj)
        ((PolymorphicObject*)subObj)->DeletingDtor(1);
    *(void**)this = IMessageBoxCallback_vftable;
    // bit 0 requests freeing the object's memory
    if (flags & 1)
        operator_delete_sized(this, 0x68);
    return this;
}
