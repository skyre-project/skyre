// BGSParticleArrayAttach: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSParticleArrayAttach.h
#include "types/Struct_1401f6930.h"
#include "types/Struct_1401f6840.h"
#include "types/BGSParticleArrayAttach.h"
#include <stdint.h>
#include "crt_static_once.h"
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401f6840_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401f6840_unk08 {
    unsigned char _pad_0[0x30];
    void* rootNode;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f6840_unk08) == 0x38, "Struct_1401f6840_unk08 layout");
}

// Opaque_1401f6840_policyAlt: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f6840_policyAlt;

// Opaque_1401f6980_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f6980_arr;

// Opaque_1401f6980_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f6980_entry;
extern "C" char vtbl_1417fc9a0[];
extern "C" unsigned long long BSVisit_TraverseScenegraphAVObjects(void** form, void** owner);  // 1401f7600
extern "C" unsigned long long BSVisit_TraverseScenegraphAVObjects_f7720(void** apAVObject, void** p2);  // 1401f7720
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(char* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void** holder);  // 140ce0f30
namespace {
struct AllocBase {
    void* data;
    uint64_t cap;
    __forceinline AllocBase() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~AllocBase() { BSTArrayHeapAllocator_dtor(&data); }
};

struct SizeBase {
    uint32_t size;
    uint32_t pad;
    __forceinline SizeBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~SizeBase() { BSTArrayBase_dtor_e0ca0((char*)this); }
};

struct EmitterArray {
    AllocBase alloc;
    SizeBase sz;
    __forceinline EmitterArray() {}
    __forceinline ~EmitterArray() {
        if (alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&alloc.data);
            sz.size = 0;
        }
    }
};

struct CollectEmitterPolicy {
    void* vftable;
    EmitterArray arr;
    __forceinline CollectEmitterPolicy() : vftable(vtbl_1417fc9a0), arr() {}
    __forceinline ~CollectEmitterPolicy() {
        vftable = vtbl_1417fc9a0;
        for (uint32_t i = 0; i < arr.sz.size; ++i) {
            ((uint64_t*)arr.alloc.data)[i] = 0;
        }
        if (arr.alloc.data) {
            BSTArrayHeapAllocator_Deallocate(&arr.alloc.data);
            arr.sz.size = 0;
        }
    }
};
}
extern "C" char DAT_1417fc9c0[];
// Splits the ','-delimited string at DAT_142079188 into the BSTArray at DAT_1421a3d88 (rebuilding it), then frees the temp buffer.
struct IAllocatorFunctor;
extern "C" char* DAT_142079188;
extern "C" char DAT_1417fca00[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" void* DAT_1421a3d88;
extern "C" unsigned DAT_1421a3d98;
extern "C" unsigned DAT_1421a3d90;
struct BSStringPool__Entry;
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(void** blockSlot);  // 140cddfd0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(long long* dst, long long* src);  // 140eb1090
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" __declspec(dllimport) int strcpy_s(char* d, unsigned long long n, const char* s);
extern "C" __declspec(dllimport) char* strtok_s(char* s, const char* delim, char** ctx);
extern "C" void BSAttachTechniques_BSAttachTechnique_dtor(void** a);  // 140fe0250
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct BGSParticleArrayAttach;
extern "C" char BSAttachTechniques_Register(const clib::BSFixedString* name, BGSParticleArrayAttach* technique);  // 140fe0290
extern "C" void BGSParticleArrayAttach_AtExit();  // 1417417d0
extern "C" void AtExit_BSFixedString_41740();  // 141741740
extern "C" int DAT_1421a3da0;
extern "C" char DAT_142079198[];
extern "C" int DAT_1421a3db0;
extern "C" clib::BSFixedString DAT_1421a3da8;
// Find first index whose qword entry equals *(a1+0x10) in global array; return found.
namespace {
// Struct_1401f6af0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f6af0_self {
    unsigned char _pad_0[0x10];
    unsigned long long name;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f6af0_self) == 0x18, "Struct_1401f6af0_self layout");
}

// sub_1401f6840  name: BGSParticleArrayAttach::Attach  // src: LE_MAP (?Attach@BGSParticleArrayAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x1 of BGSParticleArrayAttach)
// sub_1401f6840: BGSParticleArrayAttach::CollectEmitterPolicy execution and cleanup
char BGSParticleArrayAttach::Attach(Struct_1401f6840* ctx /* src: GUESS (low) */) {
    SKD_FN(1401f6840);
    (void)((void*)this);
    CollectEmitterPolicy policy;  // src: GUESS (medium)
    void* policyPtr = &policy;  // src: GUESS (medium) -- address of policy, passed as a void** key
    // sub_1401f7720 = BGSParticleArrayAttach_VisitTree
    BSVisit_TraverseScenegraphAVObjects_f7720((void**)ctx->attaching, &policyPtr);
    Opaque_1401f6840_policyAlt* policyAlt = (Opaque_1401f6840_policyAlt*)&policy;  // src: GUESS (medium) -- second registration of the same policy
    // sub_1401f7600 = TESForm::AddFormTreeToList
    BSVisit_TraverseScenegraphAVObjects((void**)((Struct_1401f6840_unk08*)ctx->unk08)->rootNode, (void**)&policyAlt);
    (*(void (**)(void*))(*(char**)policyPtr + 0x10))(policyPtr);
    return 1;
}

namespace {
// Struct_1401f6930_functor: a record only this function uses (a stack functor that is only its vtable pointer, vtbl 0x1417fc9c0); fields as it accesses them (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_1401f6930_functor {
    void** vtbl;  // 00  vtable  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f6930_functor) == 0x8, "Struct_1401f6930_functor layout");
}

// sub_1401f6930  name: BGSParticleArrayAttach::Detach  // src: LE_MAP (?Detach@BGSParticleArrayAttach@@UAE_NABUAttachTechniqueInput@BSAttachTechniques@@@Z, matched by vtable slot 0x2 of BGSParticleArrayAttach)
// sub_1401f6930: build a local object with vtable 0x1417fc9c0, pass it via sub_1401f7720(a2->+0x10), call its vtable slot 2, return 1.
char BGSParticleArrayAttach::Detach(Struct_1401f6930* ctx /* src: GUESS (low) context whose +0x10 holds the visited object */) {
    SKD_FN(1401f6930);
    try {
        Struct_1401f6930_functor localObj;  // src: GUESS (medium) local object whose first word is the vtable
        localObj.vtbl = (void**)BGSParticleArrayAttach_ClearEmitterPolicy_vftable;
        Struct_1401f6930_functor* localObjRef = &localObj;  // src: GUESS (low) pointer to the local functor
        BSVisit_TraverseScenegraphAVObjects_f7720((void**)ctx->attaching, (void**)&localObjRef);
        ((void (*)(Struct_1401f6930_functor*))localObjRef->vtbl[2])(localObjRef);
    } catch (...) {
        throw;
    }
    return 1;
}

// sub_1401f6980  name: BGSParticleArrayAttach::Init  // src: LE_MAP (?Init@BGSParticleArrayAttach@@UAEXXZ, matched by vtable slot 0x3 of BGSParticleArrayAttach)
// Splits the ','-delimited string at DAT_142079188 into the BSTArray at DAT_1421a3d88 (rebuilding it), then frees the temp buffer.
long long BGSParticleArrayAttach::ParseDelimitedNameList() {
    SKD_FN(1401f6980);
    char* delimitedStr = sParticleArrayAttachExcludeList;  // src: GUESS (medium) global holding the ','-separated input
    unsigned long long strLen = -1;  // src: GUESS (medium)
    do ++strLen;
    while (delimitedStr[strLen]);
    unsigned bufSize = strLen + 1;  // src: GUESS (medium) length incl. terminator
    char* tempBuf;  // src: GUESS (medium) allocated copy buffer
    MemoryManager_AutoScrapBuffer_ctor((unsigned long long*)&tempBuf, bufSize, 8);
    char* tokBuf = tempBuf;  // src: GUESS (medium) temp copy that gets tokenized
    strcpy_s(tempBuf, bufSize, delimitedStr);
    Opaque_1401f6980_arr* arr = (Opaque_1401f6980_arr*)BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA;  // src: GUESS (medium) BSTArray data pointer
    if (arr) {
        if (g_BGSParticleArrayAttach_Init_BSTArrayBase) {
            unsigned elemCount = g_BGSParticleArrayAttach_Init_BSTArrayBase;  // src: GUESS (medium)
            void** elem = (void**)arr;  // src: GUESS (medium)
            do {
                BSFixedString_Release((clib::BSFixedString*)elem);
                elem++;
                --elemCount;
            } while (elemCount);
        }
        BSTArrayHeapAllocator_Deallocate(&BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA);
        g_BGSParticleArrayAttach_Init_BSTArrayBase = 0;
    }
    char* Context = nullptr;  // src: GUESS (high) strtok_s context
    void* allocArgs[6];  // src: GUESS (medium) allocator functor argument block
    for (char* token = strtok_s(tokBuf, str_Comma, &Context); token; token = strtok_s(nullptr, str_Comma, &Context)) {  // src: GUESS (high) token loop
        unsigned long long fixedStr;  // BSFixedString (qword): sub_140eb0f90 / sub_140eb1100  // src: GUESS (medium) interned token string
        Opaque_1401f6980_entry* entry = (Opaque_1401f6980_entry*)BSFixedString_ctor_b0f90((char**)&fixedStr, token);  // src: GUESS (low) converted token entry
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = &BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA;
        unsigned index = BSTArrayBase_AddUninitialized(&g_BGSParticleArrayAttach_Init_BSTArrayBase, (IAllocatorFunctor*)allocArgs, g_BGSParticleArrayAttach_Init_int, 8);  // src: GUESS (medium) slot index in array
        allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        BSFixedString_ctor_b1090((long long*)(&((unsigned long long*)BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA)[index]), (long long*)entry);
        BSFixedString_Release((clib::BSFixedString*)&fixedStr);
    }
    return ((long long (*)(unsigned long long*))MemoryManager_AutoScrapBuffer_dtor)((unsigned long long*)&tempBuf);
}

// sub_1401f7de0  name: BGSParticleArrayAttach::~BGSParticleArrayAttach  // src: GUESS (confidence: medium) (calls a base teardown, then frees self when flag bit 0 is set; scalar deleting destructor pattern)
// sub_1401f7de0: if (a2 & 1) call sub_1415a743c(a1, 8) after sub_140fe0250(a1); returns a1.
long long BGSParticleArrayAttach::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1401f7de0);
    BSAttachTechniques_BSAttachTechnique_dtor((void**)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return ((long long)this);
}

// sub_1401f6b50  name: BGSParticleArrayAttach::Instantiate  // src: FO4_PDB (BGSParticleArrayAttach::Instantiate, Diaphora partial match (Same rare constant, ratio 0.324) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Registers the one object of this attach technique under its name. Both are static locals, made by the first call.
// static
char BGSParticleArrayAttach::Instantiate() {
    SKD_FN(1401f6b50);
    InitStaticOnce(&BGSParticleArrayAttach_Instantiate_guard, [] { crt_atexit(BGSParticleArrayAttach_AtExit); });
    InitStaticOnce(&BGSParticleArrayAttach_Instantiate_guard_2, [] {
        ((char** (*)(clib::BSFixedString* string, const char* text))BSFixedString_ctor_b0f90)(&g_strPArrayOnHand, "PArrayOnHand");
        crt_atexit(AtExit_BSFixedString_41740);
    });
    return BSAttachTechniques_Register(&g_strPArrayOnHand, (BGSParticleArrayAttach*)g_BGSParticleArrayAttach);
}

// sub_1401f6af0  name: BGSParticleArrayAttach::IsExcluded  // src: FO4_PDB (BGSParticleArrayAttach::IsExcluded, Diaphora partial match (Local affinity, ratio 0.766), agrees with candidate rank 1)
// Find first index whose qword entry equals *(a1+0x10) in global array; return found.
bool BGSParticleArrayAttach::IsExcluded() {
    SKD_FN(1401f6af0);
    Struct_1401f6af0_self* self /* src: GUESS (medium) */ = (Struct_1401f6af0_self*)this;
    unsigned int index = 0;  // src: GUESS (medium) loop counter
    unsigned int matchIndex = 0xFFFFFFFF;  // src: GUESS (medium) sentinel for no match
    unsigned int entryCount = (g_BGSParticleArrayAttach_Init_BSTArrayBase);  // src: GUESS (medium) entry count
    if (entryCount) do {
            if (matchIndex != 0xFFFFFFFF) break;
            unsigned int curIndex = index;  // src: GUESS (high) copy of index before increment
            matchIndex = index;
            index++;
            if (((unsigned long long*)BSTArray_BSFixedString_BSTArrayHeapAllocator_BGSParticleArrayAttach_ExcludeListA)[curIndex] != self->name)
                matchIndex = 0xFFFFFFFF;
        } while (index < entryCount);
    return matchIndex < entryCount;
}
