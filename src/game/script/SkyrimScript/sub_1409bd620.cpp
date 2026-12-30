// name: SkyrimScript::BuildPropertyCache  // src: GUESS (confidence: low) (looks up a VM property by key, visits matching entries, swaps cached fields with dst; else clears ds)
// sub_1409bd620: populates or clears a scatter table from a VM object's properties
#include "types/Struct_1409bd620.h"
#include "types/BSScript__IVMObjectBindInterface.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409bd620_entryBase_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409bd620_entryBase_el {
    unsigned char propertyEntry[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1409bd620_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bd620_cursor_2 {
    unsigned char _pad_0[0x8];
    unsigned char variable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409bd620_cursor_2) == 0x10, "Struct_1409bd620_cursor_2 layout");
}

namespace {
// Struct_1409bd620_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bd620_ctx {
    unsigned char _pad_0[0x8];
    unsigned long long bindInterface;           // 08  src: GUESS (medium)
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1409bd620_ctx) == 0x18, "Struct_1409bd620_ctx layout");
}

namespace {
// Struct_1409bd620_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bd620_cursor {
    unsigned char _pad_0[0x20];
    unsigned long long next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bd620_cursor) == 0x28, "Struct_1409bd620_cursor layout");
}

namespace {
// Struct_1409bd620_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409bd620_dst {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (medium)
    unsigned int freeCount;                 // 10  src: GUESS (low)
    unsigned int freeIndex;                 // 14  src: GUESS (low)
    void* sentinel;                        // 18  src: GUESS (medium)
    char* scrapHeap;                        // 20  src: GUESS (medium)
    void* entries;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409bd620_dst) == 0x30, "Struct_1409bd620_dst layout");
}

namespace {
// Struct_1409bd620_valPtr: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1409bd620_valPtr {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
};
static_assert(sizeof(Struct_1409bd620_valPtr) == 0x20, "Struct_1409bd620_valPtr layout");
}

// Opaque_1409bd620_oldF18: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bd620_oldF18;

// Opaque_1409bd620_oldF28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409bd620_oldF28;

typedef uint64_t u64;
struct Variant;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" char DAT_1420bca20[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSTScatterTable_Initialize(void* self, unsigned int entryCount);  // 1409bfc70
extern "C" void BSTScatterTableBase_dtor_bff00(void* header);  // 1409bff00
extern "C" void SkyrimScript_ObjectBindPolicy_ClearAttachedTable(char* self);  // 1409bffc0
extern "C" unsigned int SkyrimScript_ConvertPropertyFunctor_call(void* a1, void* propName, void* a3);  // 1409c02d0
extern "C" void EmptyFunction_c1390(void* a1, void* a2);  // 1409c1390
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);  // 140cdfc60
extern "C" float BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_Cleanup(Variant* v);  // 141491a00
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void** sub_141498b60(void** a1);
extern "C" void BSScript_MergedBoundScript_GetProperties(char* a, char* b);  // 141498c70
extern "C" unsigned int BSScript_MergedBoundScript_GetPropertyCount(void** self);  // 141498c90
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c

namespace {

struct TagScope {
    unsigned int* ptr;
    unsigned int old;
    __forceinline TagScope(unsigned int tag) {
        ptr = &core1_tlsAllocTag;
        old = *ptr;
        *ptr = tag;
    }
    __forceinline ~TagScope() {
        *ptr = old;
    }
};

struct RefObj {
    volatile long rc;
    __forceinline ~RefObj() {
        BSScript_ObjectTypeInfo_dtor((char*)this);
    }
    static void operator delete(void* p) noexcept {
        operator_delete_sized(p, 0x38);
    }
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        RefObj* tmp = p;
        if (tmp && _InterlockedExchangeAdd(&tmp->rc, -1) == 1) {
            delete tmp;
        }
    }
};

struct TableA {
    void* vt;
    int pad08;
    unsigned int f0C;
    unsigned int f10;
    unsigned int f14;
    void* f18;
    void* f20;
    void* f28;

    __forceinline TableA(unsigned int a2) {
        BSTScatterTable_Initialize(this, a2);
    }
    __forceinline ~TableA() {
        SkyrimScript_ObjectBindPolicy_ClearAttachedTable((char*)&pad08);
    }
};

struct TableB {
    void* vt;
    int pad08;
    unsigned int count;
    unsigned int f10;
    unsigned int f14;
    void* sentinel;
    void* heap;
    char* entries;

    __forceinline TableB() {
        *(u64*)&count = 0;
        f14 = 0;
        sentinel = g_SkyrimScript_BuildPropertyCache_data;
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
        entries = nullptr;
    }
    __forceinline ~TableB() {
        BSTScatterTableBase_dtor_bff00(&pad08);
    }
};

struct Visitor {
    u64 a2;
    RefObj* p;
    u64 f10;
    u64 f18;
    TableA* tabA;
    int count;

    __forceinline Visitor(u64 in_a2, RefObj* in_p, u64 in_f10, u64 in_f18, TableA* in_tabA) {
        a2 = in_a2;
        p = in_p;
        if (in_p) {
            _InterlockedIncrement(&in_p->rc);
            in_p = p;
        }
        f10 = in_f10;
        f18 = in_f18;
        tabA = in_tabA;
        count = 0;
    }
    __forceinline ~Visitor() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            delete p;
        }
    }
};

}  // namespace

extern "C" void sub_1409bd620(u64 ctx /* src: GUESS (low) */, u64 srcRef /* src: GUESS (low) */, Struct_1409bd620* keys /* src: GUESS (medium) */, u64 dst /* src: GUESS (low) */, unsigned int* outCount /* src: GUESS (medium) */) {
    TagScope tag(0x16);
    RefPtr resultObj;  // src: GUESS (medium)

    if ((keys->primaryScript || keys->fallbackScript) &&
        ((bool(__fastcall*)(u64, void**, RefObj**))(*(const BSScript__IVMObjectBindInterface_vtbl**)(((Struct_1409bd620_ctx*)ctx)->bindInterface))->CreateObject)(  // class: GUESS (confidence: medium) (read, not recorded)
            ((Struct_1409bd620_ctx*)ctx)->bindInterface, sub_141498b60((void**)keys), &resultObj.p) &&
        resultObj.p) {
        TableA tableA(BSScript_MergedBoundScript_GetPropertyCount((void**)keys));  // src: GUESS (medium)
        TableB tableB;  // src: GUESS (medium)
        BSScript_MergedBoundScript_GetProperties((char*)keys, (char*)&tableB);

        u64 ctxF18 = ((Struct_1409bd620_ctx*)ctx)->unk10;  // src: GUESS (low)
        u64 ctxF10 = ((Struct_1409bd620_ctx*)ctx)->bindInterface;  // src: GUESS (low)
        Visitor visitor(srcRef, resultObj.p, ctxF10, ctxF18, &tableA);  // src: GUESS (medium)

        Struct_1409bd620_cursor* cursor = nullptr;  // src: GUESS (medium)
        char* blockEnd = nullptr;  // src: GUESS (medium)
        unsigned int callStatus = 1;  // src: GUESS (low)
        unsigned int capacity = tableB.count;  // src: GUESS (medium)
        char* entryBase = tableB.entries;  // src: GUESS (medium)
        char* scanEnd;  // src: GUESS (medium)

        if (entryBase) {
            blockEnd = (char*)&((Struct_1409bd620_entryBase_el*)entryBase)[capacity];
            bool hasEntry = false;  // src: GUESS (medium)
            cursor = (Struct_1409bd620_cursor*)entryBase;
            do {
                if ((char*)cursor >= blockEnd)
                    break;
                if (cursor->next)
                    hasEntry = true;
                else
                    ++cursor;
            } while (!hasEntry);
            scanEnd = entryBase ? ((char*)&((Struct_1409bd620_entryBase_el*)entryBase)[capacity]) : nullptr;
        } else {
            scanEnd = nullptr;
        }

        int finalCount = 0;  // src: GUESS (medium)
        if ((char*)cursor != scanEnd) {
            do {
                if (callStatus != 1)
                    break;
                callStatus = SkyrimScript_ConvertPropertyFunctor_call(&visitor, cursor, ((Struct_1409bd620_cursor_2*)cursor)->variable);
                do {
                    ++cursor;
                } while ((char*)cursor < blockEnd && !cursor->next);
            } while ((char*)cursor != scanEnd);
            finalCount = visitor.count;
        }

        // swap the table's cached fields with the destination record
        unsigned int oldF0C = tableA.f0C;  // src: GUESS (low)
        tableA.f0C = ((Struct_1409bd620_dst*)dst)->capacity;
        ((Struct_1409bd620_dst*)dst)->capacity = oldF0C;

        unsigned int oldF10 = tableA.f10;  // src: GUESS (low)
        tableA.f10 = ((Struct_1409bd620_dst*)dst)->freeCount;
        ((Struct_1409bd620_dst*)dst)->freeCount = oldF10;

        unsigned int oldF14 = tableA.f14;  // src: GUESS (low)
        tableA.f14 = ((Struct_1409bd620_dst*)dst)->freeIndex;
        ((Struct_1409bd620_dst*)dst)->freeIndex = oldF14;

        Opaque_1409bd620_oldF18* oldF18 = (Opaque_1409bd620_oldF18*)tableA.f18;  // src: GUESS (low)
        tableA.f18 = ((Struct_1409bd620_dst*)dst)->sentinel;
        ((Struct_1409bd620_dst*)dst)->sentinel = oldF18;

        Opaque_1409bd620_oldF28* oldF28 = (Opaque_1409bd620_oldF28*)tableA.f28;  // src: GUESS (low)
        tableA.f28 = ((Struct_1409bd620_dst*)dst)->entries;
        ((Struct_1409bd620_dst*)dst)->entries = oldF28;

        *outCount = finalCount;
    } else {
        char* entries = (char*)((Struct_1409bd620_dst*)dst)->entries;  // src: GUESS (medium)
        if (entries) {
            unsigned int cap = ((Struct_1409bd620_dst*)dst)->capacity;  // src: GUESS (medium)
            if (cap) {
                Struct_1409bd620_valPtr* valPtr = (Struct_1409bd620_valPtr*)(entries + 8);  // src: GUESS (medium)
                do {
                    --cap;
                    if (valPtr->next) {
                        EmptyFunction_c1390(entries, valPtr);
                        valPtr->next = 0;
                        BSScript_Variable_Cleanup((Variant*)valPtr);
                        BSFixedString_Release(entries);
                    }
                    entries += 0x20;
                    ++valPtr;
                } while (cap);
                entries = (char*)((Struct_1409bd620_dst*)dst)->entries;
            }
            ScrapHeap_Deallocate(((Struct_1409bd620_dst*)dst)->scrapHeap, (u64)entries);
            ((Struct_1409bd620_dst*)dst)->entries = nullptr;
        }
        ((Struct_1409bd620_dst*)dst)->capacity = 0;
        *(u64*)&((Struct_1409bd620_dst*)dst)->freeCount = 0;
        *outCount = 0;
    }
}
