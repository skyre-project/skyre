// TESTopicInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESTopicInfo.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with TESTopicInfo.cpp.
#include "types/TESObjectREFR.h"
#include "types/TESCondition.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESTopicInfo.h"
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "types/ActorValueOwner.h"
#include "types/TESForm.h"
#include <windows.h>
#include "types/PlayerCharacter.h"
#include "types/BGSSoundOutput.h"
#include "types/TESTopic.h"
#include "types/Struct_1403ba390.h"
#include "types/Actor.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "field_vcall_dyn_cast.h"
#include "types/TESTopicKeyEntry.h"
#include <intrin.h>
#include <stdlib.h>
#include <errno.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/MenuTopicManager.h"
#include "types/BSTEventSink.h"

namespace {
// Struct_1403f2930_g_TESTopicInfo_InitItemImpl_ptr_3_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1403f2930_g_TESTopicInfo_InitItemImpl_ptr_3_el {
    unsigned char unk00[0x10];          // 00
    long long unk10;                    // 10
};
}

namespace {
// Struct_1403f42b0_entries_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f42b0_entries_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f42b0_entries_2) == 0x10, "Struct_1403f42b0_entries_2 layout");
}

namespace {
// Struct_1403f2630_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f2630_node {
    unsigned char _pad_0[0x40];
    unsigned char next[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2630_node) == 0x48, "Struct_1403f2630_node layout");
}

namespace {
// Struct_1403f2a70_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f2a70_target {
    unsigned char _pad_0[0x108];
    unsigned char conditions[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2a70_target) == 0x110, "Struct_1403f2a70_target layout");
}

namespace {
// Struct_1403f2b00_parentCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f2b00_parentCtx {
    unsigned char _pad_0[0x108];
    unsigned char conditions[0x8];  // 108  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2b00_parentCtx) == 0x110, "Struct_1403f2b00_parentCtx layout");
}

namespace {
// Struct_1403f28a0_lookupForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f28a0_lookupForm {
    unsigned char _pad_0[0x34];
    float skillBonus;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f28a0_lookupForm) == 0x38, "Struct_1403f28a0_lookupForm layout");
}

namespace {
// Struct_1403f28a0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f28a0_DAT_143230778 {
    unsigned char _pad_0[0xB8];
    unsigned char actorValueOwner[0x8];  // B8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f28a0_DAT_143230778) == 0xC0, "Struct_1403f28a0_DAT_143230778 layout");
}

namespace {
// Struct_1403f2a70_condParams: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f2a70_condParams {
    unsigned char _pad_0[0x10];
    char* ownerQuest;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f2a70_condParams) == 0x18, "Struct_1403f2a70_condParams layout");
}

namespace {
// Struct_1403f2bb0_taskCb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f2bb0_taskCb {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2bb0_taskCb) == 0xC, "Struct_1403f2bb0_taskCb layout");
}

namespace {
// Struct_1403f4130_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f4130_this {
    unsigned char _pad_0[0x4];
    int unk04;  // 04
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1403f4130_this) == 0x10, "Struct_1403f4130_this layout");
}

namespace {
// Struct_1403f42b0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f42b0_this {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_1403f42b0_this) == 0x10, "Struct_1403f42b0_this layout");
}

namespace {
// Struct_1403f42b0_entries: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f42b0_entries {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f42b0_entries) == 0x18, "Struct_1403f42b0_entries layout");
}

namespace {
// Struct_1403f5740_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f5740_this {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f5740_this) == 0x10, "Struct_1403f5740_this layout");
}

namespace {
// Struct_1403f2bb0_callbackRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f2bb0_callbackRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2bb0_callbackRef) == 0xC, "Struct_1403f2bb0_callbackRef layout");
}

namespace {
// Struct_1403f4130_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f4130_arr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f4130_arr) == 0x20, "Struct_1403f4130_arr layout");
}

namespace {
// Struct_1403f4370_elements: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f4370_elements {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    long long unk10;                    // 10
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403f4370_elements) == 0x20, "Struct_1403f4370_elements layout");
}
struct MenuTopicManager;

// Opaque_1403f2630_outStr__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f2630_outStr__p;

// Opaque_1403f2bb0_topicKey: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f2bb0_topicKey;

// Opaque_1403f3060_node: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f3060_node;

namespace {
struct Struct_1403f2930_node;
}

namespace {
// Struct_1403f2630_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f2630_list {
    void* head;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2630_list) == 0x8, "Struct_1403f2630_list layout");
}

namespace {
// Struct_1403f2930_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f2930_node {
    const void* key;                  // 00  src: GUESS (medium)
    long long soundOutput;                    // 08  src: GUESS (medium)
    Struct_1403f2930_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2930_node) == 0x18, "Struct_1403f2930_node layout");
}

namespace {
// Struct_1403f5740_nextNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f5740_nextNode {
    unsigned char _pad_0[0x10];
    double next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f5740_nextNode) == 0x18, "Struct_1403f5740_nextNode layout");
}
namespace {
struct BSStr {
    char* data;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};
}
extern "C" int crt_memmove_s_0c1d0(void* dest /* src: GUESS (medium) */, size_t destSize /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst /* src: GUESS (medium) */, size_t dstSize /* src: GUESS (medium) */, const void* src /* src: GUESS (medium) */, size_t count /* src: GUESS (medium) */);  // 14010c240
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void* BSString_Append_497e0(void* str /* src: GUESS (high) */, const char* text /* src: GUESS (medium) */);  // 1401497e0
extern "C" void sub_1403eccf0(char* a);
extern "C" char str_141863c10[];
extern "C" char str_141863c1c[];
namespace {
__forceinline uint32_t GetLength(const char* data /* src: GUESS (medium) */, uint16_t len /* src: GUESS (medium) */) {
    if (len == 0xFFFF) {
        return strlen(data);
    }
    return len;
}

__forceinline void AppendSep(BSStr* str /* src: GUESS (high) */, const char* sep /* src: GUESS (medium) */) {
    uint16_t len16 = str->len;  // src: GUESS (low)
    uint32_t addLen = 3;  // src: GUESS (low)
    char* data = str->data;  // src: GUESS (medium)
    uint32_t oldLen = GetLength(data, len16);  // src: GUESS (low)
    uint32_t cap = str->cap;  // src: GUESS (low)
    uint32_t newLen = oldLen + 3;  // src: GUESS (low)
    if (newLen >= cap) {
        BSString_Set_0d710(str, data, newLen);
        cap = str->cap;
        len16 = str->len;
        if (newLen >= cap - 1) {
            newLen = cap - 1;
        }
        data = str->data;
        addLen = newLen - GetLength(data, len16);
    }
    if (data) {
        if (data + GetLength(data, len16) > sep && data + GetLength(data, len16) <= sep + addLen) {
            uint32_t l1 = GetLength(data, len16);  // src: GUESS (low)
            uint32_t l2 = GetLength(data, len16);  // src: GUESS (low)
            crt_memmove_s_0c1d0(data + l2, (uint16_t)cap - l1, sep, addLen);
        } else if (data != sep) {
            uint32_t l1 = GetLength(data, len16);  // src: GUESS (low)
            uint32_t l2 = GetLength(data, len16);  // src: GUESS (low)
            crt_memcpy_s_0c240(data + l2, (uint16_t)cap - l1, sep, addLen);
        }
        str->data[newLen] = 0;
        uint16_t finalLen = 0xFFFF;  // src: GUESS (low)
        if (newLen <= 0xFFFF) {
            finalLen = newLen;
        }
        str->len = finalLen;
    } else {
        BSString_Set_0d710(str, sep, 0);
    }
}
}
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" float AiFormulas_ApplySpeechCraftFavorModifier(float a, float b);  // 14041dce0
struct TESPackage;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" char* DAT_14209e008;
extern "C" unsigned DAT_14209dfec;
extern "C" char* DAT_14209dff8;
extern "C" char DAT_14209dfe8[];
extern "C" char DAT_14209dfe0[];
extern "C" void BSTScatterTable_u64_u64_InsertOrAssign_f3a60(void* a, void* b, void* c, void* d);  // 1403f3a60
extern "C" void TESTopicInfo_Erase(void* a, void* b);  // 1403f5850
struct ConditionEvalContext;
struct TESCondition;
extern "C" Struct_1403ba390* ConditionCheckParams_ctor_a6660(Struct_1403ba390* self, Actor* first, Actor* second, TESPackage* package);  // 1404a6660
extern "C" char vtbl_141863be8[];
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, long long*);  // 14017ebe0
extern "C" int* TESObjectREFR_GetHandle_f60c0(long long, void*);  // 1402f60c0
extern "C" void ScriptEventSourceHolder_SendTopicInfoEvent(long long, unsigned, long long*, int, void*);  // 1403f5960
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void sub_1403f4800(long long, void*);
namespace {
__forceinline void RelRef(TESObjectREFR* obj /* src: GUESS (low) */) {
    if (obj) {
        int old = obj->_refCount;
        _InterlockedExchangeAdd((long*)&obj->_refCount, -1);
        if (((unsigned)(old - 1) & 0x3ff) == 0)
            ((NiRefObject*)&static_cast<BSHandleRefObject&>(*obj))->DeleteThis();
    }
}
__forceinline void RelNiRef(void** obj /* src: GUESS (low) */) {
    if (obj) {
        int old = ((NiRefObject*)obj)->_refCount;
        _InterlockedExchangeAdd((long*)&((NiRefObject*)obj)->_refCount, -1);
        if (old == 1) ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
}
}
extern "C" TESTopicKeyEntry* sub_1403f4a40(TESTopicInfo*);
extern "C" void BSSimpleList_delete_f4560(void*, int);  // 1403f4560
extern "C" void TESTopicInfo_RemoveDataInfo(void*, void*);  // 1403f5740
extern "C" char DAT_14209df38[];
extern "C" void EmptyFunction_f47b0(void*, void*) throw(...);  // 1403f47b0
extern "C" void EmptyFunction_f47d0();  // 1403f47d0
namespace {
struct ScopeGuard {
    volatile long sink;
    ScopeGuard() : sink(0) {}
    ~ScopeGuard() { _InterlockedExchange(&sink, 1); }
};
}
extern "C" void EmptyFunction_f47e0(void*, void*) throw(...);  // 1403f47e0
namespace {
// Struct_1403f4a40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f4a40_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long linkedTopics;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f4a40_node) == 0x18, "Struct_1403f4a40_node layout");
}
extern "C" void* DAT_14209df60;
extern "C" unsigned DAT_14209df44;
extern "C" void* DAT_14209df50;
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);
namespace {
struct Map {};
struct Val {
    unsigned long long v;
};
struct Entry {
    unsigned long long key;
    unsigned long long val;
    Entry* next;
};
}
extern "C" void** BSAutoLock_BSSpinLock_ctor(void** guard, volatile unsigned long* lock);  // 140199fa0
extern "C" bool BSTScatterTable_u64_u64_Insert(Map* m, const unsigned long long* key, const Val* val);  // 1403f3c00
extern "C" char DAT_14209dee0[];
extern "C" unsigned int DAT_14209dee4;
extern "C" unsigned long long DAT_14209dee8;
extern "C" Entry* DAT_14209def0;
extern "C" Entry* DAT_14209df00;
namespace {
struct LockGuard {
    volatile unsigned long* p;
    __forceinline LockGuard(volatile unsigned long* lock) {
        BSAutoLock_BSSpinLock_ctor((void**)&p, lock);
    }
    __forceinline ~LockGuard() {
        volatile unsigned long* v = p;
        if (v) {
            _mm_lfence();
            if (*v == GetCurrentThreadId()) {
                if (v[1] == 1) {
                    *v = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(v + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(v + 1));
                }
            }
        }
    }
};
}
extern "C" char DAT_14209df10[];
extern "C" char DAT_14209df30[];
extern "C" char DAT_14209df14[];
extern "C" char DAT_14209df18[];
extern "C" char DAT_14209df20[];
extern "C" bool BSTScatterTable_u64_u64_InsertOrAssign_f3da0(void* m, const unsigned long long* key, const unsigned long long* val);  // 1403f3da0
namespace {
// Struct_1403f1380_arrayA_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f1380_arrayA_2 {
    unsigned char _pad_0[0x8];
    unsigned char entryValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f1380_arrayA_2) == 0x10, "Struct_1403f1380_arrayA_2 layout");
}
namespace {
// Struct_1403f1380_arrayA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f1380_arrayA {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f1380_arrayA) == 0x18, "Struct_1403f1380_arrayA layout");
}
extern "C" char DAT_14209deb0[];
extern "C" int DAT_14209df4c;
namespace {
typedef void (*CallbackFn)(char*, char*);
typedef void (*Fn2)(void*, void*);
}
extern "C" __int64 sub_1403f37e0(char* a1, CallbackFn a2, bool clearTable);
extern "C" void EmptyFunction_f47f0(char*, char*);  // 1403f47f0
namespace {
struct Struct_1403f2f20_cursor;
}
// Opaque_1403f2f20_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f2f20_value;
namespace {
// Struct_1403f2f20_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f2f20_cursor {
    void* unk00;                        // 00
    Struct_1403f2f20_cursor* next;     // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f2f20_cursor) == 0x10, "Struct_1403f2f20_cursor layout");
}
// TESTopicKeyEntry in sub_1403f2f20: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
extern "C" char DAT_14209df40[];
extern "C" void BSTScatterTable_Insert_f38c0(void* reg, void* a, void* b, void* c);  // 1403f38c0
namespace {
// Struct_1403f31b0_listNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f31b0_listNode {
    long long item;                    // 00  src: GUESS (medium)
    long long listNode;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f31b0_listNode) == 0x10, "Struct_1403f31b0_listNode layout");
}
namespace {
// Struct_1403f31b0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403f31b0_bucket {
    long long key;                    // 00  src: GUESS (medium)
    void* entryList;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f31b0_bucket) == 0x18, "Struct_1403f31b0_bucket layout");
}
extern "C" unsigned char sub_1403f4790(char* a);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// sub_1403f3710: walk global intrusive list at DAT_1431e0a38 (next at +0x40), free each node (size 0x48), clear head.
namespace {
// Struct_1403f3710_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f3710_node {
    unsigned char _pad_0[0x40];
    char* next;  // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1403f3710_node) == 0x48, "Struct_1403f3710_node layout");
}
extern "C" char* DAT_1431e0a38;
extern "C" void BSFixedString_Release_AtOffset_0x28(char* node /* src: GUESS (low) */);  // 1403ec910
namespace {
// Struct_1403f44a0_sub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403f44a0_sub {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1403f44a0_sub) == 0x10, "Struct_1403f44a0_sub layout");
}
namespace {
// Struct_1403f5850_bytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403f5850_bytes {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403f5850_bytes) == 0x10, "Struct_1403f5850_bytes layout");
}
namespace {
struct HNode {
    unsigned long long key;
    unsigned long long val;
    HNode* next;
};

}
namespace {
// Struct_1405ed570_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ed570_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ed570_entry) == 0x18, "Struct_1405ed570_entry layout");
}
namespace {
struct LockGuard_1405ed570 {
    DWORD* p;
    ~LockGuard_1405ed570() {
        _mm_lfence();
        if (*p == GetCurrentThreadId()) {
            if (p[1] == 1) {
                *p = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)p + 1, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)p + 1);
            }
        }
    }
};
}
// Opaque_1403f4800_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f4800_ctx;
extern "C" void BSTArray_PushPointer(void* self, void* elem);  // 1403f4690
extern "C" void BSTArrayBase_MoveItems(void* arr, void* data, int idx, int a, int b, int c);  // 140ce0980
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
namespace {
// Spin-lock guard: recursive via owner thread id and a depth counter.
struct LockGuard_1403f4800 {
    int* p;  // src: GUESS (low) - lock state pointer filled by BSAutoLock
    LockGuard_1403f4800(void* lock) { ((void* (*)(void* outGuard, void* lock))BSAutoLock_BSSpinLock_ctor)(&p, lock); }
    ~LockGuard_1403f4800() {
        if (p) {
            _mm_lfence();
            if (*p == (int)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};

struct Arr {
    void** data;  // src: GUESS (medium) - element pointer array
    char pad[8];
    unsigned size;  // src: GUESS (medium) - element count
    unsigned pad2;
};
struct Self {
    Arr A;  // src: GUESS (medium) - main list
    void** pend;  // src: GUESS (medium) - pending adds
    char pad20[8];
    unsigned cntP;  // src: GUESS (medium) - pending add count
    unsigned pad2c;
    Arr B;  // src: GUESS (medium) - removal list
    char lock[8];
    char flag;  // src: GUESS (medium) - re-entrancy flag
};

// Linear search: returns index of v in a->data, or 0xFFFFFFFF if absent.
__forceinline unsigned FindIdx(Arr* a /* src: GUESS (high) */, void* v /* src: GUESS (high) */) {
    unsigned r = 0xFFFFFFFFu;  // src: GUESS (medium) - search result
    unsigned size = a->size;  // src: GUESS (medium) - element count
    unsigned i = 0;  // src: GUESS (medium) - loop index
    if (size) {
        while (r == 0xFFFFFFFFu) {
            r = i;
            if (a->data[i] != v) r = 0xFFFFFFFFu;
            ++i;
            if (i >= size) break;
        }
    }
    return r;
}
}

// sub_1403f2630  name: TESTopicInfo::GetInfoDisplayText  // src: LE_MAP (?GetInfoDisplayText@TESTopicInfo@@QAEXAAV?$BSStringT@D$0PPPPPPPP@VDynamicMemoryManagementPol@@@@_N@Z, matched by unique string "<<Shared>> ")
// Formats a node list into a BSString with "<<Shared>> " prefix and " | " separators.
void TESTopicInfo::GetInfoDisplayText(Opaque_1403f2630_outStr__p* outStr__p, bool abFirstOnly /* name src: FO4_PDB */) {
    SKD_FN(1403f2630);
    BSStr* outStr /* src: GUESS (high) */ = (BSStr*)outStr__p;
    BSString_Set_0d710(outStr, nullptr, 0);
    Struct_1403f2630_list* list = (Struct_1403f2630_list*)this->GetResponseList(0);  // src: GUESS (medium)
    TESTopicInfo* shared = this->dataInfo;  // src: GUESS (medium) "shared" from <<Shared>> prefix
    if (shared) {
        list = (Struct_1403f2630_list*)shared->GetResponseList(0);
        BSString_Append_497e0(outStr, str_Shared);
    }
    Struct_1403f2630_node* node = (Struct_1403f2630_node*)list->head;  // src: GUESS (medium)
    if (node) {
        const char* sep = str_Punctuation_copy2;  // src: GUESS (medium)
        do {
            const char* text = ((const char* (*)(char*))sub_1403eccf0)((char*)node);  // src: GUESS (medium)
            BSString_Append_497e0(outStr, text);
            char** nextPtr = (char**)&node->next;  // src: GUESS (medium)
            if (*nextPtr) {
                AppendSep(outStr, sep);
            }
            if (abFirstOnly) {
                break;
            }
            node = (Struct_1403f2630_node*)*nextPtr;
        } while (node);
    }
}

// sub_1403f28a0  name: TESTopicInfo::GetFavorSkillBonus  // src: GUESS (confidence: medium) (maps favorLevel 1-3 to skill indices 0x27-0x29, reads float +0x34 from the looked-up form, scales vi)
// sub_1403f28a0: gated index lookup via sub_140154440, vcall on global+0xB8, then sub_14041dce0 combine.
long long TESTopicInfo::GetFavorSkillBonus() {
    SKD_FN(1403f28a0);
    long long bonus = 0;  // src: GUESS (low)
    if (((this->data.flags) >> 14) & 1) {
        int skillIndex;  // src: GUESS (medium)
        unsigned int favorIdx = this->favorLevel - 1;  // src: GUESS (medium)
        if (favorIdx) {
            unsigned int favorIdxNext = favorIdx - 1;  // src: GUESS (low)
            if (favorIdxNext) {
                if (favorIdxNext != 1)
                    goto label9;
                skillIndex = 0x29;
            } else {
                skillIndex = 0x28;
            }
        } else {
            skillIndex = 0x27;
        }
        {
            // The looked-up form's +0x34 float supplies the bonus.
            TESForm* lookupForm = BGSDefaultObjectManager_GetDefaultObject(skillIndex);  // src: GUESS (low)
            if (lookupForm)
                bonus = ((Struct_1403f28a0_lookupForm*)lookupForm)->skillBonus;
        }
    label9: {
        ActorValueOwner* subObj = (ActorValueOwner*)((Struct_1403f28a0_DAT_143230778*)g_pPlayer)->actorValueOwner;  // src: GUESS (low)
        float scale = subObj->GetActorValue(0x11);  // src: GUESS (low)
        float bonusF = (float)(unsigned int)bonus;  // src: GUESS (low)
        return AiFormulas_ApplySpeechCraftFavorModifier(bonusF, scale);
    }
    }
    return 0;
}

// sub_1403f2930  name: BSTHashMap_Find  // src: GUESS (confidence: medium) (hashes 64-bit key, masks power-of-two bucket count, walks chain, returns value or 0)
// sub_1403f2930 -- global hash-map lookup (buckets DAT_14209e008, count DAT_14209dfec, end DAT_14209dff8, 0x18-byte nodes {key,val,next}); returns the value for `key` or 0.
// body: MUDCRAB (skyrim_shared/dialogue/TESTopicInfo_3f2930.cpp)
BGSSoundOutput* TESTopicInfo::BSTHashMap_Find() {
    SKD_FN(1403f2930);
    BGSSoundOutput* result = 0;  // src: GUESS (medium) (value returned on miss) [retyped result -> BGSSoundOutput: GUESS (confidence: low), read off the code]
    const void* key = this;
    unsigned hash;  // src: GUESS (medium) (hash of key from helper)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key);
    Struct_1403f2930_node* table = (Struct_1403f2930_node*)g_TESTopicInfo_InitItemImpl_ptr_3;
    if (table) {
        // bucket count is a power of two, so masking selects the bucket
        unsigned long long bucket = (unsigned long long)(g_TESTopicInfo_InitItemImpl_int - 1u) & hash;  // src: GUESS (medium) (bucket index from mask)
        Struct_1403f2930_node* entry = &table[bucket];  // src: GUESS (medium) (first node of the bucket chain)
        // the link in the bucket slot is zero when the bucket is empty
        if (entry->next) {
            char* end = g_TESTopicInfo_InitItemImpl_ptr_2;  // src: GUESS (medium) (chain terminator sentinel)
            bool found = false;
            do {
                if (entry->key == key) {
                    result = (BGSSoundOutput*)entry->soundOutput;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && (char*)entry != end);
        }
    }
    return result;
}

// sub_1403f29c0  name: TESTopicInfo::SetFlag0x2000Bit  // src: GUESS (confidence: medium) (sets or clears data.flags 0x2000 by a2)
// body: MUDCRAB (skyrim_shared/dialogue/TESTopicInfo_3f29c0.cpp)
void TESTopicInfo::SetFlag0x2000Bit(BGSSoundOutput* set /* src: GUESS (medium) */) {
    SKD_FN(1403f29c0);
    bool setBit = set != 0;  // src: GUESS (medium)
    if (set) {
        char unusedOut;  // src: GUESS (low)
        TESTopicInfo* selfPtr = this;  // src: GUESS (medium)
        BSTScatterTable_u64_u64_InsertOrAssign_f3a60(g_TESTopicInfo_SetFlag0x2000Bit_data, &selfPtr, &set, &unusedOut);
    } else {
        // the parameter slot is reused as the erase key, as in the original
        set = reinterpret_cast<BGSSoundOutput*>(this);
        TESTopicInfo_Erase(g_TESTopicInfo_data, &set);
    }
    if (setBit) {
        this->data.flags |= 0x2000;
    } else {
        this->data.flags &= ~0x2000;
    }
}

// sub_1403f2a70  name: TESTopicInfo::CheckConditions  // src: GUESS (confidence: medium) (builds ConditionCheckParams from parentTopic, evaluates condition list at +0x30 after deleted/flag g)
// sub_1403f2a70: gated visitor; fills a local record via sub_1404a6660 and dispatches through sub_1404a6e70.
char TESTopicInfo::CheckConditions(Actor* subjectActor /* src: GUESS (low) */, Actor* objectActor /* src: GUESS (low) */) {
    SKD_FN(1403f2a70);
    if (((unsigned char)(this->formFlags >> 5)) & 1)
        return 0;
    if ((((char*)this)[0x3C] & 4) != 0 && ((char*)this)[0x3A])
        return 0;
    alignas(8) char condParams[0x40];  // ConditionCheckParams: ctor sub_1404a6660 writes to +0x38 (retail room 0x40)
    char result = 0;  // src: GUESS (medium) (default result when no condition path passes)
    ConditionCheckParams_ctor_a6660((Struct_1403ba390*)condParams, subjectActor, objectActor, (TESPackage*)this->parentTopic->ownerQuest);
    Struct_1403f2a70_target* target = (Struct_1403f2a70_target*)((Struct_1403f2a70_condParams*)condParams)->ownerQuest;  // src: GUESS (low) (owner pointer stored in params at +0x10)
    if (!target || ((TESCondition*)&target->conditions)->IsTrue((ConditionEvalContext*)condParams))
        return ((TESCondition*)&this->objConditions)->IsTrue((ConditionEvalContext*)condParams);
    return result;
}

// sub_1403f2b00  name: TESTopicInfo::EvaluateConditions  // src: GUESS (confidence: medium) (checks deleted flag and say-once state, then runs the condition list against a parent-context check )
// sub_1403f2b00 -- evaluate a condition record against (a,b); result byte to *pout, returns whether it matched
bool TESTopicInfo::EvaluateConditions(char* pout /* src: GUESS (low) */, Actor* a /* src: GUESS (low) */, Actor* b /* src: GUESS (low) */) {
    SKD_FN(1403f2b00);
    if ((this->formFlags >> 5) & 1) return false;
    if (((*(unsigned char*)&this->data >> 2) & 1) && *(char*)&this->saidOnce != 0) return false;
    bool matched = false;  // src: GUESS (medium)
    alignas(16) char checkParams[0x40];  // src: GUESS (medium) ConditionCheckParams: ctor sub_1404a6660 writes to +0x38 (retail room 0x40)
    ConditionCheckParams_ctor_a6660((Struct_1403ba390*)checkParams, a, b, (TESPackage*)this->parentTopic->ownerQuest);
    Struct_1403f2b00_parentCtx* parentCtx = (Struct_1403f2b00_parentCtx*)((Struct_1403f2a70_condParams*)checkParams)->ownerQuest;  // src: GUESS (low)
    if (parentCtx == 0 || ((TESCondition*)&parentCtx->conditions)->IsTrue((ConditionEvalContext*)checkParams)) matched = ((TESCondition*)&this->objConditions)->IsTrue((ConditionEvalContext*)checkParams);  // src: GUESS (low)
    *pout = checkParams[0x28];
    return matched;  // src: GUESS (low)
}

// sub_1403f2bb0  name: TESTopicInfo::RunResult  // src: LE_MAP (?RunResult@TESTopicInfo@@QAEXW4TOPIC_INFO_RESULT_SCRIPT@@V?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BA@$09@@@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1403f2bb0 -- notify the dialogue system that topic info param_3 changed for the reference
// param_1. Resolves the topic (sub_14017ebe0). On a background path (param_4 set, or the topic's
// quest (+0x6c) differs from DAT_1431df408) it posts an async task via the manager sub_1401da8f0()
// (direct sub_1403f5960, or a TopicResultCallBack allocated under TLS tag 0x5a and enqueued by
// sub_1403f4800). Marks the ref dirty (vfunc 0x50) and, if it has a nonzero fade value (+0x3e), queues
// it with sub_14075c2c0. All intrusive refs are released (topic +0x28/+0x20; callback NiRef +8).
void TESTopicInfo::NotifyTopicInfoChanged(int mode /* src: GUESS (low) */, Opaque_1403f2bb0_topicKey* topicKey /* src: GUESS (low) */, char background /* src: GUESS (medium) */) {
    SKD_FN(1403f2bb0);
    Struct_1403f2bb0_callbackRef* callbackRef = 0;  // src: GUESS (medium)
    long long topic = 0;  // src: GUESS (high)
    BSPointerHandleManagerInterface_GetSmartPointer(topicKey, &topic);
    if (topic != 0) {
        char resultBuf[4];  // src: GUESS (low)
        int questId = MenuTopicManager_pInstance->lastSpeaker;  // src: GUESS (medium)
        int* questIdPtr;  // src: GUESS (low)
        if (background == 0 && (questIdPtr = TESObjectREFR_GetHandle_f60c0(topic, resultBuf /* src: GUESS (low) */), *questIdPtr != questId)) {
            void** taskCb = 0;  // src: GUESS (medium)
            unsigned formId = this->formID;  // src: GUESS (low)
            long long manager = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            ScriptEventSourceHolder_SendTopicInfoEvent(manager, formId, &topic, mode != 0, &taskCb);  // src: GUESS (low)
        } else {
            unsigned savedTlsTag = tls_memContext;  // src: GUESS (high)
            tls_memContext = 0x5a;
            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            void** taskCb = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
            if (taskCb != 0) {
                ((Struct_1403f2bb0_taskCb*)taskCb)->refCount = 0;
                *taskCb = vtbl_141863be8;
                callbackRef = (Struct_1403f2bb0_callbackRef*)taskCb;
            }
            if (callbackRef) _InterlockedExchangeAdd((long*)&callbackRef->refCount, 1);
            unsigned formId = this->formID;  // src: GUESS (low)
            s64 handler = (long long)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
            if (callbackRef) _InterlockedExchangeAdd((long*)&callbackRef->refCount, 1);
            _InterlockedExchangeAdd((long*)&((TESObjectREFR*)topic)->_refCount, 1);

            struct {
                void** cb;
                long long topic;
                unsigned quest;
                unsigned mode;
            } rec;  // src: GUESS (medium) (task record: cb/topic/quest/mode)
            rec.cb = (void**)callbackRef;
            rec.quest = formId;
            rec.topic = topic;
            rec.mode = mode != 0;
            sub_1403f4800(handler + 0xec8, &rec);
            RelRef((TESObjectREFR*)rec.topic);
            RelNiRef(rec.cb);
            RelNiRef((void**)callbackRef);
            tls_memContext = savedTlsTag;
        }
        if ((*(unsigned char*)&this->data.flags >> 4 & 1) == 0) {
            *(unsigned char*)&this->saidOnce = 1;
            this->AddChange(0x80000000);
        }
        if ((float)this->data.timeUntilReset * 1.5259022e-05f != 0.0f) {
            g_pPlayer->RecordFormChanged(this);
        }
    }
    RelRef((TESObjectREFR*)topic);
}

// sub_1403f3060  name: TESTopicInfo_RemoveNodeFromList  // src: GUESS (confidence: low) (unlinks node from a singly linked list, frees empty head, signals a lock object)
// sub_1403f3060: remove node a2 from list at sub_1403f4a40(a1); free head if empty and notify lock
void TESTopicInfo::sub_1403f3060(Opaque_1403f3060_node* node /* src: GUESS (medium) */) {
    SKD_FN(1403f3060);
    if (!node)
        return;
    // sub_1403f4a40 = TESTopicInfo_FindByKey: returns the list head for owner
    TESTopicKeyEntry* list = ::sub_1403f4a40(this);  // src: GUESS (medium)
    TESTopicKeyEntry* listHead = list;  // src: GUESS (medium)
    if (!list)
        return;
    TESTopicKeyEntry* headNext = list->next;  // src: GUESS (medium)
    if (headNext || list->value) {
        TESTopicKeyEntry* cur = list;  // src: GUESS (medium)
        TESTopicKeyEntry* prev = list;  // src: GUESS (medium)
        // walk the chain until the node pointer matches
        while (cur->value != node) {
            prev = cur;
            cur = cur->next;
            if (!cur)
                goto L15;
        }
        if (cur == list) {
            // node is the head: promote the next entry into the head slot
            if (!headNext) {
                list->value = 0;
                goto L15;
            }
            cur = list->next;
            list->next = headNext->next;
            list->value = headNext->value;
            headNext->next = 0;
        } else {
            // node is inside the chain: splice it out
            prev->next = cur->next;
            cur->next = 0;
        }
        // sub_1403f4560 = TESTopicInfo::DestroyChildList: frees the unlinked node
        BSSimpleList_delete_f4560(cur, 1);
    }
L15:
    // list is now empty: notify the lock object and free the head
    if (!listHead->next && !listHead->value) {
        TESTopicInfo* ownerRef = this;  // src: GUESS (low)
        // sub_1403f5740 = TESTopicInfo::RemoveDataInfo
        TESTopicInfo_RemoveDataInfo(g_TESTopicInfo_ClearData_data, &ownerRef);
        BSSimpleList_delete_f4560(listHead, 1);
    }
}

namespace {
// a BSTScatterTable instance: 0x18-byte entries, live while next is set
struct ScatterEntry403f4130 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry403f4130* next;
};
struct ScatterTable403f4130 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry403f4130* entries;

    void ReleaseEntries() {
        ScatterEntry403f4130* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry403f4130* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_f47b0(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}

// sub_1403f4130  name: TESTopicInfo::ClearResponseData  // src: GUESS (confidence: medium) (clears counted 0x18-byte array at +0x20, destroys live payloads, frees via MemoryManager::Deallocate)
// sub_1403f4130: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403f4130 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1403f47b0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
// body: MUDCRAB (bsscript/Key3f4130.cpp)
void TESTopicInfo::ClearResponseData() noexcept {
    SKD_FN(1403f4130);
    ((ScatterTable403f4130*)this)->ClearEach(true);
}

// sub_1403f42b0  name: TESTopicInfo::ClearEntryArray  // src: GUESS (confidence: medium) (clears entry array at +0x20, then frees it)
// Clears a 0x18-stride entry array at self+0x20 (calls sub_1403f47d0 per live slot), then releases the array via sub_140cde6a0.
void TESTopicInfo::ClearEntryArray() {
    SKD_FN(1403f42b0);
    ScopeGuard g;  // src: GUESS (low) (scope guard object, only its lifetime is visible)
    // Entry array pointer lives in the parentTopic slot (+0x20).
    Struct_1403f42b0_entries* entries = (Struct_1403f42b0_entries*)this->parentTopic;  // src: GUESS (medium)
    if (entries) {
        unsigned count = ((Struct_1403f42b0_this*)this)->capacity;  // src: GUESS (medium)
        if (count) {
            do {
                --count;
                // Entry is live when its pointer at +0x10 is set; release it first.
                if (entries->next) {
                    ((void (*)(void*, void*))EmptyFunction_f47d0)(entries, ((Struct_1403f42b0_entries_2*)entries)->entryValue);
                    entries->next = 0;
                }
                ++entries;
            } while (count);
            entries = (Struct_1403f42b0_entries*)this->parentTopic;
        }
        // One-time init of the allocator before freeing the array.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::Deallocate
        MemoryManager_Instance_cbuffer.Deallocate(entries, false);
        *(long long*)&((Struct_1403f42b0_this*)this)->capacity = 0;
        this->parentTopic = nullptr;
        ((Struct_1403f42b0_this*)this)->unk0C = 0;
    } else {
        *(long long*)&((Struct_1403f42b0_this*)this)->capacity = 0;
        ((Struct_1403f42b0_this*)this)->unk0C = 0;
    }
}

namespace {
// a BSTScatterTable instance: 0x18-byte entries, live while next is set
struct ScatterEntry403f4370 {
    unsigned long long key;
    unsigned long long value;
    ScatterEntry403f4370* next;
};
struct ScatterTable403f4370 {
    unsigned int unk00;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* unk18;
    ScatterEntry403f4370* entries;

    void ReleaseEntries() {
        ScatterEntry403f4370* storage = entries;
        // one-time init of the allocator before freeing the array
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(storage, false);
    }
    // destroy the occupied entries and optionally free the entry array
    void ClearEach(bool releaseStorage) {
        ScatterEntry403f4370* entry = entries;
        if (entry) {
            unsigned int count = capacity;
            while (count--) {
                if (entry->next) {
                    EmptyFunction_f47e0(entry, &entry->value);
                    entry->next = 0;
                }
                ++entry;
            }
            if (releaseStorage) {
                ReleaseEntries();
                capacity = 0;
                freeCount = 0;
                entries = 0;
                lastFree = 0;
                return;
            }
        } else {
            capacity = 0;
        }
        freeCount = capacity;
        lastFree = capacity;
    }
};
}

// sub_1403f4370  name: TESTopicInfo::ClearEntryArray  // src: GUESS (confidence: medium) (destroys each element's payload, frees storage via MemoryManager::Deallocate, zeroes count and heade)
// sub_1403f4370: cloned from sub_14020ade0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403f4370 -- clear a counted array of 0x18-byte elements (count at +4, storage at +0x20):
// for each element with a live payload (+0x10) destroy it (sub_1403f47e0(elem, elem+8)) and null
// it, then free the storage through the memory manager and zero the header.
// body: MUDCRAB (bsscript/Key3f4370.cpp)
void TESTopicInfo::ClearEntryArray_1403f4370() noexcept {
    SKD_FN(1403f4370);
    ((ScatterTable403f4370*)this)->ClearEach(true);
}

// sub_1403f4a40  name: TESTopicInfo::QLinkToList  // src: LE_MAP (matched by reading the code, confidence: high: finds this info's list of linked topics, filled from TCLT; LE map name)
// sub_1403f4a40: hash-table lookup (key -> value at node+8), returns 0 if absent
TESTopicKeyEntry* TESTopicInfo::sub_1403f4a40() {
    SKD_FN(1403f4a40);
    TESTopicKeyEntry* result = 0;  // src: GUESS (medium) (returned when key is absent)
    unsigned hash;  // src: GUESS (medium) (hash of key, from sub_140ce25f0)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
    if (g_TESTopicInfo_KillSDM_ptr) {
        Struct_1403f4a40_node* node = &((Struct_1403f4a40_node*)g_TESTopicInfo_KillSDM_ptr)[(hash & (g_TESTopicInfo_KillSDM_qword - 1))];  // bucket node, 0x18 bytes each (src: GUESS (low))
        if (node->next) {
            while (node->key != (unsigned long long)this) {
                node = (Struct_1403f4a40_node*)node->next;  // follow chain link
                if (node == g_TESTopic_RebuildRandomizedChainList_pBucketEntry)
                    return nullptr;
            }
            return (TESTopicKeyEntry*)node->linkedTopics;
        }
    }
    return result;
}

// sub_1403f5740  name: TESTopicInfo::RemoveDataInfo  // src: GUESS (confidence: medium) (hashes 64-bit key, unlinks matching node from bucket chain in self->dataInfo, decrements count, retu)
// Hash-table find-and-remove: unlink node matching *key from bucket chain; returns 1 if removed.
unsigned int TESTopicInfo::RemoveDataInfo(unsigned long long* key /* src: GUESS (medium) */) {
    SKD_FN(1403f5740);
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned char removed = 0;  // src: GUESS (medium)
    char* bucketArray = (char*)this->dataInfo;  // src: GUESS (medium)
    if (bucketArray) {
        // bucket count is stored at 0x0C; mask the hash into range
        unsigned long long bucketIndex = (unsigned long long)(((Struct_1403f5740_this*)this)->capacity - 1) & hash;  // src: GUESS (medium)
        Struct_1403f4a40_node* node = &((Struct_1403f4a40_node*)bucketArray)[bucketIndex];  // src: GUESS (medium)
        if (node->next) {
            unsigned long long keyValue = *key;  // src: GUESS (medium)
            Struct_1403f4a40_node* prevNode = 0;  // src: GUESS (medium)
            for (;;) {
                char** nextSlot = (char**)&node->next;  // src: GUESS (medium)
                if (node->key == keyValue)
                    break;
                prevNode = node;
                node = (Struct_1403f4a40_node*)*nextSlot;
                // 0x18 holds the chain sentinel; reaching it means no match
                if ((char*)node == *(char**)&this->inGameFormFlags)
                    return 0;
            }
            char** nextSlot = (char**)&node->next;  // src: GUESS (medium)
            Struct_1403f5740_nextNode* nextNode = (Struct_1403f5740_nextNode*)*nextSlot;  // src: GUESS (medium)
            removed = 1;
            if ((char*)nextNode == *(char**)&this->inGameFormFlags) {
                if (prevNode)
                    prevNode->next = *(char**)&this->inGameFormFlags;
                *nextSlot = 0;
            } else {
                *nextSlot = 0;
                if (nextNode) {
                    _mm_storeu_ps((float*)node, _mm_loadu_ps((float*)nextNode));
                    *(double*)&node->next = nextNode->next;
                } else {
                    node->key = 0;
                    node->linkedTopics = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                *(unsigned long long*)&nextNode->next = 0;
            }
            ++*(int*)&this->formFlags;
        }
    }
    return (unsigned char)(removed);
}

// sub_1403f5a10  name: TESTopicInfo::SetSpeaker  // src: GUESS (confidence: high) (stores or removes this info's actor base in the speaker map, called for ANAM; LE and FO4 name)
// Updates or removes an entry in scatter table DAT_14209dee0 under object spinlock (+0x44).
// Known callees: sub_140199fa0 = BSAutoLock<BSSpinLock>::BSAutoLock, sub_1403f3c00 = BSTScatterTable<u64,u64>::Insert, sub_140ce25f0 = CRC32Calculator::SizeOf64.
void TESTopicInfo::SetSpeaker(unsigned long long value /* src: GUESS (low) */) {
    SKD_FN(1403f5a10);
    Val val;  // src: GUESS (medium)
    val.v = value;
    LockGuard guard((volatile unsigned long*)&this->lockOwningThread);
    if (value) {
        TESTopicInfo* key = this;  // src: GUESS (medium)
        BSTScatterTable_u64_u64_Insert((Map*)g_TESTopicInfo_UpdateFormKeyMapping_data, (unsigned long long*)&key, &val);
    } else {
        unsigned int hash;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)this);
        Entry* table = g_pEntry_2;  // src: GUESS (medium)
        if (table) {
            Entry* cur = table + (hash & (g_TESTopicInfo_KillSDM_int - 1));  // src: GUESS (medium)
            if (cur->next) {
                Entry* prev = nullptr;  // src: GUESS (medium)
                Entry* sentinel = g_pEntry;  // src: GUESS (medium)
                while (cur->key != (unsigned long long)this) {
                    prev = cur;
                    cur = cur->next;
                    if (cur == sentinel)
                        return;
                }
                Entry* next = cur->next;  // src: GUESS (medium)
                if (next == sentinel) {
                    if (prev)
                        prev->next = sentinel;
                    cur->next = nullptr;
                    *(unsigned int*)&g_TESTopicInfo_KillSDM_count += 1;
                } else {
                    cur->next = nullptr;
                    if (next) {
                        *cur = *next;
                        next->next = nullptr;
                    } else {
                        cur->key = 0;
                        cur->val = 0;
                        cur->next = nullptr;
                        *_errno() = 0x16;
                        _invalid_parameter_noinfo();
                        next->next = nullptr;
                    }
                    *(unsigned int*)&g_TESTopicInfo_KillSDM_count += 1;
                }
            }
        }
    }
}

// sub_1403f5b80  name: TESTopicInfo::SetWalkAwayTopic  // src: LE_MAP (matched by reading the code, confidence: high: called for the field TWAT)
// sub_1403f5b80 -- table at DAT_14209df10 (chained hash map, 0x18-stride nodes {key64@0, val@8, next@0x10}):
// a2 != 0 inserts (a1 -> a2) through sub_1403f3da0; a2 == 0 erases key a1 (unlinks / pulls the next node
// into the bucket head, bumping the free counter at +8).
void TESTopicInfo::SetWalkAwayTopic(unsigned long long value /* src: GUESS (medium) */) {
    SKD_FN(1403f5b80);
    unsigned long long slot = value;  // src: GUESS (low) reused as bucket index on erase
    if (value) {
        TESTopicInfo* insertKey = this;  // src: GUESS (medium)
        BSTScatterTable_u64_u64_InsertOrAssign_f3da0(g_TESTopicInfo_UpdateInfoLookupEntry_data, (unsigned long long*)&insertKey, &slot);
        return;
    }
    BSCRC32_CRC_8Bytes((unsigned*)&slot, (unsigned long long)this);
    char* bucketTable = *(char**)g_TESTopicInfo_ptr;  // src: GUESS (medium)
    if (!bucketTable)
        return;
    Struct_1403f4a40_node* node = &((Struct_1403f4a40_node*)bucketTable)[((unsigned)(*(unsigned*)g_TESTopicInfo_int - 1) & (unsigned)slot)];  // src: GUESS (medium)
    char* endNode;  // src: GUESS (low) sentinel end-of-chain node
    if (!node->next)
        return;
    endNode = *(char**)g_TESTopicInfo_InitItemImpl_ptr;
    Struct_1403f4a40_node* prevNode = 0;  // src: GUESS (medium)
    while (node->key != (unsigned long long)this) {
        prevNode = node;
        node = (Struct_1403f4a40_node*)node->next;
        if ((char*)node == endNode)
            return;
    }
    Struct_1403f4a40_node* nextNode = (Struct_1403f4a40_node*)node->next;  // src: GUESS (medium)
    if ((char*)nextNode == endNode) {
        if (prevNode)
            prevNode->next = endNode;
        node->next = 0;
        (*(int*)g_TESTopicInfo_count_2)++;
        return;
    }
    node->next = 0;
    if (nextNode) {
        node->key = nextNode->key;
        node->linkedTopics = nextNode->linkedTopics;
        node->next = nextNode->next;
        nextNode->next = 0;
    } else {
        node->key = 0;
        node->linkedTopics = 0;
        node->next = 0;
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        nextNode->next = 0;  // retail: store through the null node pointer
    }
    (*(int*)g_TESTopicInfo_count_2)++;
}

// sub_1403f1380  name: TESTopicInfo::KillSDM  // src: FO4_PDB (?KillSDM@TESTopicInfo@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.5, gap 5.1)
// sub_1403f1380: tear down three global pooled-entry arrays (release entries, free blocks, reset counts)
// static
void TESTopicInfo::KillSDM() {
    SKD_FN(1403f1380);
    sub_1403f37e0(TESTopicInfo_AllPromptMap, EmptyFunction_f47f0, true);
    Struct_1403f1380_arrayA* arrayA = (Struct_1403f1380_arrayA*)(*(char**)&g_pEntry_2);  // src: GUESS (medium)
    if (arrayA) {
        int countA = (g_TESTopicInfo_KillSDM_int);  // src: GUESS (medium)
        if (countA) {
            do {
                --countA;
                if (arrayA->next) {
                    ((Fn2)EmptyFunction_f47d0)(arrayA, ((Struct_1403f1380_arrayA_2*)arrayA)->entryValue);
                    arrayA->next = 0;
                }
                ++arrayA;
            } while (countA);
            arrayA = (Struct_1403f1380_arrayA*)(*(char**)&g_pEntry_2);
        }
        // once-init guard for the allocator; value 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arrayA, false);
        g_pEntry_2 = nullptr;
    }
    Struct_1403f1380_arrayA* arrayB = (Struct_1403f1380_arrayA*)(*(char**)&g_TESTopicInfo_ptr);  // src: GUESS (medium)
    g_TESTopicInfo_KillSDM_int = 0;
    g_TESTopicInfo_KillSDM_count = 0;
    if (arrayB) {
        int countB = (*(int*)&g_TESTopicInfo_int);  // src: GUESS (medium)
        if (countB) {
            do {
                --countB;
                if (arrayB->next) {
                    EmptyFunction_f47e0(arrayB, ((Struct_1403f1380_arrayA_2*)arrayB)->entryValue);
                    arrayB->next = 0;
                }
                ++arrayB;
            } while (countB);
            arrayB = (Struct_1403f1380_arrayA*)(*(char**)&g_TESTopicInfo_ptr);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arrayB, false);
        (*(char**)&g_TESTopicInfo_ptr) = 0;
    }
    Struct_1403f1380_arrayA* arrayC = (Struct_1403f1380_arrayA*)(*(char**)&g_TESTopicInfo_KillSDM_ptr);  // src: GUESS (medium)
    (*(int*)&g_TESTopicInfo_int) = 0;
    (*(long long*)&g_TESTopicInfo_count_2) = 0;
    if (arrayC) {
        int countC = *(long long*)&g_TESTopicInfo_KillSDM_qword;  // src: GUESS (medium)
        if (countC) {
            do {
                --countC;
                if (arrayC->next) {
                    EmptyFunction_f47b0(arrayC, ((Struct_1403f1380_arrayA_2*)arrayC)->entryValue);
                    arrayC->next = 0;
                }
                ++arrayC;
            } while (countC);
            arrayC = (Struct_1403f1380_arrayA*)(*(char**)&g_TESTopicInfo_KillSDM_ptr);
        }
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arrayC, false);
        g_TESTopicInfo_KillSDM_ptr = nullptr;
    }
    g_TESTopicInfo_KillSDM_int_2 = 0;
    (*(long long*)&g_TESTopicInfo_KillSDM_qword) = 0;
}

// sub_1403f2f20  name: TESTopicInfo::AddValueToKeyedList  // src: GUESS (confidence: low) (looks up a per-key list head, allocates 0x10-byte nodes via MemoryManager, registers new heads in a )
// sub_1403f2f20: append a0x10-byte node (value a2) to the list keyed by a1, creating the head via the registry if needed.
void TESTopicInfo::AddValueToKeyedList(void* value__p) {
    SKD_FN(1403f2f20);
    Opaque_1403f2f20_value* value /* src: GUESS (medium) */ = (Opaque_1403f2f20_value*)value__p;
    if (!value) return;
    // list head: [0] = value slot, [1] = next node
    TESTopicKeyEntry* head = (TESTopicKeyEntry*)::sub_1403f4a40(this);  // src: GUESS (medium)
    void* newHeadOut;  // src: GUESS (low)
    TESTopicInfo* registryKey;  // src: GUESS (low)
    TESTopicKeyEntry* registryHead;  // src: GUESS (low)
    if (!head) {
        // first use: allocate a head node and register it under key
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESTopicKeyEntry* allocated = (TESTopicKeyEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL, 0u, false);  // src: GUESS (medium)
        newHeadOut = allocated;
        head = allocated;
        if (allocated) {
            allocated->value = 0;
            allocated->next = 0;
        } else {
            head = 0;
        }
        registryHead = (TESTopicKeyEntry*)head;
        registryKey = this;
        BSTScatterTable_Insert_f38c0(g_TESTopicInfo_Load_data, &registryKey, &registryHead, &newHeadOut);
    }
    // walk to the last node in the chain
    Struct_1403f2f20_cursor* cursor;  // src: GUESS (high)
    for (cursor = (Struct_1403f2f20_cursor*)head->next; cursor; cursor = cursor->next) head = (TESTopicKeyEntry*)cursor;
    if (head->value) {
        // slot taken: allocate a new node and link it after the tail
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        TESTopicKeyEntry* newNode = (TESTopicKeyEntry*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10ULL, 0u, false);  // src: GUESS (medium)
        newHeadOut = newNode;
        if (newNode) {
            newNode->value = value;
            newNode->next = 0;
            head->next = newNode;
        } else {
            head->next = 0;
        }
    } else {
        // empty head: store the value directly
        head->value = value;
    }
}

// sub_1403f31b0  name: TESTopicInfo::RemoveKeyEntry  // src: GUESS (confidence: low) (Looks up key in a global hash map, unlinks and frees its list nodes and owner, then removes key via )
// Removes key entry from hash map, frees its list nodes and the owner, then calls TESTopicInfo::RemoveDataInfo.
long long TESTopicInfo::RemoveKeyEntry() {
    SKD_FN(1403f31b0);
    TESTopicKeyEntry* owner = ::sub_1403f4a40(this);  // src: GUESS (medium)
    unsigned long long hashValue;  // src: GUESS (medium)
    if (owner) {
        while (!sub_1403f4790((char*)owner)) {
            Struct_1403f31b0_listNode* node = 0;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes((unsigned*)&hashValue, (unsigned long long)this);
            if (g_TESTopicInfo_KillSDM_ptr) {
                Struct_1403f31b0_bucket* bucket = (Struct_1403f31b0_bucket*)(((long long)g_TESTopicInfo_KillSDM_ptr) + 0x18LL * ((unsigned)hashValue & (g_TESTopicInfo_KillSDM_qword - 1)));  // src: GUESS (medium)
                if (bucket->next) {
                    while (bucket->key != (long long)this) {
                        bucket = (Struct_1403f31b0_bucket*)bucket->next;
                        if ((long long)bucket == ((long long)g_TESTopic_RebuildRandomizedChainList_pBucketEntry))
                            goto LABEL_9;
                    }
                    node = (Struct_1403f31b0_listNode*)bucket->entryList;
                }
            }
        LABEL_9:
            // Unlink the first list node from the bucket node, or clear the bucket if the list is empty.
            Struct_1403f31b0_listNode* listNode = (Struct_1403f31b0_listNode*)node->listNode;  // src: GUESS (medium)
            if (listNode) {
                node->listNode = listNode->listNode;
                node->item = listNode->item;
                listNode->listNode = 0;
                listNode->item = 0;
                operator_delete_sized(listNode, 0x10);
            } else {
                node->item = 0;
            }
        }
        // Free each remaining list node of the owner.
        for (long long next = (long long)owner->next; next; *(long long*)& owner->next = next) {  // src: GUESS (medium)
            long long* nextPtr = (long long*)(next + 8);  // src: GUESS (medium)
            next = *nextPtr;
            *nextPtr = 0;
            TESTopicKeyEntry* head = owner->next;  // src: GUESS (medium)
            if (head)
                BSSimpleList_delete_f4560(head, 1);
        }
        owner->value = 0;
        operator_delete_sized(owner, 0x10);
    }
    hashValue = (unsigned long long)this;
    return ((long long (*)(void* lock, void* key))TESTopicInfo_RemoveDataInfo)(g_TESTopicInfo_ClearData_data, &hashValue);
}

// sub_1403f3710  name: TESTopicInfo::ClearResponseNodes  // src: GUESS (confidence: medium) (walks global intrusive list freeing 0x48-byte nodes, clears head; called from ClearData)
// sub_1403f3710: walk global intrusive list at DAT_1431e0a38 (next at +0x40), free each node (size 0x48), clear head.
// static
void TESTopicInfo::ClearResponseNodes() {
    SKD_FN(1403f3710);
    // Free every node in the global list, then clear the head.
    Struct_1403f3710_node* node = (Struct_1403f3710_node*)m_ListResponses;  // src: GUESS (medium)
    if (node) {
        do {
            char* next = node->next;  // src: GUESS (medium)
            BSFixedString_Release_AtOffset_0x28((char*)node);
            operator_delete_sized(node, 0x48);
            node = (Struct_1403f3710_node*)next;
        } while (node);
    }
    m_ListResponses = 0;
}

// sub_1403f44a0  name: TESTopicInfo::ReleaseOwnedRefs  // src: GUESS (confidence: low) (takes TESTopicInfo self; decrements refcounts on sourceFiles and owner members)
// sub_1403f44a0: Drops the refcounted sourceFiles container and owner references held by a TESTopicInfo, freeing them when last.
void TESTopicInfo::ReleaseOwnedRefs() {
    SKD_FN(1403f44a0);
    char* container = (char*)this->sourceFiles.array;  // src: GUESS (low)
    if (container) {
        Struct_1403f44a0_sub* sub = (Struct_1403f44a0_sub*)(container + 0x20);  // src: GUESS (low)
        long old = _InterlockedExchangeAdd((volatile long*)&sub->_refCount, -1);  // src: GUESS (medium)
        // Release the nested object when its refcount drops to a 0x400 boundary
        if (((old - 1) & 0x3ff) == 0)
            ((NiRefObject*)sub)->DeleteThis();
    }
    char* owner = *(char**)this;  // src: GUESS (low)
    if (owner) {
        long old = _InterlockedExchangeAdd((volatile long*)(owner + 0x8), -1);  // src: GUESS (medium)
        // Last reference dropped: call the object's deleting destructor
        if (old == 1)
            ((PolymorphicObject*)owner)->DeletingDtor(1);
    }
}

// sub_1403f5850  name: TESTopicInfo::Erase  // src: GUESS (confidence: medium) (hashes key to bucket, unlinks node from chain, decrements count, returns removed flag)
// sub_1403f5850: cloned from sub_1409bbb20 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403f5850: hash-table erase by key (unlinks node, decrements count); returns 1 if removed.
unsigned int TESTopicInfo::Erase(u64* key /* src: GUESS (medium) */) {
    SKD_FN(1403f5850);
    unsigned int hash;  // src: GUESS (low) hash of the key from sub_140ce25f0
    BSCRC32_CRC_8Bytes(&hash, *key);
    TESTopicInfo* bytes = this;  // raw view for the bucket-count and sentinel fields (src: GUESS (low))
    unsigned char removed = 0;  // src: GUESS (low)
    HNode* buckets = (HNode*)this->dataInfo;  // src: GUESS (low) bucket array
    if (buckets) {
        unsigned long long bucketIndex = hash & (unsigned int)(((Struct_1403f5850_bytes*)bytes)->capacity - 1);  // src: GUESS (medium) hash masked to bucket count
        HNode* node = buckets + bucketIndex;  // src: GUESS (medium) head node of the bucket
        if (node->next) {
            HNode* prev = nullptr;  // src: GUESS (medium) node before the match
            HNode** link;  // src: GUESS (medium) pointer that references the match
            while (1) {
                link = &node->next;
                if (node->key == *key)
                    break;
                prev = node;
                node = *link;
                if (*link == *(HNode**)&bytes->inGameFormFlags)
                    return 0;
            }
            HNode* found = *link;  // src: GUESS (medium) matched node
            removed = 1;
            HNode* sentinel = *(HNode**)&bytes->inGameFormFlags;  // src: GUESS (medium) end-of-chain marker
            if (*link == sentinel) {
                if (prev)
                    prev->next = sentinel;
                *link = nullptr;
            } else {
                *link = nullptr;
                if (found) {
                    _mm_storeu_si128((__m128i*)node, _mm_loadu_si128((__m128i*)found));
                    node->next = found->next;
                } else {
                    node->key = 0;
                    node->val = 0;
                    node->next = 0;
                    *_errno() = 0x16;
                    _invalid_parameter_noinfo();
                }
                found->next = 0;
            }
            ++this->formFlags;
        }
    }
    return (unsigned char)(removed);
}

// sub_1405ed570  name: TESTopicInfo::LookupLockedMapping  // src: GUESS (confidence: low) (recursive spinlock at self+0x44, hash lookup keyed by self, returns mapped value)
// Recursive spinlock enter at a1+0x44, table lookup (key=a1) returning mapped value, then release.
unsigned long long TESTopicInfo::LookupLockedMapping() {
    SKD_FN(1405ed570);
    DWORD* lock = (DWORD*)&this->lockOwningThread;  // src: GUESS (medium) lock word at +0x44
    DWORD tid = GetCurrentThreadId();  // src: GUESS (high) current thread id
    _mm_lfence();
    if (*lock == tid) {
        // Already owned by this thread: just bump the recursion count.
        _InterlockedIncrement((volatile long*)(lock + 1));
    } else {
        unsigned spinCount = 0;  // src: GUESS (medium) spin iterations
        if (_InterlockedCompareExchange((volatile long*)(lock + 1), 1, 0)) {
            _mm_pause();
            if (_InterlockedCompareExchange((volatile long*)(lock + 1), 1, 0)) {
            LABEL_5:
                ++spinCount;
                for (DWORD sleepMs = 0;; sleepMs = 1) {  // src: GUESS (low) backoff sleep
                    Sleep(sleepMs);
                    if (!_InterlockedCompareExchange((volatile long*)(lock + 1), 1, 0))
                        break;
                    if (spinCount < 0x2710)
                        goto LABEL_5;
                }
            }
            _mm_lfence();
        }
        *lock = tid;
        _mm_sfence();
    }
    LockGuard_1405ed570 g{lock};
    unsigned long long result = 0;  // src: GUESS (medium) mapped value returned to caller
    unsigned bucket = 0;  // src: GUESS (medium) hash bucket index for key
    BSCRC32_CRC_8Bytes(&bucket, (unsigned long long)this);
    if (g_pEntry_2) {
        Struct_1405ed570_entry* entry = &((Struct_1405ed570_entry*)g_pEntry_2)[(bucket & (unsigned)((g_TESTopicInfo_KillSDM_int)-1))];  // src: GUESS (medium) hash-table node
        if (entry->next) {
            while (entry->key != (unsigned long long)this) {
                entry = (Struct_1405ed570_entry*)entry->next;
                if ((unsigned long long)entry == ((unsigned long long)g_pEntry))
                    return result;
            }
            result = entry->mappedEntry;
        }
    }
    return result;
}

// sub_1403f2620  name: TESTopicInfo::SetInfoIndex  // src: FO4_PDB (order: between 1403f24f0 and 1403f2630; same size, bytes nearly identical, no other candidate close, 1 direct neighbour paired; FO4 size 5, here 5)
void TESTopicInfo::SetInfoIndex(unsigned short b) {
    SKD_FN(1403f2620);
    this->infoIndex = b;
}

// sub_1403f4800  name: TESTopicInfo::StartScene  // src: FO4_PDB (?StartScene@TESTopicInfo@@QEAAXPEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.7, 4.1 above the next one)
void TESTopicInfo::StartScene(void* ctx__p) {
    SKD_FN(1403f4800);
    Self* self = (Self*)this;
    Opaque_1403f4800_ctx* ctx /* src: GUESS (low) */ = (Opaque_1403f4800_ctx*)ctx__p;
    LockGuard_1403f4800 g(self->lock);  // src: GUESS (medium) - holds the self lock for the call
    char& flag = self->flag;  // src: GUESS (medium) - re-entrancy flag
    unsigned& sizeA = self->A.size;  // src: GUESS (medium) - main list count
    unsigned& cntP = self->cntP;  // src: GUESS (medium) - pending count
    unsigned& sizeB = self->B.size;  // src: GUESS (medium) - removal list count
    void**& arrA = self->A.data;  // src: GUESS (medium) - main list elements
    void**& pend = self->pend;  // src: GUESS (medium) - pending elements
    void**& arrB = self->B.data;  // src: GUESS (medium) - removal list elements

    // Re-entrancy guard: flag is set for the duration and restored at the end.
    char saved = flag;  // src: GUESS (medium) - previous flag value
    flag = 1;
    if (!saved && cntP) {
        unsigned n = cntP;  // src: GUESS (medium) - pending count snapshot
        if (n) {
            void** p = pend;  // src: GUESS (medium) - iterator over pending
            void** end = p + n;  // src: GUESS (medium) - end iterator
            for (; p != end; ++p) {
                unsigned idx = FindIdx(&self->A, *p);  // src: GUESS (medium) - index in main list
                if (idx == 0xFFFFFFFFu) BSTArray_PushPointer(self, p);
            }
        }
        if (pend) cntP = 0;
    }
    unsigned n = sizeA;  // src: GUESS (medium) - main list count snapshot
    if (n) {
        void** p = arrA;  // src: GUESS (medium) - iterator over main list
        void** end = p + n;  // src: GUESS (medium) - end iterator
        int result = 0;  // src: GUESS (medium) - return value of the last callback, stops the loop when set
        if (end != p) {
            do {
                if (result) break;
                bool found = false;  // src: GUESS (medium) - element is also in the removal list
                if (sizeB) {
                    found = FindIdx(&self->B, *p) != 0xFFFFFFFFu;
                }
                if (!found) {
                    typedef int (*Fn)(void*, void*, void*);
                    result = ((BSTEventSink*)(*p))->ProcessEvent((const void*)ctx, (void*)self);
                }
                ++p;
            } while (end != p);
        }
    }
    flag = saved;
    if (!saved && sizeB) {
        unsigned nb = sizeB;  // src: GUESS (medium) - removal count snapshot
        if (nb) {
            void** p = arrB;  // src: GUESS (medium) - iterator over removal list
            void** end = p + nb;  // src: GUESS (medium) - end iterator
            for (; p != end; ++p) {
                unsigned sz = sizeA;  // src: GUESS (medium) - current main list count
                unsigned idx = FindIdx(&self->A, *p);  // src: GUESS (medium) - index in main list
                if (sz && idx != 0xFFFFFFFFu) {
                    unsigned c = 1;  // src: GUESS (low) - number of elements to remove
                    unsigned d = sz - idx - 1;  // src: GUESS (low) - elements after idx
                    if (d < c) c = d;
                    BSTArrayBase_MoveItems(&self->A.size, arrA, idx, sz - c, c, 8);
                    --sizeA;
                }
            }
        }
        if (arrB) sizeB = 0;
    }
}
