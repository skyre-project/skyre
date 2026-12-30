// BSScript__BoundScript: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__BoundScript.h
#include "types/BSScript__BoundScript.h"
#include "types/MemoryManager.h"
#include "types/Struct_141498a40.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/ScrapHeap.h"
#include "types/VariantBufferDescriptor.h"
#include "skd_ints.h"
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/Struct_1408dda00_srcEntries_el.h"
#include "types/Struct_141499b10.h"

namespace {
// Struct_141498000_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141498000_entries_el {
    unsigned char _pad_0[0x18];
    unsigned char propertyName[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1414983b0_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414983b0_data_el {
    unsigned char unk00[0x20];  // 00
};
}
struct MemoryManager;
namespace {
// Struct_141497ef0_packed: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141497ef0_packed {
    unsigned char _pad_0[0x10];
    unsigned int byteSize;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char items[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141497ef0_packed) == 0x20, "Struct_141497ef0_packed layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSScript_BoundScript_ctor(void* mem, void* name, int type, unsigned int count, void* items);  // 141498a40
extern "C" void BSScript_BoundScript_DecRef(void* self);  // 140630200
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}
struct VariantBufferDescriptor;
namespace {
// Struct_141498000_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141498000_cur_2 {
    unsigned char _pad_0[0x8];
    char* propertyValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141498000_cur_2) == 0x10, "Struct_141498000_cur_2 layout");
}
namespace {
// Struct_141498000_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141498000_cur {
    unsigned char _pad_0[0x20];
    long long next;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141498000_cur) == 0x28, "Struct_141498000_cur layout");
}
extern "C" unsigned DAT_14369a278;
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScript_BoundScript_SimpleValue_DestructValue(char** self);  // 141497c50
extern "C" void* BSScript_BoundScript_SimpleValue_ctor(void* self, VariantBufferDescriptor* other);  // 141497140
// 141497140
namespace {
struct TagScope_141498000 {
    volatile int* p;
    int old;
    TagScope_141498000(volatile int* q) : p(q), old(*q) { *q = 0x18; }
    ~TagScope_141498000() { *p = old; }
};
}
namespace {
// Struct_1414981d0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414981d0_table {
    unsigned char _pad_0[0x8];
    unsigned char type[0x8];            // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::BoundScript::sType)
    unsigned int propertyCount;                 // 10  src: GUESS (low) (field of BSScript__BoundScript)
    unsigned char _pad_14[0x4];
    unsigned char properties[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__BoundScript)
};
static_assert(sizeof(Struct_1414981d0_table) == 0x20, "Struct_1414981d0_table layout");
}
namespace {
// Struct_1414982c0_input: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414982c0_input {
    unsigned char _pad_0[0x8];
    unsigned char type[0x8];            // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSScript::BoundScript::sType)
    int diffType;                          // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414982c0_input) == 0x14, "Struct_1414982c0_input layout");
}
// Opaque_1414982c0_aux: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414982c0_aux;
// Opaque_1414982c0_dst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414982c0_dst;
#pragma pack(push, 4)
struct Obj {
    int a;
    long long b;
    int c;
    void* vt;
    void* p;
    long long z;
};
#pragma pack(pop)
namespace {
struct TagScope_1414982c0 {
    int* p;
    int old;
    TagScope_1414982c0(int* q) : p(q), old(*q) { *q = 0x18; }
    ~TagScope_1414982c0() { *p = old; }
};
}
extern "C" char DAT_1420bca20[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSScript_MergeScripts(void* a, void* b, void* out);  // 141499850
extern "C" int* BSScript_BoundScript_Create_98000(void* a, void* b, int c, void* d);  // 141498000
extern "C" long long BSTScatterTableBase_dtor_bff00(void* p);  // 1409bff00
namespace {
// Struct_1414983b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414983b0_slot {
    unsigned char _pad_0[0x8];
    unsigned char simpleValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414983b0_slot) == 0x10, "Struct_1414983b0_slot layout");
}
// Opaque_1414983b0_items: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414983b0_items;
// Opaque_1414983b0_memBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414983b0_memBlock;
namespace {
// Struct_1414983b0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414983b0_table {
    unsigned char _pad_0[0x8];
    unsigned char typeName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flags;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned char entryValues[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414983b0_table) == 0x28, "Struct_1414983b0_table layout");
}
struct ScrapArray {
    void* allocator;
    void* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;  // +0x18 (retail passes array+0x18 to 0970/09f0/0a20; it was a separate local)
    unsigned int pad1c;
};
static_assert(sizeof(ScrapArray) == 0x20, "BSScrapArray");
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
namespace {
// Struct_1414987c0_lastSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414987c0_lastSlot {
    unsigned char _pad_0[0x18];
    unsigned char propertyName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char propertyValue[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414987c0_lastSlot) == 0x28, "Struct_1414987c0_lastSlot layout");
}
namespace {
// Struct_1414987c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414987c0_slot {
    unsigned char _pad_0[0x18];
    unsigned char propertyName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char propertyValue[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414987c0_slot) == 0x28, "Struct_1414987c0_slot layout");
}
namespace {
// Struct_1414987c0_self_2: the part of an object this function uses; src: SHAPE (a view, used as BSScript::BoundScript by the code it comes from or goes to, field names from there)
struct Struct_1414987c0_self_2 {
    unsigned char _pad_0[0x18];
    unsigned char properties[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char propertyValues[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414987c0_self_2) == 0x28, "Struct_1414987c0_self_2 layout");
}
namespace {
}
// sub_141498890: scan 32-byte records (count = *(u32*)(a1+0x10)>>3) for qword at +0x18 == *a2; return first index or -1.
namespace {
}
namespace {
}
// 140eb1100
namespace {
struct EntryGuard {  // src: GUESS (low) (RAII guard that releases the entry string on scope exit)
    char** p;  // src: GUESS (low) (pointer to the entry's string handle)
    ~EntryGuard() { BSFixedString_Release(p); }
};
}
namespace {
// Struct_141498960_entry: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_141498960_entry {
    unsigned char _pad_0[0x18];
    void* next;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_141498960_entry) == 0x28, "Struct_141498960_entry layout");
}
namespace {
// Struct_141498960_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141498960_table {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141498960_table) == 0x10, "Struct_141498960_table layout");
}
namespace {
}
extern "C" char BSTScatterTable_Insert_8cb20(char* a, char* b, char* c, char* d);  // 14148cb20
extern "C" void EmptyFunction_c1380(void*, void*);  // 1409c1380
namespace {
// Struct_141498a40_dstEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141498a40_dstEntry {
    unsigned char _pad_0[0x8];
    unsigned char propertyValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141498a40_dstEntry) == 0x10, "Struct_141498a40_dstEntry layout");
}
namespace {
// Struct_141498a40_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141498a40_srcEntry {
    unsigned char _pad_0[0x8];
    unsigned char propertyValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141498a40_srcEntry) == 0x10, "Struct_141498a40_srcEntry layout");
}
namespace {
// Struct_141498a40_container_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141498a40_container_el {
    unsigned char propertyEntry[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_141498a40_container_el) == 0x20, "Struct_141498a40_container_el layout");
}
// Opaque_141498a40_defaultPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141498a40_defaultPtr;
namespace {
}
namespace {
// Struct_141498a40_defaultEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141498a40_defaultEntry {
    unsigned char _pad_0[0x18];
    unsigned char propertyName[0x8];           // 18  src: GUESS (medium)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_141498a40_defaultEntry) == 0x38, "Struct_141498a40_defaultEntry layout");
}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
namespace {
// Struct_141499be0_arrayBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141499be0_arrayBase_el {
    unsigned char unk00[0x8];  // 00
};
}
namespace {
// Struct_141499be0_startPtr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141499be0_startPtr {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x30];          // 08
    unsigned char unk38[0x8];           // 38
    unsigned char unk40[0x8];           // 40
};
}
extern "C" void* crt_memmove(void*, const void*, unsigned long long);  // 1415a97f2
extern "C" int* _errno(void);
extern "C" void _invalid_parameter_noinfo(void);

// sub_141497ef0  name: BSScript::BoundScript::Create  // src: FO4_PDB (?Create@BoundScript@BSScript@@SAXAEAV?$BSTSmartPointer@VBoundScript@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AEBVBSFixedString@@W4DiffType@12@AEBV12@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 14.2, 2.1 above the next one)
// sub_141497ef0: allocate/construct refcounted table from packed array and assign to smart ptr
// static
void BSScript__BoundScript::Create(volatile long** slot /* src: GUESS (medium) */, void* name /* src: GUESS (medium) */, int type /* src: GUESS (medium) */, void* packed__p) {
    SKD_FN(141497ef0);
    Struct_141497ef0_packed* packed /* src: GUESS (medium) */ = (Struct_141497ef0_packed*)packed__p;
    TagScope tag(0x18);  // src: GUESS (medium)  tag scope for allocations made here
    unsigned int count = packed->byteSize >> 3;  // src: GUESS (high)  entry count from packed header
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_141498a40* mem = (Struct_141498a40*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL * count + 0x18, 0, false);  // src: GUESS (high)  header + 32-byte entries
    volatile long* obj = nullptr;  // src: GUESS (high)  refcounted result
    if (mem) {
        void* items = count ? (void*)&packed->items : nullptr;  // src: GUESS (medium)  entries follow header
        obj = (volatile long*)BSScript_BoundScript_ctor(mem, name, type, count, items);
    }
    volatile long* prev = *slot;  // src: GUESS (high)  previous value held by slot
    if (obj != prev) {
        if (obj)
            _InterlockedIncrement(obj);
        *slot = obj;
        BSScript_BoundScript_DecRef((int*)prev);
    }
}

// sub_141498000  name: BSScript::BoundScript::Create  // src: FO4_PDB (order: between 141497c50 and 141498f90; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 513, here 454)
// Rebuilds the refcounted entry array in *entries from srcArray's entry table under a TLS tag scope; returns the tag address.
// static
int* BSScript__BoundScript::Create_141498000(volatile int** entries /* src: GUESS (medium) */, long long key /* src: GUESS (low) */, int flags /* src: GUESS (low) */, clib::BSTScatterTable* srcArray /* src: GUESS (medium) */) {
    SKD_FN(141498000);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium) (per-thread base indexed by TLS slot)
    volatile int* tlsTag = (volatile int*)&tlsBase->memContext;  // src: GUESS (medium)
    TagScope_141498000 scope(tlsTag);  // src: GUESS (medium) (RAII guard restoring the tag on exit)

    unsigned entryCount = srcArray->capacity - srcArray->free;  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    Struct_141498a40* entryBuf = (Struct_141498a40*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL * entryCount + 0x18, 0, 0);  // src: GUESS (medium)
    volatile int* newRef = 0;  // src: GUESS (medium)
    if (entryBuf)
        newRef = ((volatile int* (*)(void* p, long long a2, int a3, unsigned n, void* z))BSScript_BoundScript_ctor)(entryBuf, key, flags, entryCount, nullptr);

    volatile int* oldRef = *entries;  // src: GUESS (medium)
    if (newRef != oldRef) {
        if (newRef)
            _InterlockedIncrement((volatile long*)newRef);
        *entries = newRef;
        BSScript_BoundScript_DecRef((int*)oldRef);
    }

    Struct_141498000_cur* cur = 0;  // src: GUESS (medium)
    char* srcEnd = 0;  // src: GUESS (medium)
    int outIndex = 0;  // src: GUESS (medium)
    char* srcEntries = (char*)srcArray->entries;  // src: GUESS (medium)
    if (srcEntries) {
        srcEnd = (char*)&((Struct_1408dda00_srcEntries_el*)srcEntries)[srcArray->capacity];
        cur = (Struct_141498000_cur*)srcEntries;
        // skip entries whose refcount slot is empty
        while ((char*)cur < srcEnd && !cur->next)
            ++cur;
    }

    while ((char*)cur != srcEnd) {
        char** dst = (char**)&ARRAY_ELEMENT(Struct_141498000_entries_el, (*entries), (unsigned)outIndex)->propertyName[0];  // src: GUESS (medium)
        outIndex++;
        char** dstNext = dst + 1;  // src: GUESS (medium)
        if (cur) {
            BSFixedString_assign_b11e0(dst, cur);
            if ((char**)&((Struct_141498000_cur_2*)cur)->propertyValue != dstNext) {
                BSScript_BoundScript_SimpleValue_DestructValue(dstNext);
                BSScript_BoundScript_SimpleValue_ctor(dstNext, (VariantBufferDescriptor*)&((Struct_141498000_cur_2*)cur)->propertyValue);
            }
        }
        do
            ++cur;
        while ((char*)cur < srcEnd && !cur->next);
    }

    return (int*)tlsTag;
}

// sub_1414981d0  name: BSScript::BoundScript::Copy  // src: FO4_PDB (order: between 141497c50 and 141498f90; position, no other candidate close, 2 direct neighbours paired; FO4 size 247, here 232)
// sub_1414981d0: clone refcounted table into smart pointer
// static
void BSScript__BoundScript::Copy(volatile long** smartPtr /* src: GUESS (medium) */, void* table__p) {
    SKD_FN(1414981d0);
    Struct_1414981d0_table* table /* src: GUESS (medium) */ = (Struct_1414981d0_table*)table__p;
    TagScope tag(0x18);  // src: GUESS (low)
    // count = byte size at +0x10 / 8 (one 8-byte entry per item)
    unsigned int count = table->propertyCount >> 3;  // src: GUESS (medium)
    // one-time init guard for the memory manager
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // block = 0x18-byte header + 0x20 bytes per count
    Struct_141498a40* mem = (Struct_141498a40*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL * count + 0x18, 0, false);  // src: GUESS (medium)
    volatile long* obj = nullptr;  // src: GUESS (medium)
    if (mem) {
        void* items = count ? (void*)&table->properties : nullptr;  // src: GUESS (low)
        // low 3 bits of the +0x10 field are the type tag
        int type = (int)(table->propertyCount << 29) >> 29;  // src: GUESS (low)
        obj = (volatile long*)BSScript_BoundScript_ctor(mem, &table->type, type, count, items);
    }
    volatile long* prev = *smartPtr;  // src: GUESS (medium)
    if (obj != prev) {
        // bump the new object's refcount before dropping the old one
        if (obj)
            _InterlockedIncrement(obj);
        *smartPtr = obj;
        BSScript_BoundScript_DecRef((int*)prev);
    }
}

// sub_1414982c0  name: BSScript::BoundScript::MergeWithParent  // src: FO4_PDB (order: between 141497c50 and 141498f90; position, no other candidate close, 2 direct neighbours paired; FO4 size 229, here 228)
// sub_1414982c0: TLS-tagged scope; builds local object, calls 141499850/141498000, then 1409bff00 (returns its result)
// static
long long BSScript__BoundScript::MergeWithParent(void* dst__p, void* input__p, void* aux__p) {
    SKD_FN(1414982c0);
    Opaque_1414982c0_dst* dst /* src: GUESS (low) */ = (Opaque_1414982c0_dst*)dst__p;
    Struct_1414982c0_input* input /* src: GUESS (low) */ = (Struct_1414982c0_input*)input__p;
    Opaque_1414982c0_aux* aux /* src: GUESS (low) */ = (Opaque_1414982c0_aux*)aux__p;
    // TLS slot holding the per-thread tag value for this scope
    int* tlsSlot = (int*)(((char**)__readgsqword(0x58))[(*(unsigned int*)&g_tls_index)] + 0x768);  // src: GUESS (medium)
    TagScope_1414982c0 tagScope(tlsSlot);  // src: GUESS (medium)
    // ONE 0x30 object (retail rsp0-0x60): pad (+0x0) and o (+0x8, rsp0-0x58); sub_141499850 fills it through r8
    struct {
        char pad[8];
        Obj o;
    } vo;  // src: GUESS (medium)
    static_assert(sizeof(vo) == 0x30, "retail size");
    Obj& obj = vo.o;  // src: GUESS (medium)
    obj.b = 0;
    obj.c = 0;
    obj.vt = g_SkyrimScript_BuildPropertyCache_data;
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    obj.p = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    obj.z = 0;
    char(&padView)[8] = vo.pad;  // src: GUESS (low)
    BSScript_MergeScripts(input, aux, &vo);
    BSScript_BoundScript_Create_98000(dst, &input->type, ((input->diffType) << 29) >> 29, &vo);
    long long result = BSTScatterTableBase_dtor_bff00(&obj);
    return result;
}

// sub_1414983b0  name: BSScript::BoundScript::MakeDiff  // src: FO4_PDB (order: between 1414982c0 and 1414988f0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 448, here 590)
// sub_1414983b0: filter refcounted table entries via BSScrapArray and assign new table to *outRef
// static
void BSScript__BoundScript::MakeDiff(volatile long** outRef /* src: GUESS (medium) */, void* table__p) {
    SKD_FN(1414983b0);
    Struct_1414983b0_table* table /* src: GUESS (medium) */ = (Struct_1414983b0_table*)table__p;
    TagScope outerTag(0x18);
    unsigned int initialCapacity /* src: GUESS (medium) */ = table->flags >> 3;

    ScrapArray scrap;
    scrap.allocator = nullptr;
    scrap.data = nullptr;
    scrap.capacity = 0;

    unsigned int& entryCount /* src: GUESS (medium) */ = scrap.size;
    entryCount = 0;
    BSTArrayBase_ctor(&entryCount);

    {
        IAllocatorFunctor reserveFunctor /* src: GUESS (low) */;
        reserveFunctor.vtbl = vtbl_1417efb40;
        reserveFunctor.alloc = &scrap;
        BSTArrayBase_InitialReserve(&entryCount, &reserveFunctor, initialCapacity, 0x20u);
        reserveFunctor.vtbl = vtbl_1417e1408;
    }

    unsigned int rawFlags = table->flags;
    unsigned int total /* src: GUESS (medium) */ = rawFlags >> 3;
    if (total) {
        char* entry /* src: GUESS (medium) */ = (char*)&table->entryValues;
        u64 remaining /* src: GUESS (medium) */ = total;
        do {
            if ((*(unsigned int*)entry & 0xFFFF0000u) != 0x20000u) {
                IAllocatorFunctor slotFunctor /* src: GUESS (low) */;
                slotFunctor.vtbl = vtbl_1417efb40;
                slotFunctor.alloc = &scrap;
                unsigned int slotIndex /* src: GUESS (medium) */ = BSTArrayBase_AddUninitialized(&entryCount, &slotFunctor, scrap.capacity, 0x20u);
                slotFunctor.vtbl = vtbl_1417e1408;
                if (slotIndex != 0xFFFFFFFFu) {
                    Struct_1414983b0_slot* slot /* src: GUESS (medium) */ = (Struct_1414983b0_slot*)&((Struct_1414983b0_data_el*)scrap.data)[(unsigned long long)slotIndex];
                    BSFixedString_ctor_b1040(slot, entry - 0x8);
                    BSScript_BoundScript_SimpleValue_ctor(&slot->simpleValue, (VariantBufferDescriptor*)entry);
                }
            }
            entry += 0x20;
            --remaining;
        } while (remaining);
        rawFlags = table->flags;
    }

    int tableType /* src: GUESS (medium) */ = (int)(rawFlags << 29) >> 29;
    {
        TagScope innerTag(0x18);
        unsigned int finalCount /* src: GUESS (medium) */ = entryCount;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1414983b0_memBlock* memBlock /* src: GUESS (medium) */ = (Opaque_1414983b0_memBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL * finalCount + 0x18, 0, false);
        volatile long* newTable /* src: GUESS (medium) */ = nullptr;
        if (memBlock) {
            Opaque_1414983b0_items* items /* src: GUESS (medium) */ = (Opaque_1414983b0_items*)(finalCount ? scrap.data : nullptr);
            newTable = (volatile long*)BSScript_BoundScript_ctor(memBlock, &table->typeName, tableType, finalCount, items);
        }
        volatile long* oldTable /* src: GUESS (medium) */ = *outRef;
        if (newTable != oldTable) {
            if (newTable)
                _InterlockedIncrement(newTable);
            *outRef = newTable;
            BSScript_BoundScript_DecRef((int*)oldTable);
        }
    }

    char* elemPtr /* src: GUESS (medium) */ = (char*)scrap.data;
    if (elemPtr) {
        if (entryCount) {
            u64 elemsLeft /* src: GUESS (medium) */ = entryCount;
            do {
                ((void (*)(MemoryManager* a1, VariantBufferDescriptor* a2))BSScript_BoundScript_SimpleValue_DestructValue)((MemoryManager*)(elemPtr + 0x8), nullptr);
                BSFixedString_Release(elemPtr);
                elemPtr += 0x20;
                --elemsLeft;
            } while (elemsLeft);
        }
        BSScrapArrayAllocator_Deallocate(&scrap);
        entryCount = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}

// sub_1414987c0  name: BSScript::BoundScript::RemoveProperty  // src: FO4_PDB (?RemoveProperty@BoundScript@BSScript@@QEAAXI@Z, matched within its source file (tools: small pool), confidence: medium: score 16.5, gap 8.1)
// sub_1414987c0: remove slot a2 from a packed 0x20-stride array at this+0x20 (count word at +0x10, n = count>>3), then decrement count.
unsigned int BSScript__BoundScript::RemoveProperty(unsigned int index /* src: GUESS (medium) */) {
    SKD_FN(1414987c0);
    BSScript__BoundScript* self /* src: GUESS (medium) */ = this;
    unsigned int packedCount = self->propertyCount;  // src: GUESS (medium)
    unsigned int slotCount = packedCount >> 3;  // src: GUESS (medium)
    unsigned int newCount = 0;  // src: GUESS (medium)
    if (index < slotCount) {
        if (index + 1 < slotCount) {
            // Move the last entry into the removed slot, then drop the last one.
            unsigned int lastIdx = slotCount - 1;  // src: GUESS (medium)
            Struct_1414987c0_lastSlot* lastSlot = (Struct_1414987c0_lastSlot*)((char*)self + ((unsigned long long)lastIdx << 5));  // src: GUESS (medium)
            Struct_1414987c0_slot* slot = (Struct_1414987c0_slot*)((char*)self + ((unsigned long long)index << 5));  // src: GUESS (medium)
            BSFixedString_assign_b11e0(&slot->propertyName, &lastSlot->propertyName);
            VariantBufferDescriptor* lastNext = (VariantBufferDescriptor*)&lastSlot->propertyValue;  // src: GUESS (medium) [retyped lastNext -> VariantBufferDescriptor: GUESS (confidence: medium), read off the code]
            char* slotNext = (char*)&slot->propertyValue;  // src: GUESS (medium)
            if ((char*)lastNext != slotNext) {
                ((void (*)(void*))BSScript_BoundScript_SimpleValue_DestructValue)(slotNext);
                BSScript_BoundScript_SimpleValue_ctor(slotNext, lastNext);
            }
            unsigned int lastIdx2 = (self->propertyCount >> 3) - 1;  // src: GUESS (medium)
            unsigned long long lastOffset = (unsigned long long)lastIdx2 << 5;  // src: GUESS (medium)
            ((void (*)(void*))BSScript_BoundScript_SimpleValue_DestructValue)((char*)((Struct_1414987c0_self_2*)self)->propertyValues + lastOffset);
            BSFixedString_Release((char*)((Struct_1414987c0_self_2*)self)->properties + lastOffset);
            packedCount = self->propertyCount;
        }
        newCount = (packedCount & 7) | (8 * (packedCount >> 3) - 8);  // src: GUESS (medium)
        self->propertyCount = newCount;
    }
    return newCount;  // src: GUESS (low)
}

// sub_141498890  name: BSScript::BoundScript::GetPropertyIndex  // src: FO4_PDB (?GetPropertyIndex@BoundScript@BSScript@@QEBAIAEBVBSFixedString@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.5 above the next one)
// sub_141498890: scan 32-byte records (count = *(u32*)(a1+0x10)>>3) for qword at +0x18 == *a2; return first index or -1.
int BSScript__BoundScript::GetPropertyIndex(unsigned long long* key /* src: GUESS (medium) */) {
    SKD_FN(141498890);
    BSScript__BoundScript* records /* src: GUESS (medium) */ = this;
    unsigned index = 0;  // src: GUESS (high)
    int found = -1;  // src: GUESS (high)
    int hit;  // src: GUESS (medium)
    do {
        if (index >= (records->propertyCount) >> 3)
            break;
        hit = index;
        if (*(unsigned long long*)((char*)records + 0x20 * index + 0x18) != *key)
            hit = found;
        ++index;
        found = hit;
    } while (hit == -1);
    return found;  // src: GUESS (low)
}

// sub_1414988f0  name: BSScript::BoundScript::ClearProperties  // src: FO4_PDB (order: between 141497c50 and 141498f90; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 91, here 101)
// Destroys the entries of a variable table and clears its count bits while preserving low flags.
void BSScript__BoundScript::ClearProperties(VariantBufferDescriptor* context /* src: GUESS (low) (opaque argument forwarded to each entry) */) {
    SKD_FN(1414988f0);
    BSScript__BoundScript* self /* src: GUESS (medium) (table object, count at +0x10) */ = this;
    unsigned int count = self->propertyCount >> 3;  // src: GUESS (medium) (count lives in the upper bits of the word at +0x10)
    if (count) {
        char* entry = (char*)&self->properties;  // entries start at +0x18, 0x20 bytes each (src: GUESS (low))
        size_t remaining = count;  // src: GUESS (medium)
        do {
            {
                EntryGuard g{(char**)entry};  // destructor runs at end of scope (src: GUESS (low))
                ((void (*)(MemoryManager* entry_data /* src: GUESS (low) (entry payload pointer) */, VariantBufferDescriptor* context))BSScript_BoundScript_SimpleValue_DestructValue)((MemoryManager*)(entry + 8), context);  // src: GUESS (low)
            }
            entry += 0x20;
            --remaining;
        } while (remaining);
    }
    self->propertyCount &= 7u;  // clear count bits, keep low flags
}

// sub_141498960  name: BSScript::BoundScript::GetProperties  // src: FO4_PDB (order: between 141497c50 and 141498f90; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 295, here 216)
// sub_141498960: optional teardown of a2's 0x28-byte entry array (when a3 set), then iterate a1's 0x20-byte entries via sub_14148cb20.
char BSScript__BoundScript::GetProperties(clib::BSTScatterTable* table /* src: GUESS (low) */, char clearTable /* src: GUESS (low) */) {
    SKD_FN(141498960);
    BSScript__BoundScript* entries /* src: GUESS (low) */ = this;
    if (clearTable) {
        char* entryBase = (char*)table->entries;  // src: GUESS (medium) array base read from table+0x28
        int count;  // src: GUESS (medium) count stored at table+0xC
        if (entryBase) {
            count = table->capacity;
            if (count) {
                Struct_141498960_entry* entry = (Struct_141498960_entry*)(entryBase + 8);  // src: GUESS (medium) per-entry record, 0x28 stride
                do {
                    --count;
                    if (entry->next) {
                        EmptyFunction_c1380(entryBase, entry);
                        entry->next = 0;
                        ((void (*)(char* p))BSScript_BoundScript_SimpleValue_DestructValue)((char*)entry);
                        BSFixedString_Release(entryBase);
                    }
                    entryBase += 0x28;
                    ++entry;
                } while (count);
                count = table->capacity;
            }
        } else {
            table->capacity = 0;
            count = 0;
        }
        table->free = count;
        table->good = count;
    }
    unsigned int entryCount = entries->propertyCount >> 3;  // src: GUESS (medium) count at entries+0x10, 8 per unit
    char result = entryCount;  // src: GUESS (low) return value
    if (entryCount) {
        char* cursor = (char*)&entries->properties;  // src: GUESS (medium) first 0x20-byte entry
        unsigned int remaining = entryCount;  // src: GUESS (medium) loop counter
        unsigned long long scratch;  // src: GUESS (low) out-param for sub_14148cb20
        do {
            result = BSTScatterTable_Insert_8cb20((char*)((Struct_141498960_table*)table)->unk08, cursor, cursor + 8, (char*)&scratch);
            cursor += 0x20;
            --remaining;
        } while (remaining);
    }
    return result;
}

// sub_141498a40  name: BSScript::BoundScript::BoundScript  // src: FO4_PDB (order: between 141498960 and 141498c10; position, no other candidate close, 1 direct neighbour paired; FO4 size 254, here 274)
// sub_141498a40: init container header at a1 (count/flag word at +0x10), fill 0x20-byte entries from a5 or defaults
void* BSScript__BoundScript::BoundScript(void* const* initSrc /* src: GUESS (low) copied to +0x8 */, char flagBits /* src: GUESS (low) masked to 3 bits */, int blockCount /* src: GUESS (low) shifted by 3 into packed word */, void* const* srcEntries /* src: GUESS (medium) entries copied when non-null */) {
    SKD_FN(141498a40);
    BSScript__BoundScript* container /* src: GUESS (medium) header written at offset 0 */ = this;
    unsigned int entryIndex = 0;  // src: GUESS (high) loop index over entries
    container->refCount = 0;
    BSFixedString_ctor_b1040(&container->unk08, (void*)initSrc);  // src: GUESS (low)
    int packedHeader = (blockCount * 8) | (flagBits & 7);  // src: GUESS (medium) count/flag word
    container->propertyCount = packedHeader;
    if (srcEntries) {
        if ((packedHeader & 0xFFFFFFF8) != 0) {
            do {
                u64 entryOffset = 0x20ULL * entryIndex;  // src: GUESS (medium) 0x20-byte stride
                Struct_141498a40_dstEntry* dstEntry = (Struct_141498a40_dstEntry*)((char*)&container->properties + entryOffset);  // src: GUESS (medium) destination entry
                Struct_141498a40_srcEntry* srcEntry = (Struct_141498a40_srcEntry*)((char*)srcEntries + entryOffset);  // src: GUESS (medium) source entry
                BSFixedString_ctor_b1040(dstEntry, srcEntry);
                BSScript_BoundScript_SimpleValue_ctor(&dstEntry->propertyValue, (VariantBufferDescriptor*)&srcEntry->propertyValue);
                ++entryIndex;
            } while (entryIndex < ((unsigned int)container->propertyCount >> 3));
        }
    } else {
        unsigned int defaultIndex = 0;  // src: GUESS (high) loop index for default fill
        if ((packedHeader & 0xFFFFFFF8) != 0) {
            do {
                Struct_141498a40_defaultEntry* defaultEntry = (Struct_141498a40_defaultEntry*)((Struct_141498a40_container_el*)container)[defaultIndex].propertyEntry;  // src: GUESS (medium) entry being defaulted
                Opaque_141498a40_defaultPtr* defaultPtr = (Opaque_141498a40_defaultPtr*)InputEvent_QUserEvent_7eed0();  // src: GUESS (low) default object for entry
                BSFixedString_ctor_b1040(&defaultEntry->propertyName, defaultPtr);
                defaultEntry->unk20 = 0x10000;
                defaultEntry->unk30 = 0;
                defaultEntry->unk28 = 0;
                ++defaultIndex;
            } while (defaultIndex < ((unsigned int)container->propertyCount >> 3));
        }
    }
    return container;  // src: GUESS (low)
}

// sub_141499be0  name: BSScript::BoundScript::Create  // src: FO4_PDB (?Create@BoundScript@BSScript@@SAXAEAV?$BSTSmartPointer@VBoundScript@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AEBVBSFixedString@@W4DiffType@12@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 2.0 above the next one)
// sub_141499be0: shift pointer-array range [a2,a3) up by one slot (two guarded memmoves, invalid-parameter on bad pointers)
// static
void BSScript__BoundScript::Create_141499be0(Struct_141499b10* arrayBase /* src: GUESS (medium) */, unsigned int startIndex /* src: GUESS (medium) */, int endIndex /* src: GUESS (medium) */) {
    SKD_FN(141499be0);
    unsigned int count = (unsigned int)endIndex - startIndex;  // src: GUESS (medium)
    if (count) {
        unsigned long long byteCount = (unsigned long long)count << 3;  // src: GUESS (medium)
        unsigned long long startPtr = (unsigned long long)&((Struct_141499be0_arrayBase_el*)arrayBase)[(unsigned long long)startIndex];  // src: GUESS (medium)
        // first move: shift [start, end) up by one pointer slot
        if (byteCount) {
            if (startPtr + 8 == 0 || startPtr == 0) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                crt_memmove((void*)&((Struct_141499be0_startPtr*)startPtr)->unk08[0], (const void*)startPtr, byteCount);
            }
        }
        // second move: same range offset by 0x38 bytes (second array in the pair)
        if (byteCount) {
            if (startPtr + 0x40 == 0 || startPtr + 0x38 == 0) {
                *_errno() = 0x16;
                _invalid_parameter_noinfo();
            } else {
                crt_memmove((void*)&((Struct_141499be0_startPtr*)startPtr)->unk40[0], (const void*)&((Struct_141499be0_startPtr*)startPtr)->unk38[0], byteCount);
            }
        }
    }
}
