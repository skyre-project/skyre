// name: I_detailsPage::TokenizeAndNotifyListeners  // src: GUESS (confidence: low) (splits self+0x68 string into BSString tokens, sends event 0xB to listeners, then calls a final callb)
// sub_1415c5690: tokenizes a string into a vector of BSString, notifies listeners (event 0xB), and invokes a callback.
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1415c5690_strObj;
}

// Opaque_1415c5690_other_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415c5690_other_obj;

namespace {
// Struct_1415c5690_strObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415c5690_strObj {
    Struct_1415c5690_strObj* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* capacity;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c5690_strObj) == 0x20, "Struct_1415c5690_strObj layout");
}

namespace {
// Struct_1415c5690_listener: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5690_listener {
    unsigned int eventId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x3C];
    void* callback;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    void* handlers;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415c5690_listener) == 0x60, "Struct_1415c5690_listener layout");
}

namespace {
// Struct_1415c5690_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415c5690_self {
    unsigned char _pad_0[0x60];
    void* pageManager;                        // 60  src: GUESS (medium)
    void* strObj;                        // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1415c5690_self) == 0x70, "Struct_1415c5690_self layout");
}

namespace {
struct BSStr {
    char* data;
    uint32_t len;
    uint32_t cap;
};

struct Vec {
    BSStr* first;
    BSStr* last;
    BSStr* end;
};

struct PtrVec {
    void** first;
    void** last;
    void** end;
};

struct ScrapArray {
    void* allocator;
    BSStr* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
    char unk20[32];
};
}  // namespace

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char* std_vector_BSString_Emplace_reallocate(Vec* v, char* where, const BSStr* val);  // 140117910
extern "C" void ReleaseRecordBlockRange(void** first, void** last);  // 140117ce0
extern "C" long long vector_void_ptr_Emplace_reallocate(PtrVec* v, void* where, unsigned long long* val);  // 14011a950
extern "C" __int64 BSPlatform_DispatchEventToHandlers(char* first, int event, __int64 data, int size);  // 140129e60
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
extern "C" void MarketplaceContent_CopyStringsToScrapArray(void* str, ScrapArray* arr);  // 1415bcc00
extern "C" void UIPageManager_OpenSearchResults(void* a1, unsigned a2, void* firstValue, void* secondValue);  // 1415f12d0
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo_noreturn();

extern "C" char DAT_141b58020;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void** DAT_14369ae78;
extern "C" uint32_t DAT_14369ae88;

namespace {
struct PtrVecGuard {
    PtrVec v;
    __forceinline PtrVecGuard() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~PtrVecGuard() {
        void** p = v.first;
        if (p) {
            size_t bytes = (reinterpret_cast<char*>(v.end) - reinterpret_cast<char*>(p)) & ~size_t(7);
            void* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = reinterpret_cast<void**>(p)[-1];
                if (reinterpret_cast<uintptr_t>(p) - reinterpret_cast<uintptr_t>(raw) - 8 > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
        }
    }
};

struct StrVecGuard {
    Vec v;
    __forceinline StrVecGuard() {
        v.first = nullptr;
        v.last = nullptr;
        v.end = nullptr;
    }
    __forceinline ~StrVecGuard() {
        BSStr* p = v.first;
        if (p) {
            ReleaseRecordBlockRange(reinterpret_cast<void**>(p), reinterpret_cast<void**>(v.last));
            size_t bytes = (reinterpret_cast<char*>(v.end) - reinterpret_cast<char*>(v.first)) & ~size_t(0xF);
            void* raw = v.first;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = reinterpret_cast<void**>(raw)[-1];
                if (reinterpret_cast<uintptr_t>(v.first) - reinterpret_cast<uintptr_t>(raw) - 8 > 0x1f) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
            v.first = nullptr;
            v.last = nullptr;
            v.end = nullptr;
        }
    }
};

struct ScrapAllocGuard {
    ScrapArray arr;
    __forceinline ScrapAllocGuard() {
        arr.allocator = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        arr.pad14 = 0;
        BSTArrayBase_ctor(reinterpret_cast<char*>(&arr.size));
    }
    __forceinline ~ScrapAllocGuard() {
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct ScrapGuard : ScrapAllocGuard {
    __forceinline ScrapGuard() {}
    __forceinline ~ScrapGuard() {
        BSStr* p = arr.data;
        if (p) {
            uint32_t count = arr.size;
            if (count) {
                uint64_t rem = count;
                do {
                    char* s = p->data;
                    if (s) {
                        if (MemoryManager_Instance_uiinitFence != 2) {
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        }
                        MemoryManager_Instance_cbuffer.Deallocate(s, false);
                        p->data = nullptr;
                    }
                    ++p;
                    --rem;
                } while (rem);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
    }
};
}  // namespace

extern "C" void sub_1415c5690(Struct_1415c5690_self* self /* src: GUESS (medium) */) {
    PtrVecGuard ptrs;  // src: GUESS (medium) (vector of pointers to strs, passed to listeners)
    StrVecGuard strs;  // src: GUESS (medium) (vector of BSString tokens)
    ScrapGuard scrap;  // src: GUESS (medium) (temporary token array)

    MarketplaceContent_CopyStringsToScrapArray(self->strObj, &scrap.arr);

    if (scrap.arr.size) {
        BSStr* cur = scrap.arr.data;
        BSStr* end = cur + scrap.arr.size;
        if (cur != end) {
            BSStr* last = strs.v.last;
            do {
                if (strs.v.end == last) {
                    std_vector_BSString_Emplace_reallocate(&strs.v, reinterpret_cast<char*>(last), cur);
                    last = strs.v.last;
                } else {
                    last->data = nullptr;
                    last->len = 0;
                    const char* src = &str_Empty_19;
                    if (cur->data) {
                        src = cur->data;
                    }
                    BSString_Set_0d710(last, src, 0);
                    last = strs.v.last + 1;
                    strs.v.last = last;
                }
                ++cur;
            } while (cur != end);
        }
    }

    void* strsRef = &strs.v;  // src: GUESS (medium) (pointer to strs passed to listeners)
    void** ptrsLast = ptrs.v.last;  // src: GUESS (low)
    if (ptrs.v.end == ptrsLast) {
        vector_void_ptr_Emplace_reallocate(&ptrs.v, ptrsLast, reinterpret_cast<unsigned long long*>(&strsRef));  // src: GUESS (low)
    } else {
        *ptrsLast = &strs.v;
        ptrs.v.last = ptrsLast + 1;
    }

    for (uint32_t i = 0; i < g_TESFileContainer_KillAll_BSTArrayBase; ++i) {
        Struct_1415c5690_listener* listener = (Struct_1415c5690_listener*)g_pEntry_3[i];
        if (listener->eventId == 0xB) {
            void* cb_obj = listener->callback;
            if (cb_obj) {
                *reinterpret_cast<uint32_t*>(&strsRef) = 0;
                int evtId = 0xB;  // src: GUESS (medium) (event id 0xB per the file header)
                (*reinterpret_cast<void (**)(void*, int*, PtrVec*, void**)>((*reinterpret_cast<char**>(cb_obj)) + 0x10))(
                    cb_obj, &evtId, &ptrs.v, &strsRef);
            }
            Opaque_1415c5690_other_obj* other_obj = (Opaque_1415c5690_other_obj*)listener->handlers;
            if (other_obj) {
                BSPlatform_DispatchEventToHandlers((char*)other_obj, 0xB, reinterpret_cast<__int64>(&ptrs.v), 0);
            }
        }
    }

    Struct_1415c5690_strObj* strObj = (Struct_1415c5690_strObj*)self->strObj;  // src: GUESS (medium) (string object, first/size at 0x68)
    if (reinterpret_cast<uintptr_t>(strObj->capacity) >= 0x10) {
        strObj = strObj->next;
    }
    *reinterpret_cast<uint8_t*>(&strsRef) = 0;
    UIPageManager_OpenSearchResults(self->pageManager, static_cast<unsigned>(reinterpret_cast<uintptr_t>(ptrsLast)), strObj, strsRef);  // src: GUESS (low)
}
