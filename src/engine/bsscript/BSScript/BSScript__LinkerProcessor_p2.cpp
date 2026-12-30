// BSScript__LinkerProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__LinkerProcessor.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSScript__LinkerProcessor.cpp.
#include "types/BSScript__UnlinkedTypes__Object.h"
#include "types/BSScript__LinkerProcessor.h"
#include <stddef.h>
#include <string.h>
#include "skd_ints.h"
#include <stdio.h>
#include "polymorphic_object.h"
#include "types/Struct_1414dff80.h"
#include <intrin.h>
#include "types/Struct_1414a1170.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names
namespace {
// Struct_1414e0a70_owned: the fields this code uses; src: SHAPE (class not known)
struct Struct_1414e0a70_owned {
    char* scrapHeap;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414e0a70_entries_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414e0a70_entries_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_1414de9a0_a0: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1414de9a0_a0 {
    unsigned char _pad_0[0x30];
    long long loadedParentsData;                    // 30  src: GUESS (medium)
    unsigned int loadedParentsCapacity;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x14];
    long long typecheckData;                    // 50  src: GUESS (medium)
    unsigned int typecheckCapacity;                 // 58  src: GUESS (medium)
    unsigned char _pad_5C[0x14];
    long long processQueueData;                    // 70  src: GUESS (medium)
    unsigned int processQueueCapacity;                 // 78  src: GUESS (medium)
};
}

namespace {
// Struct_1414de9a0_unk70_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414de9a0_unk70_el {
    unsigned char className[0x8];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414e07c0_it: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1414e07c0_it {
    unsigned char _pad_0[0x8];
    long long function;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414e07c0_linkedFunc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414e07c0_linkedFunc {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414dff80_unk188_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414dff80_unk188_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1414e0a70_linkedFn: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414e0a70_linkedFn {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1414e0a70_fnData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414e0a70_fnData {
    char* scrapHeap;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1414df610_v22_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414df610_v22_2 {
    unsigned char _pad_0[0x8];
    char* typeName;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414df610_v22_2) == 0x10, "Struct_1414df610_v22_2 layout");
}

namespace {
// Struct_1414df610_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414df610_p {
    unsigned char _pad_0[0x10];
    unsigned long long nextSlot;           // 10  src: GUESS (medium)
    unsigned long long nextWideSlot;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414df610_p) == 0x20, "Struct_1414df610_p layout");
}

namespace {
// Struct_1414df610_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414df610_q {
    unsigned char _pad_0[0x18];
    unsigned long long nextSlot;           // 18  src: GUESS (medium)
    unsigned long long nextWideSlot;           // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414df610_q) == 0x28, "Struct_1414df610_q layout");
}

namespace {
// Struct_1414df610_v22: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414df610_v22 {
    unsigned char _pad_0[0x10];
    int valueType;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned long long next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414df610_v22) == 0x20, "Struct_1414df610_v22 layout");
}

namespace {
// Struct_1414df610_DAT_143259160: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414df610_DAT_143259160 {
    unsigned long long variantType;           // 00  src: GUESS (medium)
    unsigned long long variantPayload;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1414df610_DAT_143259160) == 0x10, "Struct_1414df610_DAT_143259160 layout");
}

namespace {
struct Struct_1414df610_node;
}

// Opaque_1414df610_v39: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414df610_v39;

namespace {
// Struct_1414df610_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414df610_node {
    void* key;                        // 00  src: GUESS (medium)
    unsigned char initialValue[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_1414df610_node* next;       // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414df610_node) == 0x20, "Struct_1414df610_node layout");
}
namespace {
// Struct_1414df610_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414df610_a3 {
    unsigned char _pad_0[0x10];
    void* parentType;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x48];
    unsigned char variableTypes[0x4];           // 60  src: GUESS (medium)
    unsigned int typeCapacity;                 // 64  src: GUESS (medium)
    unsigned int typeFreeCount;                 // 68  src: GUESS (low)
    unsigned int typeFreeIndex;                 // 6C  src: GUESS (low)
    unsigned char _pad_70[0x8];
    void* typeHeap;                        // 78  src: GUESS (medium)
    void* typeEntries;                        // 80  src: GUESS (medium)
    unsigned char unk88[0x8];           // 88
    unsigned char variableFlags[0x28];          // 90  src: GUESS (low)
    unsigned char variableList[0x8];           // B8  src: GUESS (low)
    unsigned char variableIndices[0xF8];          // C0  src: GUESS (medium)
    unsigned char initialValues[0x4];          // 1B8  src: GUESS (medium)
    unsigned int valueCapacity;                // 1BC  src: GUESS (medium)
    unsigned int valueFreeCount;                // 1C0  src: GUESS (low)
    unsigned int valueFreeIndex;                // 1C4  src: GUESS (low)
    unsigned char _pad_1C8[0x8];
    void* valueHeap;                       // 1D0  src: GUESS (medium)
    void* valueEntries;                       // 1D8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414df610_a3) == 0x1E0, "Struct_1414df610_a3 layout");
}
extern "C" {
unsigned long long* ScrapHeap_Allocate(char* heap, unsigned long long size, unsigned long long align);
void sub_1414e4b40(char* a1, unsigned int a2);
char* BSTArrayBase_ctor(char* a);
char BSTArrayBase_InitialReserve(void* unused, void* functor, unsigned int n, unsigned int a);
unsigned int BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned arg);
void BSTArrayBase_dtor_e0ca0(void* a);
void BSScrapArrayAllocator_Deallocate(void* arr);
void* InputEvent_QUserEvent_7eed0(void);
void** BSFixedString_ctor_b1040(void** dst, void* const* src);
char** BSFixedString_assign_b11e0(char** self, char** other);
void BSFixedString_Release(void* str);
unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);
unsigned* UnlinkedTypes_Value_assign(void* dst, void* src);
int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
void BSScript_ErrorLogger_PostError_99d90(char* self, void* a, unsigned kind);
void* BSScript_ByteCode_Argument_GetStringLiteral(void* v, void* out);
long long BSScript_Variable_FromString(void* v, void* a2);
void BSScript_Variable_Assign(unsigned long long* dst, unsigned long long* src);
void BSScript_Variable_Cleanup(unsigned long long* v);
void BSScript_Variable_GetInt(void* v, void* out);
void BSScript_GetVariableFloat(void* v, void* out);
void BSScript_ByteCode_Argument_GetBoolLiteral(void* v, void* out);
char BSTScatterTable_InsertOrAssign_e28e0(char* map, void* key, void* val, void* unused);
char BSScript_HashMap_u64_u32_InsertOrUpdate(char* a1, void* key, void* val);
void BSTScatterTable_Insert_bf8f0(char* a1, void* key, void* val, void* unused);
unsigned int BSScript_ObjectTypeInfo_GetVariableCount(char* a1);
long long BSScript_ObjectTypeInfo_GetVariableHash(char* a1, char* a2, bool a3);
void BSScript_QuickSortStrings(void* arr, void* a2, unsigned a3, unsigned a4);
void crt_Init_thread_header(int* guard);
void crt_Init_thread_footer(int* guard);
void crt_atexit(void (*fn)(void));
void BSScript_Variant_AtExit(void);

extern char vtbl_1417efb40[];
extern char vtbl_1417e1408[];
extern char DAT_143259160[];
extern int DAT_143259170;
extern "C" __declspec(thread) int _Init_thread_epoch;
}
namespace {

// BSTArray<BSFixedString, BSScrapArrayAllocator>: allocator{?, data}, capacity, size at +0x18
struct ScrapStrArray {
    unsigned long long alloc;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};

struct AllocFunctor {
    void* vtbl;
    void* holder;
};

#pragma pack(push, 4)
struct TypedValue {  // 12 bytes: kind at +0, payload at +4
    unsigned kind;
    unsigned long long data;
};
#pragma pack(pop)

inline unsigned VariantClass(unsigned t) {
    if (t >= 0x10)
        return (t & 1) ? 0xB : 1;
    return t;
}

// types that carry a pointer payload: arrays (0xb..0xf), objects (1), and pointer-typed ids
inline bool VariantHasPtr(unsigned t) {
    return (t - 0xB) <= 4 || t >= 0x10 || t == 1;
}

}
namespace {
// Struct_1414de9a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414de9a0_a1 {
    unsigned char _pad_0[0x70];
    long long processQueueData;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414de9a0_a1) == 0x78, "Struct_1414de9a0_a1 layout");
}
extern "C" __declspec(thread) unsigned tls_memContext;
struct IAllocatorFunctor;
extern "C" void BSTArrayBase_SetAllocSize(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned n, unsigned elem);
extern "C" long long BSScript_LinkerProcessor_LoadAndLinkClass(void* self, void* name, long long root);
extern "C" void BSScript_LinkerProcessor_AllocateScrapEntry(void* arr, const char** name);
extern "C" void BSScript_LinkerProcessor_TypeCheckObjects(void* self);
extern "C" extern char DAT_1417efb40[];
namespace {
struct Functor {
    void* vt;
    void* arr;
    ~Functor() { vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable; }
};

// destroys every BSFixedString in the array at base+0x8 (data) / +0x18 (count), then frees its storage

}
struct BSScript__ErrorLogger;
struct BSScript__UnlinkedTypes__Object;
namespace {
// Struct_1414e07c0_outMap: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e07c0_outMap {
    unsigned char _pad_0[0x118];
    unsigned char staticFunctions[0x8];          // 118  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char staticFunctionMap[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414e07c0_outMap) == 0x128, "Struct_1414e07c0_outMap layout");
}
namespace {
// Struct_1414e07c0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e07c0_candidate {
    int functionType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long objectName;                    // 08  src: GUESS (medium)
    long long stateName;                    // 10  src: GUESS (medium)
    void* functionName;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e07c0_candidate) == 0x20, "Struct_1414e07c0_candidate layout");
}
namespace {
// Struct_1414e07c0_funcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e07c0_funcEntry {
    unsigned char _pad_0[0x14];
    int functionType;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1414e07c0_funcEntry) == 0x18, "Struct_1414e07c0_funcEntry layout");
}
extern "C" void BSScrapHashTable_Allocate(void* p, unsigned int n);
extern "C" char BSTHashMap_Insert_e26e0(void* map, const void* key, void* val, const void* tmp);
extern "C" unsigned char BSScript_UnlinkedTypes_Function_ConvertFunction(void* a, BSScript__UnlinkedTypes__Object* b, void* c, const void* d, const void* e, const void* f, void* g, void* h, BSScript__ErrorLogger* i, void* j);
extern "C" void BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(void* p);
extern "C" long long DAT_1433d3b50;
extern "C" char vtbl_141b2e050[];
extern "C" char str_141b2e520[];
namespace {
struct FixStr {
    const char* p;
    FixStr() { ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(this, ((void* (*)())InputEvent_QUserEvent_7eed0)()); }
    ~FixStr() { BSFixedString_Release(this); }
};
struct LinkFunctor {
    void* vt;
    long long owner;
    LinkFunctor(long long o) : vt(vtbl_141b2e050), owner(o) {}
    ~LinkFunctor() { BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(this); }
};
}
namespace {
// Struct_1414e0a70_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e0a70_cur {
    unsigned char _pad_0[0x8];
    long long fnData;                    // 08  src: GUESS (low)
    unsigned long long nextChain;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414e0a70_cur) == 0x18, "Struct_1414e0a70_cur layout");
}
namespace {
// Struct_1414e0a70_j: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414e0a70_j {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e0a70_j) == 0x18, "Struct_1414e0a70_j layout");
}
namespace {
// Struct_1414e0a70_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e0a70_head {
    unsigned char _pad_0[0x10];
    unsigned long long sentinel;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e0a70_head) == 0x18, "Struct_1414e0a70_head layout");
}
namespace {
// Struct_1414e0a70_nextChain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e0a70_nextChain {
    unsigned char _pad_0[0x8];
    unsigned long long fnData;           // 08  src: GUESS (medium)
    unsigned long long nextChain;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e0a70_nextChain) == 0x18, "Struct_1414e0a70_nextChain layout");
}
namespace {
// Struct_1414e0a70_tblMem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e0a70_tblMem {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e0a70_tblMem) == 0x18, "Struct_1414e0a70_tblMem layout");
}
namespace {
// Struct_1414e0a70_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e0a70_item {
    unsigned int functionType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    long long objectName;                    // 08  src: GUESS (medium)
    void* stateName;                        // 10  src: GUESS (medium)
    void* functionName;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e0a70_item) == 0x20, "Struct_1414e0a70_item layout");
}
namespace {
// Struct_1414e0a70_stateTbl: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e0a70_stateTbl {
    unsigned char _pad_0[0xC];
    unsigned int capacity;                 // 0C  src: GUESS (low)
    unsigned int freeCount;                 // 10  src: GUESS (medium)
    unsigned int lastFree;                 // 14  src: GUESS (medium)
    void* sen;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    unsigned long long entries;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414e0a70_stateTbl) == 0x30, "Struct_1414e0a70_stateTbl layout");
}
namespace {
using u64 = unsigned long long;
using Q = long long;

struct ScatterTable {
    unsigned int pad0;
    unsigned int cap;
    unsigned int freeCount;
    unsigned int lastFree;
    void* sentinel;
    void* heap;
    unsigned long long entries;
};

struct ConvertFunctor {
    void* vtbl;
    long long linker;
    ~ConvertFunctor() {}
};
}
extern "C" char DAT_141b2e050[];
extern "C" char DAT_1420d6594[];
extern "C" char DAT_1420d661c[];
extern "C" void* DAT_1421a3cb0;
extern "C" int DAT_1421a3cb8;
extern "C" const char* DAT_1433d3b78;
extern "C" int DAT_1433d3b80;
extern "C" const char* DAT_1433d3b88;
extern "C" int DAT_1433d3b90;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void BSTArray_Clear_ba870(char* self);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" void ScrapHeap_Deallocate(char* heap, u64 p);
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);
extern "C" void BSTScatterTable_Clear_a8220(char* t);
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(char* self);
extern "C" bool BSScript_LinkerProcessor_AddFunction(BSScript__LinkerProcessor* self, long long* apFunc, char* arObjectTypeInfo);
extern "C" char BSTScatterTable_Insert_e2540(char* a1, unsigned long long* a2, unsigned long long* a3, void* a4);
extern "C" void BSScript_Array_Clear(char* self);
extern "C" unsigned char sub_1414e3fe0(char* self, unsigned long long* key, unsigned long long* outp);
extern "C" void dtor_141741290(void);
extern "C" void dtor_1417c0ad0(void);
extern "C" void dtor_1417c0ae0(void);
#pragma comment(linker, "/alternatename:dtor_141741290=sub_141741290")
#pragma comment(linker, "/alternatename:dtor_1417c0ad0=sub_1417c0ad0")
#pragma comment(linker, "/alternatename:dtor_1417c0ae0=sub_1417c0ae0")
// Opaque_1414e1310_arg6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e1310_arg6;
// Opaque_1414e1310_arg7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e1310_arg7;
namespace {
// Struct_1414e1310_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e1310_entry {
    unsigned int functionType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* objectName;                        // 08  src: GUESS (medium)
    void* stateName;                        // 10  src: GUESS (medium)
    void* functionName;                        // 18  src: GUESS (medium)
    unsigned char matchedData[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1414e1310_entry) == 0x28, "Struct_1414e1310_entry layout");
}
namespace {
}
namespace {
// Struct_1414e1310_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414e1310_table {
    unsigned char _pad_0[0x20];
    char hasEntries;  // 20  src: GUESS (low)
    unsigned char _pad_21[0x17];
    void* entries;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    unsigned int count;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x34];
    void* name;  // 80  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e1310_table) == 0x88, "Struct_1414e1310_table layout");
}
// 1414d9810
namespace {
struct Functor_1414e1310 {
    void* vt;
    void* p;
    ~Functor_1414e1310() { BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810(this); }
};
}
namespace {
// Struct_1414e1900_lhsKey: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e1900_lhsKey {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1414e1900_lhsKey) == 0x8, "Struct_1414e1900_lhsKey layout");
}
// Opaque_1414e1900_listSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e1900_listSrc;
// Opaque_1414e1900_lhsVal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e1900_lhsVal;
// 140eb1100
namespace {
struct Rel {
    void** p;
    ~Rel() { BSFixedString_Release(p); }
};
}
// sub_1414c7ac0: teardown of a chunk-list container (free-list walk and release)
namespace {
// Struct_1414c7ac0_chunkList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c7ac0_chunkList {
    unsigned char _pad_0[0xC];
    int count;                          // 0C  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned char _pad_18[0x8];
    void* scrapHeap;                        // 20  src: GUESS (medium)
    unsigned long long entries;           // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7ac0_chunkList) == 0x30, "Struct_1414c7ac0_chunkList layout");
}
namespace {
// Struct_1414c7ac0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::LinkerProcessor at the same offsets
struct Struct_1414c7ac0_container {
    void* list;                        // 00  src: GUESS (low)
    void* vm;                        // 08
};
static_assert(sizeof(Struct_1414c7ac0_container) == 0x10, "Struct_1414c7ac0_container layout");
}
namespace {
// Struct_1414c7ac0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7ac0_list {
    unsigned char _pad_0[0x8];
    unsigned long long next;           // 08  src: GUESS (low)
    unsigned long long tailLink;           // 10  src: GUESS (medium)
    unsigned long long tailBlock;           // 18  src: GUESS (low)
    unsigned long long nextHead;           // 20  src: GUESS (low)
    unsigned long long unk28;           // 28
    void* readCursor;                        // 30  src: GUESS (medium)
    int pendingCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1414c7ac0_list) == 0x40, "Struct_1414c7ac0_list layout");
}
typedef unsigned long long u64;
namespace {
// Struct_1414c7ac0_entry: a record only this function uses (one 0x18-byte chunk-table entry); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1414c7ac0_entry {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    u64 attachedRef;                          // 10  non-zero = holds a sub-object  src: GUESS (low)
};
static_assert(sizeof(Struct_1414c7ac0_entry) == 0x18, "Struct_1414c7ac0_entry layout");
// Struct_1414c7ac0_block: a record only this function uses (one list block: 0x100 bytes of slots, then the next-block link); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1414c7ac0_block {
    unsigned char slots[0x100];         // 00  src: SHAPE (embedded object: address only; the slots); name src: GUESS (medium)
    u64 nextBlock;                         // 100  next block  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7ac0_block) == 0x108, "Struct_1414c7ac0_block layout");
}
namespace {
// Struct_1414c7ac0_chunkList_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414c7ac0_chunkList_b {
    char* ownerHeap;  // 00  src: GUESS (medium)
};
}
struct ScrapHeap;
extern "C" void ScrapHeapAllocator_Dtor(void* self);
extern "C" void DeallocateFromScrapHeap(void*, void*);
extern "C" void EmptyFunction_aeab0();
extern "C" void operator_delete_sized(void*, unsigned long long);
// 1415a743c
typedef void (*fn_2a)(char*, char*);
typedef void (*fn_1a)(char*);
typedef void (*fn_2b)(char*, u64);
typedef void (*fn_sz)(char*, unsigned);
extern "C" char DAT_1417e1408[];
// 140eb1040
namespace {
struct Functor_1414e3ea0 {
    void* vt;
    void* self;
    ~Functor_1414e3ea0() {}
};
}

// sub_1414df610  name: BSScript::LinkerProcessor::ConvertObjectVariables  // src: LE_MAP (?ConvertObjectVariables@LinkerProcessor@BSScript@@IAE_NABUObject@UnlinkedTypes@2@AAULinkedType@Internal@2@@Z, matched by unique string "Error: Initial value for variable "%s" on object...")
// sub_1414df610 -- script linker: convert the initial variable values of one script object
// locals: src: GUESS (confidence: medium) (named from their use)
// (a2 = object type record, a3 = linked object info) -- sizes the hash tables on a3, then for every
// variable in a2's variable map links its type, converts the initial value to a Variant, validates it
// against the type and records it in a3's tables (names are sorted into a scrap array and indexed).
unsigned long long BSScript__LinkerProcessor::ConvertInitialValues(BSScript__UnlinkedTypes__Object* scriptUnlinkedTypesObject, void* a3__p) {
    SKD_FN(1414df610);
    Struct_1414df610_a3* savedA3__p = (Struct_1414df610_a3*)a3__p;
    char Buffer[0x400];
    unsigned remaining = 1;
    int lowestBit = 0x1F;

    // --- size the variable table on a3 (+0x60) ---
    unsigned cnt = scriptUnlinkedTypesObject->variables.capacity - scriptUnlinkedTypesObject->variables.free;
    if (cnt && !savedA3__p->typeEntries && !savedA3__p->typeCapacity) {
        int highestBit = 0x1F;
        if (cnt > 1) {
            do {
                if (!highestBit--)
                    break;
                remaining *= 2;
            } while (remaining < cnt);
        }
        Struct_1414df610_p* p = (Struct_1414df610_p*)ScrapHeap_Allocate((char*)savedA3__p->typeHeap, 0x18ULL * remaining, 8);
        savedA3__p->typeEntries = p;
        if (p) {
            savedA3__p->typeCapacity = remaining;
            savedA3__p->typeFreeCount = remaining;
            savedA3__p->typeFreeIndex = remaining;
            if (remaining) {
                Struct_1414df610_q* q = (Struct_1414df610_q*)&p->nextSlot;
                do {
                    *(unsigned long long*)q = 0;
                    q = (Struct_1414df610_q*)&q->nextSlot;
                    --remaining;
                } while (remaining);
            }
        }
        remaining = 1;
    }
    sub_1414e4b40((char*)&savedA3__p->unk88, scriptUnlinkedTypesObject->variables.capacity - scriptUnlinkedTypesObject->variables.free);

    // --- size the second table on a3 (+0x1b8) ---
    unsigned initialCount = scriptUnlinkedTypesObject->initialVariableValues.capacity - scriptUnlinkedTypesObject->initialVariableValues.free;
    if (initialCount && !savedA3__p->valueEntries && !savedA3__p->valueCapacity) {
        if (initialCount > 1) {
            do {
                if (!lowestBit--)
                    break;
                remaining *= 2;
            } while (remaining < initialCount);
        }
        Struct_1414df610_p* p = (Struct_1414df610_p*)ScrapHeap_Allocate((char*)savedA3__p->valueHeap, (unsigned long long)remaining << 5, 8);
        savedA3__p->valueEntries = p;
        if (p) {
            savedA3__p->valueCapacity = remaining;
            savedA3__p->valueFreeCount = remaining;
            savedA3__p->valueFreeIndex = remaining;
            if (remaining) {
                Struct_1414df610_q* q = (Struct_1414df610_q*)&p->nextWideSlot;
                do {
                    *(unsigned long long*)q = 0;
                    q = (Struct_1414df610_q*)&q->nextWideSlot;
                    --remaining;
                } while (remaining);
            }
        }
    }

    // --- scrap array of variable names ---
    unsigned variableCount = scriptUnlinkedTypesObject->variables.capacity - scriptUnlinkedTypesObject->variables.free;
    ScrapStrArray names;
    names.alloc = 0;
    names.data = 0;
    names.cap = 0;
    BSTArrayBase_ctor((char*)&names.size);
    AllocFunctor fn;
    fn.vtbl = vtbl_1417efb40;
    fn.holder = &names;
    BSTArrayBase_InitialReserve(&names.size, &fn, variableCount, 8);
    fn.vtbl = vtbl_1417e1408;

    unsigned char succeeded = 1;
    Struct_1414df610_v22* cursor = 0;
    char* variablesEnd = 0;
    char* base = (char*)scriptUnlinkedTypesObject->variables.entries;
    if (base) {
        variablesEnd = (char*)&((Struct_Holder_cap_el*)base)[(unsigned long long)scriptUnlinkedTypesObject->variables.capacity];
        cursor = (Struct_1414df610_v22*)base;
        while ((char*)cursor < variablesEnd) {
            if (cursor->next)
                break;
            ++cursor;
        }
    }

    while (1) {
        char* b = (char*)scriptUnlinkedTypesObject->variables.entries;
        char* end = b ? (char*)&((Struct_Holder_cap_el*)b)[(unsigned long long)scriptUnlinkedTypesObject->variables.capacity] : 0;
        if ((char*)cursor == end)
            break;

        const char* variableName;
        BSFixedString_ctor_b1040((void**)&variableName, (void* const*)InputEvent_QUserEvent_7eed0());
        void* typeName;
        BSFixedString_ctor_b1040(&typeName, (void* const*)InputEvent_QUserEvent_7eed0());
        int valueType = 0;
        TypedValue typedValue;
        typedValue.kind = 0;
        typedValue.data = 0;
        if (cursor) {
            BSFixedString_assign_b11e0((char**)&variableName, (char**)cursor);
            BSFixedString_assign_b11e0((char**)&typeName, &((Struct_1414df610_v22_2*)cursor)->typeName);
            valueType = cursor->valueType;
        }
        unsigned hash;
        u64 linkedType = 0;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)variableName);
        char* t = (char*)scriptUnlinkedTypesObject->initialVariableValues.entries;
        if (t) {
            Struct_1414df610_node* node = &((Struct_1414df610_node*)t)[(unsigned long long)(hash & (scriptUnlinkedTypesObject->initialVariableValues.capacity - 1))];
            if (node->next) {
                while ((const char*)node->key != variableName) {
                    node = node->next;
                    if ((char*)node == (char*)scriptUnlinkedTypesObject->initialVariableValues.sentinel)
                        goto notFound;
                }
                UnlinkedTypes_Value_assign(&typedValue, &node->initialValue);
            }
        }
    notFound:
        if (!this->ResolveTypeName(&typeName, (long long*)&linkedType)) {
            crt_sprintf_s_18990(Buffer, 0x400, "Error: Unable to link type of variable \"%s\" on object \"%s\"", variableName,
                                (const char*)scriptUnlinkedTypesObject->className.data);
            BSScript_ErrorLogger_PostError_99d90((char*)this->errorHandler, Buffer, 2);
            succeeded = 0;
        }

        unsigned long long initialVariant[2] = {0, 0};
        switch (typedValue.kind) {
        case 0:
            break;
        case 2: {
            void* literalCopy;
            BSFixedString_ctor_b1040(&literalCopy, (void* const*)InputEvent_QUserEvent_7eed0());
            BSScript_ByteCode_Argument_GetStringLiteral(&typedValue, &literalCopy);
            void* nameCopy;
            BSFixedString_ctor_b1040(&nameCopy, (void* const*)&literalCopy);
            unsigned long long stringVariant[2] = {2, 0};
            BSScript_Variable_FromString(stringVariant, &nameCopy);
            BSFixedString_Release(&nameCopy);
            BSScript_Variable_Assign(initialVariant, stringVariant);
            BSScript_Variable_Cleanup(stringVariant);
            BSFixedString_Release(&literalCopy);
            break;
        }
        case 3: {
            unsigned out = 0;
            BSScript_Variable_GetInt(&typedValue, &out);
            unsigned long long intVariant[2] = {3, out};
            BSScript_Variable_Assign(initialVariant, intVariant);
            BSScript_Variable_Cleanup(intVariant);
            break;
        }
        case 4: {
            float out = 0;
            BSScript_GetVariableFloat(&typedValue, &out);
            unsigned bits;
            memcpy(&bits, &out, 4);
            unsigned long long floatVariant[2] = {4, bits};
            BSScript_Variable_Assign(initialVariant, floatVariant);
            BSScript_Variable_Cleanup(floatVariant);
            break;
        }
        case 5: {
            unsigned char out = 0;
            BSScript_ByteCode_Argument_GetBoolLiteral(&typedValue, &out);
            unsigned long long boolVariant[2] = {5, (unsigned long long)(out != 0)};
            BSScript_Variable_Assign(initialVariant, boolVariant);
            BSScript_Variable_Cleanup(boolVariant);
            break;
        }
        default:
            crt_sprintf_s_18990(Buffer, 0x400, "Error: Unable to convert the initial value for variable \"%s\" on object \"%s\"",
                                variableName, (const char*)scriptUnlinkedTypesObject->className.data);
            BSScript_ErrorLogger_PostError_99d90((char*)this->errorHandler, Buffer, 2);
            succeeded = 0;
            break;
        }

        unsigned vt = initialVariant[0];
        if (VariantClass(vt) != 0) {
            if (!(VariantHasPtr(vt) && initialVariant[1] == 0)) {
                if (linkedType != initialVariant[0]) {
                    crt_sprintf_s_18990(Buffer, 0x400,
                                        "Error: Initial value for variable \"%s\" on object \"%s\" does not match variable's type",
                                        variableName, (const char*)scriptUnlinkedTypesObject->className.data);
                    BSScript_ErrorLogger_PostError_99d90((char*)this->errorHandler, Buffer, 2);
                    succeeded = 0;
                    if (BSScript_LinkerProcessor_ConvertObjectVariables_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                        if (BSScript_LinkerProcessor_ConvertObjectVariables_guard == -1) {
                            ((Struct_1414df610_DAT_143259160*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant)->variantType = 0;
                            ((Struct_1414df610_DAT_143259160*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant)->variantPayload = 0;
                            crt_atexit(BSScript_Variant_AtExit);
                            crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertObjectVariables_guard);
                        }
                    }
                    BSScript_Variable_Assign(initialVariant, (unsigned long long*)BSScript_LinkerProcessor_ConvertObjectVariables_static_pVariant);
                }
            }
        }

        int junk;
        BSTScatterTable_InsertOrAssign_e28e0((char*)&savedA3__p->variableTypes, &variableName, &linkedType, &junk);
        if (valueType)
            BSScript_HashMap_u64_u32_InsertOrUpdate((char*)&savedA3__p->variableFlags, &variableName, &valueType);

        vt = initialVariant[0];
        if (VariantClass(vt) != 0) {
            if (!(VariantHasPtr(vt) && initialVariant[1] == 0))
                BSTScatterTable_Insert_bf8f0((char*)&savedA3__p->initialValues, &variableName, initialVariant, &junk);
        }

        AllocFunctor appendFunctor;
        appendFunctor.vtbl = vtbl_1417efb40;
        appendFunctor.holder = &names;
        unsigned idx = BSTArrayBase_AddUninitialized(&names.size, &appendFunctor, names.cap, 8);
        appendFunctor.vtbl = vtbl_1417e1408;
        if (idx != 0xFFFFFFFFu)
            BSFixedString_ctor_b1040((void**)(names.data + idx /* char** arithmetic: retail data + 8*idx (was scaled by 8 twice) */), (void* const*)&variableName);
        BSScript_Variable_Cleanup(initialVariant);
        if (typedValue.kind - 1 <= 1)
            BSFixedString_Release((char*)&typedValue + 4);
        BSFixedString_Release(&typeName);
        BSFixedString_Release(&variableName);
        do
            ++cursor;
        while ((char*)cursor < variablesEnd && !cursor->next);
    }

    Opaque_1414df610_v39* unk10 = (Opaque_1414df610_v39*)savedA3__p->parentType;
    unsigned baseIndex = 0;
    if (unk10)
        baseIndex = BSScript_ObjectTypeInfo_GetVariableCount((char*)unk10);
    sub_1414e4b40((char*)&savedA3__p->variableList, scriptUnlinkedTypesObject->variables.capacity - scriptUnlinkedTypesObject->variables.free + baseIndex);
    if (unk10)
        BSScript_ObjectTypeInfo_GetVariableHash((char*)unk10, (char*)&savedA3__p->variableList, true);

    unsigned size = names.size;
    char dummy[8];
    if (size > 1) {
        BSScript_QuickSortStrings(&names, dummy, 0, size - 1);
        size = names.size;
    }
    unsigned index = 0;
    if (size) {
        do {
            unsigned idxv = index + baseIndex;
            BSScript_HashMap_u64_u32_InsertOrUpdate((char*)&savedA3__p->variableIndices, names.data + index, &idxv);
            ++index;
            size = names.size;
        } while (index < names.size);
    }
    char** nameCursor = names.data;
    if (nameCursor) {
        for (unsigned i = 0; i < size; ++i) {
            BSFixedString_Release(nameCursor);
            ++nameCursor;
        }
        BSScrapArrayAllocator_Deallocate(&names);
        names.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&names.size);
    return succeeded;
}

// sub_1414de9a0  name: BSScript::LinkerProcessor::Process  // src: FO4_PDB (order: between 1414de860 and 1414dece0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1165, here 825)
// sub_1414de9a0: Papyrus class linker driver (a1 = linker, a2 -> class name). Under alloc tag 0x17: if a loader is
// present (a1+0x18) it resets and reserves the three scrap name arrays (+0x28 x16, +0x48 x128, +0x68 x64), queues the
// class name (sub_1414e3ea0) and links every queued name in turn (sub_1414dece0; the first one gets the "root"
// flag when a1+0x20 is set), then finalises (sub_1414e1430) and returns 1; otherwise logs
// "Error: Cannot link class \"%s\" without a loader" (severity 3) and returns 0. All three arrays are cleared at exit.
unsigned int BSScript__LinkerProcessor::Process_1414de9a0(const char** className /* src: GUESS (high) */) {
    SKD_FN(1414de9a0);
    BSScript__LinkerProcessor* const self = (BSScript__LinkerProcessor*)((char*)this);
    char Buffer[0x400];
    unsigned char result;  // src: GUESS (medium)
    unsigned* allocTagSlot = &tls_memContext;  // src: GUESS (low)
    unsigned prevAllocTag = *allocTagSlot;  // src: GUESS (medium)
    *allocTagSlot = 0x17;
    if (!self->loader) {
        crt_sprintf_s_18990(Buffer, 0x400, "Error: Cannot link class \"%s\" without a loader", *className);
        ((void (*)(void* log, const char* msg, unsigned sev))BSScript_ErrorLogger_PostError_99d90)(self->errorHandler, Buffer, 3);
        result = 0;
    } else {
        do {
            Functor f_;
            f_.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f_.arr = (char*)&this->loadedParents;
            BSTArrayBase_SetAllocSize((unsigned*)&this->loadedParentsSize, (IAllocatorFunctor*)&f_, ((Struct_1414de9a0_a0*)this)->loadedParentsCapacity, 0x10, 8);
        } while (0);
        do {
            long long p_ = ((Struct_1414de9a0_a0*)this)->typecheckData;
            if (p_) {
                unsigned n_ = this->objectsToTypechecksSize;
                if (n_) {
                    long long c_ = n_;
                    do {
                        BSFixedString_Release((void*)p_);
                        p_ += 8;
                        --c_;
                    } while (c_);
                }
                BSScrapArrayAllocator_Deallocate((char*)&this->objectsToTypecheck);
                this->objectsToTypechecksSize = 0;
            }
        } while (0);  // +0x50 data, +0x60 count
        do {
            Functor f_;
            f_.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f_.arr = (char*)&this->objectsToTypecheck;
            BSTArrayBase_SetAllocSize((unsigned*)&this->objectsToTypechecksSize, (IAllocatorFunctor*)&f_, ((Struct_1414de9a0_a0*)this)->typecheckCapacity, 0x80, 8);
        } while (0);
        do {
            long long p_ = ((Struct_1414de9a0_a0*)this)->processQueueData;
            if (p_) {
                unsigned n_ = this->processQueuesSize;
                if (n_) {
                    long long c_ = n_;
                    do {
                        BSFixedString_Release((void*)p_);
                        p_ += 8;
                        --c_;
                    } while (c_);
                }
                BSScrapArrayAllocator_Deallocate((char*)&this->processQueue);
                this->processQueuesSize = 0;
            }
        } while (0);  // +0x70, +0x80
        do {
            Functor f_;
            f_.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            f_.arr = (char*)&this->processQueue;
            BSTArrayBase_SetAllocSize((unsigned*)&this->processQueuesSize, (IAllocatorFunctor*)&f_, ((Struct_1414de9a0_a0*)this)->processQueueCapacity, 0x40, 8);
        } while (0);
        BSScript_LinkerProcessor_AllocateScrapEntry((char*)&this->processQueue, className);
        char isRoot = 1;  // src: GUESS (medium)
        int queueCount = self->processQueuesSize;  // src: GUESS (medium)
        do {
            long long queuedName;  // src: GUESS (medium)
            ((void (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&queuedName, (void*)&((Struct_1414de9a0_unk70_el*)(((Struct_1414de9a0_a1*)((char*)this))->processQueueData))[(unsigned)(queueCount - 1)]);
            BSFixedString_Release((void*)&((Struct_1414de9a0_unk70_el*)(((Struct_1414de9a0_a1*)((char*)this))->processQueueData))[(unsigned)(self->processQueuesSize - 1)]);
            --self->processQueuesSize;
            do {
                long long p_ = ((Struct_1414de9a0_a0*)this)->loadedParentsData;
                if (p_) {
                    unsigned n_ = this->loadedParentsSize;
                    if (n_) {
                        long long c_ = n_;
                        do {
                            BSFixedString_Release((void*)p_);
                            p_ += 8;
                            --c_;
                        } while (c_);
                    }
                    BSScrapArrayAllocator_Deallocate((char*)&this->loadedParents);
                    this->loadedParentsSize = 0;
                }
            } while (0);
            s64 rootFlag;  // src: GUESS (medium)
            if (self->allowRelinking && isRoot)
                rootFlag = 1;
            else
                rootFlag = 0;
            BSScript_LinkerProcessor_LoadAndLinkClass(((char*)this), &queuedName, rootFlag);
            isRoot = 0;
            BSFixedString_Release(&queuedName);
            queueCount = self->processQueuesSize;
        } while (queueCount);
        BSScript_LinkerProcessor_TypeCheckObjects(((char*)this));
        result = 1;
    }
    do {
        long long p_ = ((Struct_1414de9a0_a0*)this)->loadedParentsData;
        if (p_) {
            unsigned n_ = this->loadedParentsSize;
            if (n_) {
                long long c_ = n_;
                do {
                    BSFixedString_Release((void*)p_);
                    p_ += 8;
                    --c_;
                } while (c_);
            }
            BSScrapArrayAllocator_Deallocate((char*)&this->loadedParents);
            this->loadedParentsSize = 0;
        }
    } while (0);
    do {
        long long p_ = ((Struct_1414de9a0_a0*)this)->typecheckData;
        if (p_) {
            unsigned n_ = this->objectsToTypechecksSize;
            if (n_) {
                long long c_ = n_;
                do {
                    BSFixedString_Release((void*)p_);
                    p_ += 8;
                    --c_;
                } while (c_);
            }
            BSScrapArrayAllocator_Deallocate((char*)&this->objectsToTypecheck);
            this->objectsToTypechecksSize = 0;
        }
    } while (0);
    do {
        long long p_ = ((Struct_1414de9a0_a0*)this)->processQueueData;
        if (p_) {
            unsigned n_ = this->processQueuesSize;
            if (n_) {
                long long c_ = n_;
                do {
                    BSFixedString_Release((void*)p_);
                    p_ += 8;
                    --c_;
                } while (c_);
            }
            BSScrapArrayAllocator_Deallocate((char*)&this->processQueue);
            this->processQueuesSize = 0;
        }
    } while (0);
    *allocTagSlot = prevAllocTag;
    return (unsigned int)(unsigned char)(result);
}

// sub_1414e07c0  name: BSScript::LinkerProcessor::ConvertStaticFunctions  // src: LE_MAP (?ConvertStaticFunctions@LinkerProcessor@BSScript@@IAE_NAAUObject@UnlinkedTypes@2@AAULinkedType@Internal@2@@Z, matched by unique string "Error: Unable to link types associated with stat...")
// sub_1414e07c0: Papyrus linker - link the static functions of script object a2. For every entry of its static-function
// table it looks for an already linked function, runs the link step with a LinkerConvertTypeFunctor and stores the
// result into a3's map; on failure logs "Unable to link types ...". Returns true when every function linked.
unsigned char BSScript__LinkerProcessor::ConvertStaticFunctions(Struct_1414dff80* scriptObj /* src: GUESS (medium) */, void* outMap__p) {
    SKD_FN(1414e07c0);
    Struct_1414e07c0_outMap* outMap /* src: GUESS (medium) */ = (Struct_1414e07c0_outMap*)outMap__p;
    BSScript__LinkerProcessor* ctx = this;  // src: GUESS (low)
    BSScrapHashTable_Allocate(&outMap->staticFunctions, scriptObj->staticFunctionCapacity - scriptObj->unk110);
    unsigned char allLinked = 1;  // src: GUESS (medium)
    long long foundFn = 0;  // src: GUESS (medium)
    long long* it = 0;  // src: GUESS (medium)
    unsigned long long end = 0;  // src: GUESS (medium)
    long long table = scriptObj->staticFunctionEntries;  // src: GUESS (medium)
    if (table) {
        end = table + 0x18LL * scriptObj->staticFunctionCapacity;
        char found = 0;  // src: GUESS (low)
        it = (long long*)*(long long*)&scriptObj->staticFunctionEntries;
        do {
            if ((unsigned long long)it >= end) break;
            if (((Struct_1414e07c0_it*)it)->next)
                found = 1;
            else
                it += 3;
        } while (!found);
    }
    for (;;) {
        long long tableBegin = scriptObj->staticFunctionEntries;  // src: GUESS (low)
        long long tableEnd = tableBegin ? tableBegin + 0x18LL * scriptObj->staticFunctionCapacity : 0LL;  // src: GUESS (low)
        if (it == (long long*)tableEnd) break;
        FixStr fnName;  // src: GUESS (medium)
        Struct_1414e07c0_funcEntry* funcEntry = 0;  // src: GUESS (low)
        if (it) {
            ((void* (*)(void* dst, void* src))BSFixedString_assign_b11e0)(&fnName, it);
            funcEntry = (Struct_1414e07c0_funcEntry*)((Struct_1414e07c0_it*)it)->function;
        }
        long long linkedFunc = 0;  // src: GUESS (medium)
        char tmp;  // src: GUESS (low)
        char linked;  // src: GUESS (medium)
        {
            LinkFunctor convertFn(((long long)ctx));  // src: GUESS (medium)
            if (scriptObj->unk20) {
                char matched = 0;  // src: GUESS (low)
                long long idx = 0;  // src: GUESS (low)
                do {
                    if ((unsigned)idx >= scriptObj->unk48) break;
                    Struct_1414e07c0_candidate* candidate = (Struct_1414e07c0_candidate*)((long long*)scriptObj->unk38)[idx];  // src: GUESS (low)
                    if (candidate->objectName == scriptObj->className && candidate->stateName == sEmptyStateNameC_3 &&
                        (const char*)candidate->functionName == fnName.p && candidate->functionType == funcEntry->functionType) {
                        matched = 1;
                        foundFn = (long long)candidate + 0x20;
                    }
                    idx = (unsigned)(idx + 1);
                } while (!matched);
                ctx = this;
            }
            long long prevFound = foundFn;  // src: GUESS (low)
            foundFn = 0;
            linked = BSScript_UnlinkedTypes_Function_ConvertFunction(funcEntry, (BSScript__UnlinkedTypes__Object*)scriptObj, &scriptObj->className, &sEmptyStateNameC_3, &fnName, 0, &convertFn, (void*)prevFound, (BSScript__ErrorLogger*)ctx->errorHandler, &linkedFunc);
        }
        if (linked) {
            if (allLinked && linkedFunc) BSTHashMap_Insert_e26e0(&outMap->staticFunctionMap, &fnName, &linkedFunc, &tmp);  // src: GUESS (low)
        } else {
            char buf[0x400 + 0x48];  // src: GUESS (low)
            crt_sprintf_s_18990(buf, 0x400, str_ErrorUnableToLinkTypesAssociatedWithStatic, fnName.p, (const char*)scriptObj->className);
            ((void (*)(BSScript__ErrorLogger* log, void* msg, unsigned int sev))BSScript_ErrorLogger_PostError_99d90)((BSScript__ErrorLogger*)ctx->errorHandler, buf, 2);
            allLinked = 0;
        }
        long long** refHolder = (long long**)linkedFunc;  // src: GUESS (low)
        if (linkedFunc && _InterlockedExchangeAdd((volatile long*)&((Struct_1414e07c0_linkedFunc*)linkedFunc)->refCount[0], -1) == 1)
            ((PolymorphicObject*)refHolder)->DeletingDtor(1);
        do
            it += 3;
        while ((unsigned long long)it < end && !((Struct_1414e07c0_it*)it)->next);
    }
    return allLinked;  // src: GUESS (low)
}

// sub_1414e0a70  name: BSScript::LinkerProcessor::ConvertState  // src: LE_MAP (?ConvertState@LinkerProcessor@BSScript@@IAE_NAAUObject@UnlinkedTypes@2@ABVBSFixedStringCI@@AAULinkedType@Internal@2@@Z, matched by unique string "Error: Unable to link types associated with func...")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414e0a70: links functions of a state on an unlinked script class into the target class
unsigned char BSScript__LinkerProcessor::ConvertState(Struct_1414dff80* classInfo /* src: GUESS (medium) */, const char** stateNameArg /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */) {
    SKD_FN(1414e0a70);
    long long linkerAddr /* src: GUESS (medium) */ = (long long)this;
    BSScript__LinkerProcessor* const self_ = (BSScript__LinkerProcessor*)linkerAddr;
    const char** stateNamePtr = stateNameArg;
    unsigned char ok = 1;
    unsigned int cap = 0;
    unsigned int savedCap = 0;

    ScatterTable localTable;
    localTable.cap = 0;
    localTable.freeCount = 0;
    localTable.lastFree = 0;
    localTable.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_22;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    localTable.heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
    unsigned long long entries = 0;
    unsigned long long savedEntries = 0;
    localTable.entries = 0;

    if (*stateNamePtr == (*(const char**)&sEmptyStateNameC_3)) {
        savedCap = classInfo->unk13C;
        cap = savedCap;
        classInfo->unk13C = 0;
        localTable.cap = savedCap;
        unsigned int fc = classInfo->unk140;
        classInfo->unk140 = 0;
        localTable.freeCount = fc;
        unsigned int lf = classInfo->unk144;
        classInfo->unk144 = 0;
        localTable.lastFree = lf;
        void* sen = (void*)classInfo->unk148;
        *(void**)&classInfo->unk148 = BSTScatterTableKernel_QTerminatorAddr_deadbeef_22;
        localTable.sentinel = sen;
        savedEntries = classInfo->unk158;
        entries = savedEntries;
        classInfo->unk158 = 0;
        localTable.entries = entries;
    } else {
        unsigned int hash = 0;
        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*stateNamePtr);
        unsigned long long stateEntries = classInfo->unk188;
        if (!stateEntries)
            goto missing_state;
        const char** slot = (const char**)&((Struct_1414dff80_unk188_el*)stateEntries)[(hash & (classInfo->unk16C - 1))];
        if (!slot[2])
            goto missing_state;
        while (*slot != *stateNamePtr) {
            slot = (const char**)slot[2];
            if (slot == (const char**)classInfo->unk178)
                goto missing_state;
        }
        Struct_1414e0a70_stateTbl* stateTbl = (Struct_1414e0a70_stateTbl*)slot[1];
        if (stateTbl) {
            savedCap = stateTbl->capacity;
            cap = savedCap;
            stateTbl->capacity = 0;
            localTable.cap = savedCap;
            unsigned int fc = stateTbl->freeCount;
            stateTbl->freeCount = 0;
            localTable.freeCount = fc;
            unsigned int lf = stateTbl->lastFree;
            stateTbl->lastFree = 0;
            localTable.lastFree = lf;
            void* sen = stateTbl->sen;
            stateTbl->sen = BSTScatterTableKernel_QTerminatorAddr_deadbeef_22;
            localTable.sentinel = sen;
            savedEntries = stateTbl->entries;
            entries = savedEntries;
            stateTbl->entries = 0;
            localTable.entries = entries;
        } else {
        missing_state:
            char errBuf1[1024];
            crt_sprintf_s_18990(
                errBuf1,
                0x400ULL,
                "Error: State \"%s\" missing from unlinked class \"%s\".",
                *stateNamePtr,
                (const char*)classInfo->className);
            BSScript_ErrorLogger_PostError_99d90((char*)self_->errorHandler, errBuf1, 2u);
            ok = 0;
        }

        unsigned int usedCount = cap - localTable.freeCount;
        if (cap != localTable.freeCount) {
            unsigned long long outStatePtr = 0;
            if (sub_1414e3fe0((char*)(ctx + 0x178), (unsigned long long*)stateNamePtr, &outStatePtr) && outStatePtr) {
                ((void (*)(char* a1, unsigned int a2))BSScrapHashTable_Allocate)((char*)outStatePtr, usedCount);
            } else {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                u64* raw = heap->Allocate(0x38ULL, 8ULL);
                u64* obj = raw;
                if (raw) {
                    *raw = (u64)heap;
                    obj = raw + 1;
                }
                if (obj) {
                    int bits = 0x1F;
                    unsigned int pow2 = 1;
                    for (; pow2 < usedCount; pow2 *= 2) {
                        if (!bits--)
                            break;
                    }
                    ((clib::BSTScatterTable*)obj)->capacity = pow2;
                    ((clib::BSTScatterTable*)obj)->free = pow2;
                    ((clib::BSTScatterTable*)obj)->good = pow2;
                    ((clib::BSTScatterTable*)obj)->sentinel = (void*)g_BSScript_LinkerProcessor_ConvertState_data;
                    if (MemoryManager_Instance_uiinitFence != 2)
                        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    ((clib::BSTScatterTable*)obj)->allocPad = (u64)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
                    Struct_1414e0a70_tblMem* tblMem = (Struct_1414e0a70_tblMem*)((ScrapHeap*)((clib::BSTScatterTable*)obj)->allocPad)->Allocate(0x18ULL * ((clib::BSTScatterTable*)obj)->capacity, 8ULL);
                    ((clib::BSTScatterTable*)obj)->entries = tblMem;
                    if (tblMem) {
                        unsigned int cnt = ((clib::BSTScatterTable*)obj)->capacity;
                        if (cnt) {
                            u64* p = &tblMem->next;
                            do {
                                *p = 0;
                                p += 3;
                                --cnt;
                            } while (cnt);
                        }
                    }
                } else {
                    obj = nullptr;
                }
                outStatePtr = (unsigned long long)obj;
                long long dummyOut = 0;
                if (!BSTScatterTable_Insert_e2540((char*)(ctx + 0x180), (unsigned long long*)stateNamePtr, &outStatePtr, &dummyOut) && obj) {
                    BSScript_Array_Clear((char*)&((ScrapHeap*)obj)->smallBlocks[0]);
                    ScrapHeap_Deallocate(((Struct_1414e0a70_owned*)obj)[-1].scrapHeap, (u64)(obj - 1));
                }
                cap = savedCap;
            }
        }
    }

    u64* endPtr = nullptr;
    u64 startPtr = 0;
    if (entries) {
        endPtr = (u64*)&((Struct_1414e0a70_entries_el*)entries)[cap];
        startPtr = entries;
    }

    Struct_1414e0a70_cur* cur = 0;
    u64 limit = 0;
    if (startPtr) {
        limit = startPtr + 0x18ULL * cap;
        char found = 0;
        cur = (Struct_1414e0a70_cur*)startPtr;
        do {
            if ((unsigned long long)cur >= limit)
                break;
            if (cur->nextChain)
                found = 1;
            else
                ++cur;
        } while (!found);
    }

    if ((u64*)cur != endPtr) {
        long long* classNamePtr = (long long*)&classInfo->className;
        int* tlsEpoch = &_Init_thread_epoch;
        while (1) {
            const char* fnName = nullptr;
            void* emptyStr = InputEvent_QUserEvent_7eed0();
            BSFixedString_ctor_b1040((void**)&fnName, (void* const*)emptyStr);
            Struct_1414a1170* fnData = 0;
            if (cur) {
                BSFixedString_assign_b11e0((char**)&fnName, (char**)cur);
                fnData = (Struct_1414a1170*)cur->fnData;
            }

            if (BSScript_LinkerProcessor_ConvertState_guard > *tlsEpoch) {
                crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertState_guard);
                if (BSScript_LinkerProcessor_ConvertState_guard == -1) {
                    BSFixedString_ctor_b0f90((char**)&g_strGetState, "GetState");
                    ((int (*)(void (*func)(void)))crt_atexit)(dtor_1417c0ad0);
                    crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertState_guard);
                }
            }
            if (BSScript_LinkerProcessor_ConvertState_guard_2 > *tlsEpoch) {
                crt_Init_thread_header(&BSScript_LinkerProcessor_ConvertState_guard_2);
                if (BSScript_LinkerProcessor_ConvertState_guard_2 == -1) {
                    BSFixedString_ctor_b0f90((char**)&g_strGotoState, "GotoState");
                    ((int (*)(void (*func)(void)))crt_atexit)(dtor_1417c0ae0);
                    crt_Init_thread_footer(&BSScript_LinkerProcessor_ConvertState_guard_2);
                }
            }

            const char* curFnName = fnName;
            if (fnName == g_strGetState || fnName == g_strGotoState) {
                if (BSFixedString_QEmptyString_guard > *tlsEpoch) {
                    crt_Init_thread_header(&BSFixedString_QEmptyString_guard);
                    if (BSFixedString_QEmptyString_guard == -1) {
                        void* emptyStr2 = InputEvent_QUserEvent_7eed0();
                        BSFixedString_ctor_b1040(&BSFixedString_QEmptyString_empty, (void* const*)emptyStr2);
                        ((int (*)(void (*func)(void)))crt_atexit)(dtor_141741290);
                        crt_Init_thread_footer(&BSFixedString_QEmptyString_guard);
                    }
                    curFnName = fnName;
                }
                if ((void*)classInfo->unk88 != BSFixedString_QEmptyString_empty && *stateNamePtr == (*(const char**)&sEmptyStateNameC_3))
                    goto skip_link;
            }

            {
                Q linkedFn = 0;
                ConvertFunctor functor;
                functor.vtbl = BSScript_LinkerConvertTypeFunctor_vftable;
                functor.linker = linkerAddr;
                long long* debugInfo = nullptr;
                if (classInfo->unk20) {
                    char matched = 0;
                    unsigned int idx = 0;
                    do {
                        if (idx >= classInfo->unk48)
                            break;
                        Struct_1414e0a70_item* item = (Struct_1414e0a70_item*)((long long*)classInfo->unk38)[idx];
                        if (item->objectName == *classNamePtr && (const char*)item->stateName == *stateNamePtr && (const char*)item->functionName == curFnName && item->functionType == fnData->functionType) {
                            matched = 1;
                            debugInfo = (long long*)((long long)item + 0x20);
                        }
                        ++idx;
                    } while (!matched);
                }

                unsigned char linkOk = ((unsigned char (*)(Struct_1414a1170* a1, long long* a2, long long* a3, long long* a4, long long* a5, long long a6, Q* a7, long long* a8, long long a9, Q* a10))BSScript_UnlinkedTypes_Function_ConvertFunction)(fnData, (long long*)classInfo, classNamePtr, (long long*)stateNamePtr, (long long*)&fnName, ctx + 0xB8, (Q*)&functor, debugInfo, (long long)self_->errorHandler, &linkedFn);
                ((void (*)(void** a))BSScript_UnlinkedTypes_Function_ConvertTypeFunctor_dtor_d9810)(&functor.vtbl);

                if (linkOk) {
                    if (ok)
                        BSScript_LinkerProcessor_AddFunction(self_, &linkedFn, (char*)ctx);
                } else {
                    char errBuf2[1024];
                    crt_sprintf_s_18990(
                        errBuf2,
                        0x400ULL,
                        "Error: Unable to link types associated with function \"%s\" in state \"%s\" on object \"%s\".",
                        fnName,
                        *stateNamePtr,
                        (const char*)*classNamePtr);
                    BSScript_ErrorLogger_PostError_99d90((char*)self_->errorHandler, errBuf2, 2u);
                    ok = 0;
                }

                if (linkedFn) {
                    if (_InterlockedExchangeAdd((volatile long*)&((Struct_1414e0a70_linkedFn*)linkedFn)->refCount[0], -1) == 1)
                        ((PolymorphicObject*)linkedFn)->DeletingDtor(1);
                    savedEntries = localTable.entries;
                    savedCap = localTable.cap;
                }
            }

        skip_link:
            Struct_1414e0a70_j* nextCur = (Struct_1414e0a70_j*)cur;
            if (cur) {
                Struct_1414e0a70_nextChain* nextChain = (Struct_1414e0a70_nextChain*)cur->nextChain;
                if (nextChain) {
                    if ((void*)nextChain == localTable.sentinel) {
                        unsigned int nextHash = 0;
                        BSCRC32_CRC_8Bytes(&nextHash, *(unsigned long long*)cur);
                        Struct_1414e0a70_head* head = &((Struct_1414e0a70_head*)savedEntries)[(nextHash & (savedCap - 1))];
                        if ((unsigned long long)head != (unsigned long long)cur) {
                            for (Struct_1414e0a70_j* j = (Struct_1414e0a70_j*)head->sentinel; (unsigned long long)j != (unsigned long long)cur; j = (Struct_1414e0a70_j*)j->next)
                                head = (Struct_1414e0a70_head*)j;
                            *(void**)&head->sentinel = localTable.sentinel;
                        }
                        nextChain = (Struct_1414e0a70_nextChain*)cur;
                        nextCur = (Struct_1414e0a70_j*)((unsigned long long)cur + 0x18ULL);
                    } else {
                        BSFixedString_assign_b11e0((char**)cur, (char**)cur->nextChain);
                        cur->fnData = nextChain->fnData;
                        cur->nextChain = nextChain->nextChain;
                        if ((unsigned long long)nextChain < (unsigned long long)cur)
                            nextCur = (Struct_1414e0a70_j*)((unsigned long long)cur + 0x18ULL);
                    }
                    nextChain->nextChain = 0;
                    ((float (*)(void* self))BSFixedString_Release)(nextChain);
                    ++localTable.freeCount;
                }

                char foundNext = 0;
                do {
                    if ((unsigned long long)nextCur >= limit)
                        break;
                    if (nextCur->next)
                        foundNext = 1;
                    else
                        ++nextCur;
                } while (!foundNext);
                stateNamePtr = stateNameArg;
                classNamePtr = (long long*)&classInfo->className;
            }

            cur = (Struct_1414e0a70_cur*)nextCur;
            if (fnData) {
                BSScript_UnlinkedTypes_InstructionStream_dtor((char*)&fnData->scrapHeap);
                BSTArray_Clear_ba870((char*)&fnData->unk80);
                BSTArray_Clear_ba870((char*)&fnData->unk60);
                BSTArray_Clear_ba870((char*)&fnData->unk40);
                BSTArray_Clear_ba870((char*)&fnData->unk20);
                ((float (*)(void* self))BSFixedString_Release)((void*)&fnData->docString[0]);
                ((float (*)(void* self))BSFixedString_Release)(fnData);
                ScrapHeap_Deallocate(((Struct_1414e0a70_fnData*)fnData)[-1].scrapHeap, (long long)fnData - 8);
            }
            ((float (*)(void* self))BSFixedString_Release)(&fnName);
            if ((u64*)nextCur == endPtr)
                break;
        }
    }

    BSTScatterTable_Clear_a8220((char*)&localTable);
    return ok;
}

// sub_1414e1310  name: BSScript::LinkerProcessor::ConvertFunction  // src: LE_MAP (?ConvertFunction@LinkerProcessor@BSScript@@IAE_NABUObject@UnlinkedTypes@2@AAVFunction@42@ABVBSFixedStringCI@@2PBV?$BSTScrapHashMap@VBSFixedStringCI@@I@@AAV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1414e1310: scan a2's entry table for a match, then call sub_1414d9830 with a functor (RAII-released).
unsigned char BSScript__LinkerProcessor::ConvertFunction(void* aUnlinkedClass__p, Struct_1414a1170* aFunction /* name src: FO4_PDB */, clib::BSFixedString* asName /* name src: FO4_PDB */, clib::BSFixedString* asStateName /* name src: FO4_PDB */, void* apMemberVariableLookup__p, void* apFuncOut__p) {
    SKD_FN(1414e1310);
    BSScript__LinkerProcessor* owner /* src: GUESS (low) */ = this;
    Struct_1414e1310_table* aUnlinkedClass /* name src: FO4_PDB */ = (Struct_1414e1310_table*)aUnlinkedClass__p;
    Opaque_1414e1310_arg6* apMemberVariableLookup /* name src: FO4_PDB */ = (Opaque_1414e1310_arg6*)apMemberVariableLookup__p;
    Opaque_1414e1310_arg7* apFuncOut /* name src: FO4_PDB */ = (Opaque_1414e1310_arg7*)apFuncOut__p;
    Functor_1414e1310 functor;  // src: GUESS (medium) RAII wrapper released by sub_1414d9810
    functor.vt = BSScript_LinkerConvertTypeFunctor_vftable;
    functor.p = owner;
    char* matchedData = 0;  // src: GUESS (medium) set to entry+0x20 on match
    if (aUnlinkedClass->hasEntries) {
        char found = 0;  // src: GUESS (medium) loop exit flag
        unsigned int index = 0;  // src: GUESS (medium) loop index
        unsigned int count = aUnlinkedClass->count;  // src: GUESS (medium) entry count
        do {
            if (index >= count)
                break;
            Struct_1414e1310_entry* entry = (Struct_1414e1310_entry*)((char**)aUnlinkedClass->entries)[(size_t)index];  // src: GUESS (medium) current table entry
            if (entry->objectName == aUnlinkedClass->name && entry->stateName == (void*)asStateName->data && entry->functionName == (void*)asName->data && entry->functionType == aFunction->functionType) {
                found = 1;
                matchedData = (char*)&entry->matchedData;
            }
            ++index;
        } while (!found);
    }
    unsigned char result = BSScript_UnlinkedTypes_Function_ConvertFunction(aFunction, (BSScript__UnlinkedTypes__Object*)aUnlinkedClass, &aUnlinkedClass->name, asStateName, asName, apMemberVariableLookup, &functor, matchedData, (BSScript__ErrorLogger*)owner->errorHandler, apFuncOut);  // src: GUESS (medium) dispatch result
    return result;
}

// sub_1414e1900  name: BSScript::LinkerProcessor::FunctionSignaturesMatch  // src: LE_MAP (?FunctionSignaturesMatch@LinkerProcessor@BSScript@@IAE_NABVIFunction@2@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Compares two virtual-interface objects element-wise via vtable getters; returns true if all match.
bool BSScript__LinkerProcessor::FunctionSignaturesMatch(void* lhs /* src: GUESS (medium) */, void* rhs /* src: GUESS (medium) */) {
    SKD_FN(1414e1900);
    void* key;  // src: GUESS (medium)
    Opaque_1414e1900_lhsVal* lhsVal;  // src: GUESS (medium)
    void* rhsVal;  // src: GUESS (medium)
    bool allEqual;  // src: GUESS (high)
    unsigned index;  // src: GUESS (high)

    Struct_1414e1900_lhsKey* rhsKey = (Struct_1414e1900_lhsKey*)(*(void* (**)(void*, void**))(*(char**)rhs + 0x20))(rhs, &key);  // src: GUESS (medium)
    Struct_1414e1900_lhsKey* lhsKey = (Struct_1414e1900_lhsKey*)(*(void* (**)(void*, void**))(*(char**)lhs + 0x20))(lhs, (void**)&lhsVal);  // src: GUESS (medium)
    if (rhsKey->unk00 != lhsKey->unk00)
        return false;

    unsigned char lhsFlag = (*(unsigned char (**)(void*))(*(char**)lhs + 0x48))(lhs);  // src: GUESS (low)
    if (lhsFlag != (*(unsigned char (**)(void*))(*(char**)rhs + 0x48))(rhs))
        return false;

    unsigned count = (*(unsigned (**)(void*))(*(char**)lhs + 0x28))(lhs);  // src: GUESS (medium)
    if (count != (*(unsigned (**)(void*))(*(char**)rhs + 0x28))(rhs))
        return false;

    allEqual = true;
    index = 0;
    do {
        if (index >= (*(unsigned (**)(void*))(*(char**)lhs + 0x28))(lhs))
            break;
        Opaque_1414e1900_listSrc* listSrc = (Opaque_1414e1900_listSrc*)InputEvent_QUserEvent_7eed0();  // src: GUESS (medium)
        ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&key, listSrc);
        {
            // RAII guard: releases the key list when the comparison for this index ends
            Rel g{(void**)&key};
            lhsVal = 0;
            rhsVal = 0;
            (*(void (**)(void*, unsigned, void**, void**))(*(char**)lhs + 0x30))(lhs, index, &key, (void**)&lhsVal);
            (*(void (**)(void*, unsigned, void**, void**))(*(char**)rhs + 0x30))(rhs, index, &key, &rhsVal);
            allEqual = rhsVal == lhsVal;
        }
        ++index;
    } while (allEqual);
    return allEqual;  // src: GUESS (low)
}

// sub_1414e4ed0  name: BSScript__LinkerProcessor::SetLoader  // src: COMMONLIB (vtable slot 0x2)
void BSScript__LinkerProcessor::SetLoader(unsigned long long b) {
    SKD_FN(1414e4ed0);
    *(unsigned long long*)&this->loader = b;
}

// sub_1414c7ac0  name: BSScript::LinkerProcessor::~LinkerProcessor  // src: FO4_PDB (??1LinkerProcessor@BSScript@@UEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.9 above the next one)
// sub_1414c7ac0: teardown of a chunk-list container (free-list walk and release)
void BSScript__LinkerProcessor::Destruct_1414c7ac0() {
    SKD_FN(1414c7ac0);
    Struct_1414c7ac0_container* container /* src: GUESS (medium) */ = (Struct_1414c7ac0_container*)this;
    // first sub-block: chunk table hanging off container+8
    Struct_1414c7ac0_chunkList* chunkList = (Struct_1414c7ac0_chunkList*)container->vm;  // src: GUESS (medium)
    if (chunkList) {
        u64 entry = chunkList->entries;  // src: GUESS (medium)
        if (entry) {
            int count = chunkList->count;  // src: GUESS (medium)
            if (count) {
                // release each chunk entry that still holds a sub-object
                do {
                    --count;
                    if (((Struct_1414c7ac0_entry*)entry)->attachedRef) {
                        ((fn_2a)EmptyFunction_aeab0)((char*)entry, (char*)((Struct_1414c7ac0_entry*)entry)->unk08);
                        ((Struct_1414c7ac0_entry*)entry)->attachedRef = 0;
                        BSFixedString_Release((char*)entry);
                    }
                    entry += 0x18;
                } while (count);
                entry = chunkList->entries;
            }
            ((void (*)(ScrapHeap* heap, void* p))ScrapHeap_Deallocate)((ScrapHeap*)chunkList->scrapHeap, (void*)entry);
            chunkList->entries = 0;
        }
        chunkList->count = 0;
        chunkList->unk10 = 0;
        ((void (*)(ScrapHeap* heap, void* p))ScrapHeap_Deallocate)((ScrapHeap*)((Struct_1414c7ac0_chunkList_b*)chunkList)[-1].ownerHeap, (char*)chunkList - 8);
    }

    // second sub-block: intrusive list rooted at container->list
    Struct_1414c7ac0_list* list = (Struct_1414c7ac0_list*)container->list;  // src: GUESS (medium)
    if (list) {
        u64 next;  // src: GUESS (low)
        if (list->pendingCount) {
            u64* headLink = &list->next;  // src: GUESS (medium)
            do {
                BSFixedString_Release(list->readCursor);
                *(u64*)&list->readCursor += 8;
                u64 cur = *headLink;  // src: GUESS (medium)
                u64* nextPtr = &((Struct_1414c7ac0_block*)cur)->nextBlock;  // src: GUESS (medium)
                if ((u64)list->readCursor < (u64)nextPtr) {
                    next = *headLink;
                } else {
                    next = *nextPtr;
                    if (cur == list->tailBlock) {
                        list->unk28 = 0;
                        *(u64*)&list->readCursor = 0;
                        list->tailLink = (u64)headLink;
                        list->tailBlock = 0;
                    } else {
                        *(u64*)&list->readCursor = next;
                    }
                    ((fn_2b)DeallocateFromScrapHeap)((char*)list, cur);
                    *headLink = next;
                }
            } while ((list->pendingCount)-- != 1);
        } else {
            next = list->next;
        }

        u64* sentinel = &list->next;  // src: GUESS (medium)
        if (next) {
            u64 nextEntry;  // src: GUESS (low)
            // drain the remaining list nodes back to the sentinel
            do {
                nextEntry = ((Struct_1414c7ac0_block*)next)->nextBlock;
                if (next == list->tailBlock) {
                    list->unk28 = 0;
                    *(u64*)&list->readCursor = 0;
                    list->tailLink = (u64)sentinel;
                    list->tailBlock = 0;
                } else {
                    *(u64*)&list->readCursor = nextEntry;
                }
                ((fn_2b)DeallocateFromScrapHeap)((char*)list, next);
                *sentinel = nextEntry;
                next = nextEntry;
            } while (nextEntry);
        }
        list->tailLink = (u64)sentinel;
        list->tailBlock = 0;
        list->unk28 = 0;
        list->readCursor = nullptr;

        // third sub-block: release the singly linked head chain at list+0x20
        if (list->nextHead) {
            u64 nextHead;  // src: GUESS (low)
            do {
                u64 head = list->nextHead;  // src: GUESS (medium)
                nextHead = ((Struct_1414c7ac0_block*)head)->nextBlock;
                ((fn_2b)DeallocateFromScrapHeap)((char*)list, head);
                list->nextHead = nextHead;
            } while (nextHead);
        }
        ScrapHeapAllocator_Dtor(list);
        // free the 0x40-byte container object through the heap
        ((fn_sz)operator_delete_sized)((char*)list, 0x40);
    }
}
