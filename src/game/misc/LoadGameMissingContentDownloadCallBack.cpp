// LoadGameMissingContentDownloadCallBack: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadGameMissingContentDownloadCallBack.h
#include "polymorphic_object.h"
#include "types/MemoryManager.h"
#include "types/LoadGameMissingContentDownloadCallBack.h"
#include "types/LoadGameInactiveContentCallBack.h"
#include "types/BGSSaveLoadManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14062cf00_callbackObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062cf00_callbackObj_2 {
    unsigned char _pad_0[0x20];
    unsigned char missingContent[0x18];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char inactiveContent[0x18];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unrecognizedContent[0x8];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14062cf00_callbackObj_2) == 0x58, "Struct_14062cf00_callbackObj_2 layout");
}

namespace {
// Struct_14062cf00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062cf00_data_el {
    unsigned char text[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14062cf00_data_el) == 0x10, "Struct_14062cf00_data_el layout");
}

namespace {
// Struct_14062cf00_callbackObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062cf00_callbackObj {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14062cf00_callbackObj) == 0x20, "Struct_14062cf00_callbackObj layout");
}
extern "C" char DAT_14190b098[];
extern "C" char DAT_1418eec28[];
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" void BSTArray_dtor_2bbc0(void* self);  // 14062bbc0
namespace {
struct BSStr {
    char* data;
    unsigned int len_cap;
    unsigned int pad;
};

struct BSTArr {
    void* data;
    unsigned int cap;
    unsigned int pad0;
    unsigned int size;
    unsigned int pad1;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" char BSTArray_BSFixedString_assign(BSTArr* src, BSTArr* dst);  // 140581c10
extern "C" unsigned sub_140608820(void* a1, char* list);
extern "C" void BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(void* src, void* dst);  // 14062a670
extern "C" void ConstructMissingContentLists(void* dst);  // 14062b9d0
extern "C" LoadGameInactiveContentCallBack* LoadGameInactiveContentCallBack_dtor_2e020(char* self, char freeSelf);  // 14062e020
extern "C" void* LoadGameMissingContentCallBack_dtor_2e0a0(void* self, char flags);  // 14062e0a0
extern "C" void FormatContentNamesToBSString(void* entries, BSStr* str, bool a3);  // 140630bb0
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_14190b068[];
extern "C" char vtbl_14190b080[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b580c4[];
extern "C" char str_141b58564[];
extern "C" const char* DAT_1420abc90;
extern "C" const char* DAT_1420abca8;
extern "C" void* DAT_143210eb0;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" unsigned int DAT_143223e68;
extern "C" const char* DAT_14322fea0;
extern "C" const char* DAT_14322ff10;
extern "C" const char* DAT_14322ff20;
extern "C" const char* DAT_14322ff30;
extern "C" void* DAT_14322ffc0;
extern "C" unsigned int DAT_14322ffd0;
extern "C" void* DAT_14322ffd8;
extern "C" unsigned int DAT_14322ffe8;
extern "C" void* DAT_14322fff0;
extern "C" unsigned int DAT_143230000;
extern "C" char* DAT_143230530;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct DummyEH {
    ~DummyEH() {}
};

__forceinline void FreeBSString(BSStr& s) {
    if (s.data) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        MemoryManager_Instance_cbuffer.Deallocate(s.data, false);
        s.data = nullptr;
    }
}

__forceinline void ClearStrArray(BSTArr& arr) {
    BSStr* p = (BSStr*)arr.data;
    if (p) {
        if (arr.size) {
            uint64_t cnt = arr.size;
            do {
                FreeBlockAndNull((void**)p);
                p += 1;
                --cnt;
            } while (cnt);
        }
        BSTArrayHeapAllocator_Deallocate(&arr.data);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    BSTArrayHeapAllocator_dtor(&arr.data);
}
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14062c2d0  name: LoadGameMissingContentDownloadCallBack::~LoadGameMissingContentDownloadCallBack  // src: GUESS (confidence: medium) (writes derived vptr, destroys members at +0x50/+0x38/+0x20, then resets to base IMessageBoxCallback )
// sub_14062c2d0: LoadGameMissingContentDownloadCallBack dtor; resets vptr to IMessageBoxCallback and returns it
void* LoadGameMissingContentDownloadCallBack::Destruct() {
    SKD_FN(14062c2d0);
    *((void**)this) = LoadGameMissingContentDownloadCallBack_vftable;
    BSTArray_BSFixedString_dtor((char**)((char*)this + 0x50));
    BSTArray_dtor_2bbc0((char*)this + 0x38);
    BSTArray_dtor_2bbc0((char*)this + 0x20);
    char* obj = (char*)((void**)this)[2];  // src: GUESS (medium)
    // owned object at +0x10: virtual slot 0 with delete flag 1
    if (obj)
        ((PolymorphicObject*)obj)->DeletingDtor(1);
    void* vptr = IMessageBoxCallback_vftable;  // src: GUESS (medium)  // base IMessageBoxCallback vtable
    *((void**)this) = vptr;
    return vptr;  // src: GUESS (low)
}

// sub_14062cf00  name: LoadGameMissingContentDownloadCallBack::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstruct sub_14062cf00: handles missing/inactive content callbacks and dialogs when loading a savegame.
void LoadGameMissingContentDownloadCallBack::Run(char mode /* src: GUESS (medium) */) {
    SKD_FN(14062cf00);
    DummyEH eh;
    if (mode == 1) {
        BGSSaveLoadManager* mgr = pSaveLoadManager;  // src: GUESS (medium) global manager
        if (mgr->mustResetBeforeContentChange != 0) {
            g_LoadGameDifferentLoadOrderCallBack_Run_int = 1;
            char* entriesA = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2;  // src: GUESS (medium) 16-byte entry array
            if (entriesA) {
                uint32_t count = g_ProcessPendingStateTransition_BSTArrayBase_2;
                if (count) {
                    uint64_t c = count;
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(entriesA + 8));
                        BSFixedString_Release((clib::BSFixedString*)entriesA);
                        entriesA += 0x10;
                        --c;
                    } while (c);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
                g_ProcessPendingStateTransition_BSTArrayBase_2 = 0;
            }
            char* entriesB = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator;  // src: GUESS (medium) 16-byte entry array
            if (entriesB) {
                uint32_t count = g_ProcessPendingStateTransition_BSTArrayBase;
                if (count) {
                    uint64_t c = count;
                    do {
                        BSFixedString_Release((clib::BSFixedString*)(entriesB + 8));
                        BSFixedString_Release((clib::BSFixedString*)entriesB);
                        entriesB += 0x10;
                        --c;
                    } while (c);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
                g_ProcessPendingStateTransition_BSTArrayBase = 0;
            }
            char* hashes = (char*)g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3;  // src: GUESS (medium) 8-byte element array
            if (hashes) {
                uint32_t count = g_ProcessPendingStateTransition_BSTArrayBase_3;
                if (count) {
                    uint64_t c = count;
                    do {
                        BSFixedString_Release((clib::BSFixedString*)hashes);
                        hashes += 8;
                        --c;
                    } while (c);
                }
                BSTArrayHeapAllocator_Deallocate(&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
                g_ProcessPendingStateTransition_BSTArrayBase_3 = 0;
            }
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->missingContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator);
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->inactiveContent, &g_ProcessPendingStateTransition_BSTArrayHeapAllocator_2);
            BSTArray_BSFixedString_assign((BSTArr*)&this->unrecognizedContent, (BSTArr*)&g_ProcessPendingStateTransition_BSTArrayHeapAllocator_3);
            appMain[0x11] = 1;
        } else {
            ((char*)mgr)[0x2b1] = 1;
            BSTArr arr;
            BSTArrayHeapAllocator_ctor((char*)&arr.data);
            BSTArrayBase_ctor((char*)&arr.size);
            for (uint32_t i = 0; i < this->missingContent.size; ++i) {
                char* entryBase = (char*)(*(void**)&this->missingContent);  // src: GUESS (medium) 16-byte entry base
                IAllocatorFunctor func;
                func.vtbl = vtbl_1417e16e8;
                func.alloc = &arr.data;
                unsigned slot = BSTArrayBase_AddUninitialized(&arr.size, &func, arr.cap, 8);  // src: GUESS (medium) allocated slot index
                func.vtbl = vtbl_1417e1408;
                if (slot != 0xFFFFFFFF) {
                    BSFixedString_ctor_b1040((void**)(&((unsigned long long*)arr.data)[slot]), (void* const*)(entryBase + 0x10ULL * i + 8));
                }
            }
            BGSSaveLoadManager* reloadedMgr = pSaveLoadManager;  // src: GUESS (medium) global manager
            char* cursor = (char*)reloadedMgr->pendingPluginNames.data;  // src: GUESS (medium) array cursor
            if (cursor) {
                uint32_t entryCount = reloadedMgr->pendingPluginNames.size;  // src: GUESS (medium) element count
                if (entryCount) {
                    uint64_t c = entryCount;
                    do {
                        BSFixedString_Release((clib::BSFixedString*)cursor);
                        cursor += 8;
                        --c;
                    } while (c);
                }
                BSTArrayHeapAllocator_Deallocate((void**)&reloadedMgr->pendingPluginNames);
                reloadedMgr->pendingPluginNames.size = 0;
            }
            BSTArray_BSFixedString_assign(&arr, (BSTArr*)&reloadedMgr->pendingPluginNames);
            sub_140608820(g_pInstalledContent, (char*)&arr);
            char* cursor2 = (char*)arr.data;  // src: GUESS (medium) array cursor
            if (cursor2) {
                if (arr.size) {
                    uint64_t c = arr.size;
                    do {
                        BSFixedString_Release((clib::BSFixedString*)cursor2);
                        cursor2 += 8;
                        --c;
                    } while (c);
                }
                BSTArrayHeapAllocator_Deallocate(&arr.data);
                arr.size = 0;
            }
            BSTArrayBase_dtor_e0ca0(&arr.size);
            BSTArrayHeapAllocator_dtor(&arr.data);
        }
    } else if (this->inactiveContent.size != 0) {
        BSStr s_list;
        s_list.data = nullptr;
        s_list.len_cap = 0;
        FormatContentNamesToBSString(&this->inactiveContent, &s_list, true);

        BSStr s_msg;
        s_msg.data = nullptr;
        s_msg.len_cap = 0;
        const char* def_str = str_Empty_19;
        const char* headerText = g_ReleaseStaticGlobalBuffer_93dc0_data ? g_ReleaseStaticGlobalBuffer_93dc0_data : def_str;
        BSString_Set_0d710(&s_msg, headerText, 0);
        BSString_Append_497e0(&s_msg, "\n\n");
        const char* listTextB = s_list.data ? s_list.data : def_str;
        BSString_Append_497e0(&s_msg, listTextB);
        BSString_Append_497e0(&s_msg, "\n");
        const char* footerText = g_ReleaseGlobalMMBuffer_93ee0_data ? g_ReleaseGlobalMMBuffer_93ee0_data : def_str;
        BSString_Append_497e0(&s_msg, footerText);

        BSTArr btn_arr;
        BSTArrayHeapAllocator_ctor((char*)&btn_arr.data);
        BSTArrayBase_ctor((char*)&btn_arr.size);

        const char* yesLabel = sYes;
        {
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.alloc = &btn_arr.data;
            unsigned idx1 = BSTArrayBase_AddUninitialized(&btn_arr.size, &func, btn_arr.cap, 0x10);
            func.vtbl = vtbl_1417e1408;
            if (idx1 != 0xFFFFFFFF) {
                BSStr* elem = (BSStr*)((Struct_14062cf00_data_el*)btn_arr.data)[idx1].text;
                elem->data = nullptr;
                elem->len_cap = 0;
                BSString_Set_0d710(elem, yesLabel, 0);
            }
        }
        const char* noLabel = sNo;
        {
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.alloc = &btn_arr.data;
            unsigned idx2 = BSTArrayBase_AddUninitialized(&btn_arr.size, &func, btn_arr.cap, 0x10);
            func.vtbl = vtbl_1417e1408;
            if (idx2 != 0xFFFFFFFF) {
                BSStr* elem = (BSStr*)((Struct_14062cf00_data_el*)btn_arr.data)[idx2].text;
                elem->data = nullptr;
                elem->len_cap = 0;
                BSString_Set_0d710(elem, noLabel, 0);
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Struct_14062cf00_callbackObj* callbackObj = (Struct_14062cf00_callbackObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x68, 0, false);  // src: GUESS (medium) heap callback object
        if (callbackObj) {
            uint32_t savedUnk18 = this->unk18;  // src: GUESS (medium) copied from callback field
            callbackObj->refCount = 0;
            *(void**)callbackObj = vtbl_14190b080;
            void* savedUnk10 = this->unk10;  // src: GUESS (medium) moved out of callback field
            this->unk10 = nullptr;
            callbackObj->unk10 = savedUnk10;
            callbackObj->unk18 = savedUnk18;
            ConstructMissingContentLists(((Struct_14062cf00_callbackObj_2*)callbackObj)->missingContent);
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->missingContent, ((Struct_14062cf00_callbackObj_2*)callbackObj)->missingContent);
            BSTArray_BSTTuple_BSFixedString_BSFixedString_Assign(&this->inactiveContent, ((Struct_14062cf00_callbackObj_2*)callbackObj)->inactiveContent);
            BSTArray_BSFixedString_assign((BSTArr*)&this->unrecognizedContent, (BSTArr*)((Struct_14062cf00_callbackObj_2*)callbackObj)->unrecognizedContent);
        } else {
            callbackObj = nullptr;
        }
        if (callbackObj) {
            _InterlockedIncrement((volatile long*)&callbackObj->refCount);
        }
        char* msgCallbackRef = (char*)callbackObj;  // src: GUESS (medium) callback ref passed to MessageBoxMenu::Create
        if (callbackObj) {
            _InterlockedIncrement((volatile long*)&callbackObj->refCount);
            if (_InterlockedExchangeAdd((volatile long*)&callbackObj->refCount, -1) == 1) {
                ((PolymorphicObject*)callbackObj)->DeletingDtor(1);
            }
        }
        MessageBoxMenu_Create_62940((const char**)&s_msg, &msgCallbackRef, true, 0x19, 0xA, (char*)&btn_arr);
        if (msgCallbackRef) {
            if (_InterlockedExchangeAdd((volatile long*)(msgCallbackRef + 8), -1) == 1) {
                ((PolymorphicObject*)msgCallbackRef)->DeletingDtor(1);
            }
        }

        ClearStrArray(btn_arr);
        FreeBSString(s_msg);
        if (s_list.data) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(s_list.data, false);
        }
    } else {
        BSStr s_list;
        s_list.data = nullptr;
        s_list.len_cap = 0;
        FormatContentNamesToBSString(&this->missingContent, &s_list, true);

        BSStr s_msg;
        s_msg.data = nullptr;
        s_msg.len_cap = 0;
        const char* def_str = str_Empty_19;
        const char* headerText = g_ReleaseCachedGlobalBuffer_data ? g_ReleaseCachedGlobalBuffer_data : def_str;
        BSString_Append_497e0(&s_msg, headerText);
        BSString_Append_497e0(&s_msg, "\n\n");
        const char* listTextB = s_list.data ? s_list.data : def_str;
        BSString_Append_497e0(&s_msg, listTextB);
        BSString_Append_497e0(&s_msg, "\n\n");
        const char* footerText = g_ReleaseStaticGlobalBuffer_941e0_data ? g_ReleaseStaticGlobalBuffer_941e0_data : def_str;
        BSString_Append_497e0(&s_msg, footerText);

        BSTArr btn_arr;
        BSTArrayHeapAllocator_ctor((char*)&btn_arr.data);
        BSTArrayBase_ctor((char*)&btn_arr.size);

        const char* yesLabel = sYes;
        {
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.alloc = &btn_arr.data;
            unsigned idx1 = BSTArrayBase_AddUninitialized(&btn_arr.size, &func, btn_arr.cap, 0x10);
            func.vtbl = vtbl_1417e1408;
            if (idx1 != 0xFFFFFFFF) {
                BSStr* elem = (BSStr*)((Struct_14062cf00_data_el*)btn_arr.data)[idx1].text;
                elem->data = nullptr;
                elem->len_cap = 0;
                BSString_Set_0d710(elem, yesLabel, 0);
            }
        }
        const char* noLabel = sNo;
        {
            IAllocatorFunctor func;
            func.vtbl = vtbl_1417e16e8;
            func.alloc = &btn_arr.data;
            unsigned idx2 = BSTArrayBase_AddUninitialized(&btn_arr.size, &func, btn_arr.cap, 0x10);
            func.vtbl = vtbl_1417e1408;
            if (idx2 != 0xFFFFFFFF) {
                BSStr* elem = (BSStr*)((Struct_14062cf00_data_el*)btn_arr.data)[idx2].text;
                elem->data = nullptr;
                elem->len_cap = 0;
                BSString_Set_0d710(elem, noLabel, 0);
            }
        }

        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        Struct_14062cf00_callbackObj* callbackObj = (Struct_14062cf00_callbackObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) heap callback object
        if (callbackObj) {
            uint32_t savedUnk18 = this->unk18;  // src: GUESS (medium) copied from callback field
            callbackObj->refCount = 0;
            *(void**)callbackObj = vtbl_14190b068;
            void* savedUnk10 = this->unk10;  // src: GUESS (medium) moved out of callback field
            this->unk10 = nullptr;
            callbackObj->unk10 = savedUnk10;
            callbackObj->unk18 = savedUnk18;
            _InterlockedIncrement((volatile long*)&callbackObj->refCount);
        } else {
            callbackObj = nullptr;
        }
        char* msgCallbackRef = (char*)callbackObj;  // src: GUESS (medium) callback ref passed to MessageBoxMenu::Create
        if (callbackObj) {
            _InterlockedIncrement((volatile long*)&callbackObj->refCount);
            if (_InterlockedExchangeAdd((volatile long*)&callbackObj->refCount, -1) == 1) {
                ((PolymorphicObject*)callbackObj)->DeletingDtor(1);
            }
        }
        MessageBoxMenu_Create_62940((const char**)&s_msg, &msgCallbackRef, true, 0x19, 0xA, (char*)&btn_arr);
        if (msgCallbackRef) {
            if (_InterlockedExchangeAdd((volatile long*)(msgCallbackRef + 8), -1) == 1) {
                ((PolymorphicObject*)msgCallbackRef)->DeletingDtor(1);
            }
        }

        ClearStrArray(btn_arr);
        FreeBSString(s_msg);
        if (s_list.data) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(s_list.data, false);
        }
    }
}

// sub_14062e100  name: LoadGameMissingContentDownloadCallBack::~LoadGameMissingContentDownloadCallBack  // src: GUESS (confidence: high) (scalar deleting dtor pattern; vtable reset, member teardown, frees 0x68-byte object when bit 0 set)
// sub_14062e100: LoadGameMissingContentDownloadCallBack scalar deleting dtor (size 0x68)
LoadGameMissingContentDownloadCallBack* LoadGameMissingContentDownloadCallBack::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14062e100);
    // Reset vtable to the base class before tearing down members.
    *((char**)this) = LoadGameMissingContentDownloadCallBack_vftable;
    BSTArray_BSFixedString_dtor((char**)((char*)this + 0x50));
    BSTArray_dtor_2bbc0((char*)this + 0x38);
    BSTArray_dtor_2bbc0((char*)this + 0x20);
    char* member10 = (char*)this->unk10;  // src: GUESS (low)
    if (member10)
        ((PolymorphicObject*)member10)->DeletingDtor(1);
    // Restore the most-derived vtable.
    *((char**)this) = IMessageBoxCallback_vftable;
    // Bit 0 selects whether the object memory is freed (scalar deleting dtor).
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x68);
    return this;
}
