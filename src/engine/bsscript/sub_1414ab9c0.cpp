// name: BSScript::Internal::ReadableTypeTable::Init  // src: LE_MAP (?Init@ReadableTypeTable@Internal@BSScript@@QAE_NABVBSStorage@@AAVIVMSaveLoadInterface@3@AAVIVirtualMachine@3@@Z, matched by unique string "Type of variable %s on script %s, which is %s, d...")
// Loads script object type variable mappings from a save game stream.
#include "types/BSMemStorage.h"
#include <stdint.h>
#include <intrin.h>
#include <new>
#include "types/CompiledScriptStringTable.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414ab9c0_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ab9c0_inner {
    unsigned char _pad_0[0x4];
    unsigned char capacity[0x8];           // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int goodIndex;                 // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ab9c0_inner) == 0x10, "Struct_1414ab9c0_inner layout");
}

namespace {
// Struct_1414ab9c0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ab9c0_entries {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ab9c0_entries) == 0x18, "Struct_1414ab9c0_entries layout");
}

// Opaque_1414ab9c0_tmpAlloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ab9c0_tmpAlloc;

namespace {
// Struct_1414ab9c0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ab9c0_bucket {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int foundIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ab9c0_bucket) == 0x18, "Struct_1414ab9c0_bucket layout");
}

namespace {
typedef unsigned long long u64;
struct MemoryManager;
struct ScrapHeap;
struct IAllocatorFunctor;
struct ScrapArray {
    void* allocator;
    unsigned* data;
    unsigned cap;
    unsigned pad;
};
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void MemoryManager_OneTimeInit(MemoryManager* self, volatile int* once);  // 140cde810
extern "C" u64* ScrapHeap_Allocate(ScrapHeap* self, u64 size, u64 align);  // 140cdf660
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" void* sub_141491fc0(void* self, unsigned long long* out, unsigned long long* a3, bool a4);
extern "C" __int64 BSScript_ObjectTypeInfo_GetVariableHash(char* a1, char* a2, bool a3);  // 141492bd0
extern "C" void BSTScatterTableBase_dtor_a1360(char* self);  // 1414a1360
extern "C" bool BSScript_Internal_ReadableStringTable_ReadString(CompiledScriptStringTable* strtab, void* store, void* out);  // 1414aaa10
extern "C" unsigned char BSScript_StringAsType(long long* a1, void* a2, long long* a3);  // 1414ad1e0
extern "C" char BSTScrapHashMap_InsertOrAssign(char* a1, unsigned long long* a2, volatile long** a3, void* a4);  // 1414ae080
extern "C" void BSScript_Internal_ReadableTypeTable_ReleaseType(char* self);  // 1414af1d0
extern "C" void operator_delete_sized(__int64 aw1, unsigned int size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420d65e0[];
extern "C" char DAT_1420d6588[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];

namespace {

static __forceinline ScrapHeap* GetScrapHeap() {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit(&MemoryManager_Instance_cbuffer, &MemoryManager_Instance_uiinitFence);
    return MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
}

static __forceinline void* AllocWithHeader(u64 size, u64 align) {
    ScrapHeap* heap = GetScrapHeap();
    u64* mem = ScrapHeap_Allocate(heap, size + 8, align);
    if (!mem)
        return nullptr;
    *mem = (u64)heap;
    return mem + 1;
}

struct FixedString {
    char* data;
    __forceinline FixedString() {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedString() {
        BSFixedString_Release(&data);
    }
};

struct TypeInfoPtr {
    volatile long* ptr;
    __forceinline TypeInfoPtr() : ptr(nullptr) {}
    __forceinline ~TypeInfoPtr() {
        volatile long* p = ptr;
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)p);
            operator_delete_sized((__int64)p, 0x38);
        }
    }
};

struct VarIdxMap {
    unsigned pad0;
    unsigned cap;
    unsigned freeCount;
    unsigned nextFree;
    void* sentinel;
    void* allocator;
    char* entries;

    __forceinline VarIdxMap() {
        *(u64*)&cap = 0;
        nextFree = 0;
        sentinel = g_BSScript_StackFrame_LoadFrame_data;
        allocator = GetScrapHeap();
        entries = nullptr;
    }
    __forceinline ~VarIdxMap() {
        BSTScatterTableBase_dtor_a1360((char*)this);
    }
};

struct ScrapUIntArray {
    ScrapArray alloc;
    unsigned size;
    unsigned pad;

    __forceinline ScrapUIntArray() {
        alloc.allocator = nullptr;
        alloc.data = nullptr;
        alloc.cap = 0;
        BSTArrayBase_ctor((char*)&size);
        size = 0;
    }
    __forceinline ~ScrapUIntArray() {
        if (alloc.data) {
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Functor {
    void** vtbl;
    void* alloc;
    __forceinline Functor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~Functor() {
        vtbl = vtbl_1417e1408;
    }
};

struct EntryObj {
    volatile long refCount;
    unsigned pad0;
    char* str;
    ScrapArray arrAlloc;
    unsigned arrSize;
    unsigned pad1;

    static void* operator new(size_t) {
        return AllocWithHeader(0x30, 8);
    }
    static void operator delete(void*) noexcept {}

    __forceinline EntryObj() {
        refCount = 0;
        BSFixedString_ctor_b1040((void**)&str, (void* const*)InputEvent_QUserEvent_7eed0());
        arrAlloc.allocator = nullptr;
        arrAlloc.data = nullptr;
        arrAlloc.cap = 0;
        BSTArrayBase_ctor((char*)&arrSize);
    }
};

struct EntryPtr {
    EntryObj* p;
    __forceinline EntryPtr(EntryObj* obj) : p(obj) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~EntryPtr() {
        BSScript_Internal_ReadableTypeTable_ReleaseType((char*)p);
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1414ab9c0(u64** tableOut /* src: GUESS (medium) */, BSMemStorage* aInput /* name src: FO4_PDB */, void* arSaveLoadInterface /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */) {
    unsigned int totalCount = 0;
    unsigned int tempCount;
    int err = (*(int(__fastcall**)(char*, u64, unsigned int*))(*(u64*)aInput + 0x20))((char*)aInput, 4, &tempCount);
    if (err == 0) {
        totalCount = tempCount;
        if ((char)aInput->swapBytes != 0)
            totalCount = _byteswap_ulong(totalCount);
    }
    bool ok = (err == 0);

    u64* table = *tableOut;
    if (!table) {
        table = (u64*)AllocWithHeader(0x30, 8);
        if (table) {
            u64* inner = table + 1;
            *(u64*)((Struct_1414ab9c0_inner*)inner)->capacity = 0;
            ((Struct_1414ab9c0_inner*)inner)->goodIndex = 0;
            inner[2] = (u64)g_BSScript_Internal_ReadableTypeTable_data;
            inner[3] = (u64)GetScrapHeap();
            inner[4] = 0;
        } else {
            table = nullptr;
        }
        *tableOut = table;
    }

    if (totalCount != 0 && table[5] == 0 && *((unsigned int*)table + 3) == 0) {
        unsigned int cap = 1;
        int i = 0x1F;
        while (totalCount > cap) {
            if (!i--)
                break;
            cap += cap;
        }
        Struct_1414ab9c0_entries* entries = (Struct_1414ab9c0_entries*)ScrapHeap_Allocate((ScrapHeap*)table[4], 0x18ULL * cap, 8);
        table[5] = (u64)entries;
        if (entries) {
            *((unsigned int*)table + 3) = cap;
            *((unsigned int*)table + 4) = cap;
            *((unsigned int*)table + 5) = cap;
            if (cap != 0) {
                u64* p = &entries->next;
                do {
                    *p = 0;
                    p += 3;
                    --cap;
                } while (cap != 0);
            }
        }
    }

    CompiledScriptStringTable* strtab = (CompiledScriptStringTable*)(*(char*(__fastcall**)(void*))(*(u64*)arSaveLoadInterface + 0x90))(arSaveLoadInterface);
    unsigned int idx = 0;
    char dummyOut;

    if (ok) {
        while (idx < totalCount) {
            unsigned int varCount = 0;
            FixedString typeName;
            FixedString parentTypeName;

            unsigned int rawVarCount;
            if (BSScript_Internal_ReadableStringTable_ReadString(strtab, aInput, &typeName.data) &&
                BSScript_Internal_ReadableStringTable_ReadString(strtab, aInput, &parentTypeName.data) &&
                (*(int(__fastcall**)(char*, u64, unsigned int*))(*(u64*)aInput + 0x20))((char*)aInput, 4, &rawVarCount) == 0) {
                varCount = rawVarCount;
                if ((char)aInput->swapBytes != 0)
                    varCount = _byteswap_ulong(rawVarCount);
                ok = true;
            } else {
                ok = false;
            }

            ScrapUIntArray varIndices;
            {
                unsigned int reserveCount = varCount ? varCount : 0;
                Functor fn(&varIndices.alloc);
                BSTArrayBase_InitialReserve(&varIndices.size, (void***)&fn, reserveCount, 4);
            }

            TypeInfoPtr typeInfo;
            bool hasValidType =
                (*(bool(__fastcall**)(void*, char**, volatile long**))(*(u64*)arVM + 0x48))(arVM, &typeName.data, &typeInfo.ptr) &&
                typeInfo.ptr != nullptr &&
                (typeInfo.ptr[8] & 3) == 3;

            // retail: one object, 8 bytes at rbp-8 followed by the table at rbp+0; sub_141492bd0 gets the object
            struct {
                unsigned long long head;
                VarIdxMap tbl;
            } varMapObj;
            VarIdxMap& varMap = varMapObj.tbl;
            if (hasValidType) {
                BSScript_ObjectTypeInfo_GetVariableHash((char*)typeInfo.ptr, (char*)&varMapObj, false);
            } else {
                char buf[1024];
                crt_sprintf_s_18990(
                    buf,
                    0x400,
                    "Unable to get type %s referenced by the save game. Objects of this type will not be loaded.",
                    typeName.data);
                (*(void(__fastcall**)(void*, char*, u64))(*(u64*)arVM + 0x18))(arVM, buf, 1);
            }

            if (ok) {
                unsigned int vIdx = 0;
                while (true) {
                    if (vIdx >= varCount) {
                        if (ok && hasValidType) {
                            EntryObj* obj = new EntryObj();
                            EntryPtr entryRef(obj);
                            {
                                EntryPtr p2(obj);
                            }
                            BSFixedString_assign_b11e0(&obj->str, &parentTypeName.data);

                            unsigned int tmpSize = obj->arrSize;
                            obj->arrSize = varIndices.size;
                            varIndices.size = tmpSize;

                            Opaque_1414ab9c0_tmpAlloc* tmpAlloc = (Opaque_1414ab9c0_tmpAlloc*)obj->arrAlloc.allocator;
                            obj->arrAlloc.allocator = varIndices.alloc.allocator;
                            varIndices.alloc.allocator = tmpAlloc;

                            unsigned int* tmpData = obj->arrAlloc.data;
                            obj->arrAlloc.data = varIndices.alloc.data;
                            varIndices.alloc.data = tmpData;

                            unsigned int tmpCap = obj->arrAlloc.cap;
                            obj->arrAlloc.cap = varIndices.alloc.cap;
                            varIndices.alloc.cap = tmpCap;

                            BSTScrapHashMap_InsertOrAssign((char*)(table + 1), (unsigned long long*)&typeName.data, (volatile long**)&entryRef.p, &dummyOut);
                        }
                        break;
                    }

                    FixedString varName;
                    FixedString varTypeName;
                    if (BSScript_Internal_ReadableStringTable_ReadString(strtab, aInput, &varName.data) &&
                        BSScript_Internal_ReadableStringTable_ReadString(strtab, aInput, &varTypeName.data)) {
                        ok = true;
                    } else {
                        ok = false;
                    }

                    if (hasValidType) {
                        unsigned int hash;
                        BSCRC32_CRC_8Bytes(&hash, (unsigned long long)varName.data);
                        Struct_1414ab9c0_bucket* bucket = nullptr;
                        if (varMap.entries) {
                            bucket = (Struct_1414ab9c0_bucket*)(varMap.entries + 0x18ULL * (hash & (varMap.cap - 1)));
                            if (bucket->next) {
                                while ((char*)bucket->key != varName.data) {
                                    bucket = (Struct_1414ab9c0_bucket*)bucket->next;
                                    if ((char**)bucket == (char**)varMap.sentinel)
                                        goto not_found;
                                }
                                unsigned int foundIdx = bucket->foundIndex;
                                s64 parsedType = 0;
                                if (BSScript_StringAsType((long long*)&varTypeName.data, arVM, &parsedType)) {
                                    u64 dummySlot;
                                    uint64_t* actualType = (uint64_t*)sub_141491fc0(
                                        (void*)typeInfo.ptr,
                                        &dummySlot,
                                        (unsigned long long*)&varName.data,
                                        true);
                                    bool typeMatches = (parsedType == (long long)*actualType);
                                    if (!typeMatches) {
                                        char buf[1024];
                                        crt_sprintf_s_18990(
                                            buf,
                                            0x400,
                                            "Type of variable %s on script %s, which is %s, doesn't match the type loaded in the actual object. This variable will be skipped.",
                                            varName.data,
                                            typeName.data,
                                            varTypeName.data);
                                        (*(void(__fastcall**)(void*, char*, u64))(*(u64*)arVM + 0x18))(arVM, buf, 1);
                                    }
                                    if (typeMatches) {
                                        Functor fn(&varIndices.alloc);
                                        unsigned int slot = BSTArrayBase_AddUninitialized(&varIndices.size, (IAllocatorFunctor*)&fn, varIndices.alloc.cap, 4);
                                        if (slot != 0xFFFFFFFF)
                                            varIndices.alloc.data[slot] = foundIdx;
                                        goto next_var;
                                    }
                                    goto push_invalid;
                                } else {
                                    char buf[1024];
                                    crt_sprintf_s_18990(
                                        buf,
                                        0x400,
                                        "Variable %s on script %s has an invalid type %s loaded from save. This variable will be skipped.",
                                        varName.data,
                                        typeName.data,
                                        varTypeName.data);
                                    (*(void(__fastcall**)(void*, char*, u64))(*(u64*)arVM + 0x18))(arVM, buf, 1);
                                    goto push_invalid;
                                }
                            }
                        }
                    not_found: {
                        char buf[1024];
                        crt_sprintf_s_18990(
                            buf,
                            0x400,
                            "Variable %s on script %s loaded from save not found within the actual object. This variable will be skipped.",
                            varName.data,
                            typeName.data);
                        (*(void(__fastcall**)(void*, char*, u64))(*(u64*)arVM + 0x18))(arVM, buf, 1);
                    }
                    push_invalid: {
                        Functor fn(&varIndices.alloc);
                        unsigned int slot = BSTArrayBase_AddUninitialized(&varIndices.size, (IAllocatorFunctor*)&fn, varIndices.alloc.cap, 4);
                        if (slot != 0xFFFFFFFF)
                            varIndices.alloc.data[slot] = 0xFFFFFFFF;
                    }
                    }

                next_var:
                    ++vIdx;
                    if (!ok)
                        break;
                }
            }

            ++idx;
            if (!ok)
                break;
        }
    }
    return ok;
}
