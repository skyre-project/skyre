// BSScript__Internal__WritableStringTable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__WritableStringTable.h
#include "types/BSScript__Internal__WritableStringTable.h"
#include <windows.h>
#include "types/Struct_1414ab550.h"
#include "types/SaveStorageWrapper.h"
#include "skd_ints.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1414aafe0.h"
struct ScrapHeap;
namespace {
// Struct_1414ab2f0_second: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ab2f0_second {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414ab2f0_second) == 0x10, "Struct_1414ab2f0_second layout");
}
typedef unsigned long long u64;
extern "C" void BSScript_Container_dtor(void* p, void* old);
extern "C" void BSTScatterTable_Clear_ae2e0(void* p) throw(...);
extern "C" void ScrapHeap_Deallocate(ScrapHeap* heap, void* p) throw(...);
namespace {
// Struct_1414ab550_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ab550_map {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ab550_map) == 0x30, "Struct_1414ab550_map layout");
}
namespace {
// Struct_1414ab550_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ab550_self {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414ab550_self) == 0x18, "Struct_1414ab550_self layout");
}
namespace {
// Struct_1414ab550_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ab550_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int index;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ab550_node) == 0x18, "Struct_1414ab550_node layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);
extern "C" int Stream_WriteU16(void* self, unsigned short v);
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);
// Opaque_1414ab680_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ab680_tmp;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);
extern "C" void BSFixedString_Release(void* str);
extern "C" bool BSScript_Internal_WritableStringTable_WriteString(Struct_1414ab550* self, SaveStorageWrapper* a2, void** key);
namespace {
struct TmpGuard {
    void* v;
    ~TmpGuard() { BSFixedString_Release(&v); }
};
}
namespace {
// Struct_1414ab7b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414ab7b0_obj {
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];           // 0C  src: SHAPE (embedded object: address only)
    int unk14;                          // 14
};
static_assert(sizeof(Struct_1414ab7b0_obj) == 0x18, "Struct_1414ab7b0_obj layout");
}
namespace {
}
typedef uint64_t u64;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1420d65e4[];
namespace {
struct OldRelease {
    u64* p;  // src: GUESS (medium)
    __forceinline ~OldRelease() {
        if (p) {
            BSTScatterTable_Clear_ae2e0((char*)p + 8);
            ScrapHeap_Deallocate((ScrapHeap*)*(char**)((char*)p - 8), (char*)p - 8);
        }
    }
};
}
namespace {
// Struct_1414aafc0_buf: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414aafc0_buf {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    int indexSize;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414aafc0_buf) == 0x18, "Struct_1414aafc0_buf layout");
}
// Opaque_1414ab270_built: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ab270_built;
extern "C" unsigned long long BSScriptHashTable_FindOrInsert(void* a1, void* key);
// Opaque_1414ab620_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414ab620_tmp;
namespace {
struct Tmp {
    void* v;
    ~Tmp() { BSFixedString_Release(this); }
};
}
namespace {
// Struct_1414ab6e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ab6e0_node {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
};
static_assert(sizeof(Struct_1414ab6e0_node) == 0x40, "Struct_1414ab6e0_node layout");
}
struct MemoryManager;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* MemoryManager_GetThreadScrapHeap_e3f00(void* out);

namespace {
struct ContainerPointer {
    void* object;
    __forceinline void Reset() {
        void* old = object;
        object = nullptr;
        if (old)
            BSScript_Container_dtor(this, old);  // known name: ~Container
    }
};
// a table in scrap heap memory; the heap's address stands in front of it
struct ScrapTable {
    unsigned char _pad_0[0x8];
    unsigned char table[0x8];  // 08
    __forceinline ~ScrapTable() { BSTScatterTable_Clear_ae2e0(table); }
    static __forceinline void operator delete(void* object) {
        void* block = static_cast<char*>(object) - sizeof(ScrapHeap*);
        ScrapHeap* heap = *static_cast<ScrapHeap**>(block);
        ScrapHeap_Deallocate(heap, block);
    }
};
struct ScrapTablePointer {
    ScrapTable* object;
    __forceinline void Reset() {
        ScrapTable* old = object;
        object = nullptr;
        if (old)
            delete old;
    }
};
}

// sub_1414ab2f0  name: BSScript::Internal::WritableStringTable::Clear  // src: FO4_PDB (?Clear@WritableStringTable@Internal@BSScript@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 4.4)
// sub_1414ab2f0: clear two owned slots; release first via sub_1414ae630, second via sub_1414ae2e0 + sub_140cdfc60.
// body: MUDCRAB (bsscript/ScrapTableOwner_14ab2f0.cpp)
void BSScript__Internal__WritableStringTable::Clear() throw(...) {
    SKD_FN(1414ab2f0);
    // the string container first, then the table
    ((ContainerPointer*)this)->Reset();
    ((ScrapTablePointer*)((u64*)this + 1))->Reset();
}

// sub_1414ab550  name: BSScript::Internal::WritableStringTable::WriteString  // src: FO4_PDB (?WriteString@WritableStringTable@Internal@BSScript@@QEBA_NAEAVBSStorage@@AEBVBSFixedString@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 5.1)
unsigned BSScript__Internal__WritableStringTable::WriteString(SaveStorageWrapper* target /* src: GUESS (low) */, u64* key /* src: GUESS (high) */) {
    SKD_FN(1414ab550);
    Struct_1414ab550* self /* src: GUESS (medium) */ = (Struct_1414ab550*)this;
    Struct_1414ab550_map* map = (Struct_1414ab550_map*)self->unk08;  // src: GUESS (medium) hash table owner
    unsigned value = 0;  // src: GUESS (medium) found entry payload
    unsigned hash;  // src: GUESS (medium) CRC of *key
    BSCRC32_CRC_8Bytes(&hash, *key);
    char* buckets = (char*)map->buckets;  // src: GUESS (medium)
    char found = 0;  // src: GUESS (high)
    if (buckets) {
        // bucket count minus one is used as a mask, so the count is assumed to be a power of two
        unsigned long long bucketIndex = (unsigned long long)(map->capacity - 1) & (unsigned long long)hash;  // src: GUESS (medium)
        Struct_1414ab550_node* node = (Struct_1414ab550_node*)(buckets + 0x18ull * bucketIndex);  // src: GUESS (medium)
        if (node->next) {
            while (node->key != *key) {
                node = (Struct_1414ab550_node*)node->next;
                if ((char*)node == (char*)map->sentinel)
                    goto notfound;
            }
            value = node->index;
            found = 1;
        }
    }
notfound:
    if (!found)
        return 0;
    int mode = self->unk10;  // src: GUESS (high)
    if (mode) {
        if (mode == 1)
            return BSStream_WriteUInt32(target, value) == 0;
    } else {
        return Stream_WriteU16(target, value) == 0;
    }
    unsigned char result = 1;  // src: GUESS (low)
    return result;
}

// sub_1414ab680  name: BSScript::Internal::WritableStringTable::WriteStringCI  // src: LE_MAP (?WriteStringCI@WritableStringTable@Internal@BSScript@@QBE_NAAVBSStorage@@ABVBSFixedStringCI@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.6, 2.0 above the next one)
bool BSScript__Internal__WritableStringTable::WriteStringCI(SaveStorageWrapper* context /* src: GUESS (low) */, void* const* source /* src: GUESS (medium) */) {
    SKD_FN(1414ab680);
    Struct_1414ab550* target /* src: GUESS (low) */ = (Struct_1414ab550*)this;
    TmpGuard guard;  // src: GUESS (low)
    Opaque_1414ab680_tmp* tmp = (Opaque_1414ab680_tmp*)BSFixedString_ctor_b1040(&guard.v, (void*)source);  // src: GUESS (medium) temp slot filled from source
    bool result = BSScript_Internal_WritableStringTable_WriteString(target, context, (void**)tmp);  // src: GUESS (medium) call result
    return result;
}

// sub_1414ab7b0  name: BSScript::Internal::WritableStringTable::GetReferenceMap  // src: FO4_PDB (order: between 1414ab2f0 and 1414ab950; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 207, here 278)
u64* BSScript__Internal__WritableStringTable::GetReferenceMap() {
    SKD_FN(1414ab7b0);
    BSScript__Internal__WritableStringTable* self = this;
    u64* cached = (u64*)self->strReferenceMap;  // src: GUESS (medium)
    if (!cached) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
        u64* block = heap->Allocate(0x38, 8);  // src: GUESS (medium)
        u64* obj = block;  // src: GUESS (medium)
        if (block) {
            // block header stores the owning heap just before the object
            *(void**)block = heap;
            obj = block + 1;
        }
        if (obj) {
            *(u64*)((Struct_1414ab7b0_obj*)obj)->unk0C = 0;
            ((Struct_1414ab7b0_obj*)obj)->unk14 = 0;
            obj[3] = (u64)g_BSScriptHashTable_FindOrInsert_data;
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            obj[4] = (u64)MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);
            obj[5] = 0;
        } else {
            obj = nullptr;
        }
        u64* old = (u64*)self->strReferenceMap;  // src: GUESS (medium)
        self->strReferenceMap = obj;
        OldRelease g{old};  // src: GUESS (low)
        return (u64*)self->strReferenceMap;
    }
    return cached;  // src: GUESS (low)
}

// sub_1414aafc0  name: BSScript::Internal::WritableStringTable::WritableStringTable  // src: FO4_PDB (??0WritableStringTable@Internal@BSScript@@QEAA@W4StringIndexSize@12@@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.3, 6.6 above the next one)
// sub_1414aafc0: initializes a 24-byte structure (two 64-bit fields zeroed, +0x10 set to a2)
void* BSScript__Internal__WritableStringTable::WritableStringTable(int value /* src: GUESS (medium) */) {
    SKD_FN(1414aafc0);
    Struct_1414aafc0_buf* buf /* src: GUESS (medium) */ = (Struct_1414aafc0_buf*)this;
    buf->unk00 = 0;
    buf->unk08 = 0;
    buf->indexSize = value;
    return buf;  // src: GUESS (low)
}

// sub_1414ab270  name: BSScript::Internal::WritableStringTable::AddToStringTable  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::Internal::WritableStringTable::AddToStringTable: the second of the three AddToStringTable functions of the .obj: converts the string and calls the first)
// sub_1414ab270: calls sub_140eb1040 to build a temp, forwards it to sub_1414aafe0, then calls sub_140eb1100 cleanup.
void BSScript__Internal__WritableStringTable::AddToStringTable(void* const* name /* src: GUESS (low) */) {
    SKD_FN(1414ab270);
    Struct_1414aafe0* out /* src: GUESS (low) */ = (Struct_1414aafe0*)this;
    try {
        void* temp;  // src: GUESS (medium) temp string built from name, freed below
        Opaque_1414ab270_built* built = (Opaque_1414ab270_built*)BSFixedString_ctor_b1040(&temp, (void*)name);  // src: GUESS (medium) returned temp handle
        BSScriptHashTable_FindOrInsert(out, built);
        BSFixedString_Release(&temp);  // retail 0x1414ab29e: rcx = &temp (rsp+0x50)
    } catch (...) {
        throw;
    }
}

// sub_1414ab620  name: BSScript::Internal::WritableStringTable::WriteString  // src: LE_MAP (matched by hand, confidence: medium: body, callers; BSScript::Internal::WritableStringTable::WriteString: the second overload of the .obj, between the first and WriteStringCI: converts the string and calls the first)
// Calls sub_140eb1040 to build a temp, runs sub_1414ab550 with it, then releases the temp.
unsigned char BSScript__Internal__WritableStringTable::WriteString_1414ab620(SaveStorageWrapper* storage /* src: GUESS (low) */, void* const* src /* src: GUESS (medium) */) {
    SKD_FN(1414ab620);
    Struct_1414ab550* obj /* src: GUESS (low) */ = (Struct_1414ab550*)this;
    Tmp t;
    Opaque_1414ab620_tmp* tmp = (Opaque_1414ab620_tmp*)BSFixedString_ctor_b1040(&t.v, (void*)src);  // src: GUESS (medium)
    unsigned char result = ((unsigned char (*)(Struct_1414ab550* a1, SaveStorageWrapper* a2, void* a3))BSScript_Internal_WritableStringTable_WriteString)(obj, storage, tmp);  // src: GUESS (medium)
    return result;
}

// sub_1414ab6e0  name: BSScript::Internal::WritableStringTable::GetStringTable  // src: FO4_PDB (order: between 1414ab2f0 and 1414ab950; position, no other candidate close, 1 direct neighbour paired; FO4 size 161, here 191)
// Lazy-create 0x40-byte node in *a1 if null; release previous occupant via sub_1414ae630.
void** BSScript__Internal__WritableStringTable::GetStringTable() {
    SKD_FN(1414ab6e0);
    Struct_1414aafe0* slot /* src: GUESS (medium) */ = (Struct_1414aafe0*)this;
    if (slot->stringTable)
        return (void**)slot->stringTable;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    void** node = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x40, 0, false);  // src: GUESS (medium)
    if (node) {
        MemoryManager_GetThreadScrapHeap_e3f00(node);  // src: GUESS (low)
        node[1] = 0;
        node[2] = &node[1];  // self-referencing list head
        node[3] = 0;
        node[4] = 0;
        node[5] = 0;
        node[6] = 0;
        *(int*)&node[7] = 0;
    } else {
        node = 0;
    }
    Struct_1414ab6e0_node* prev = (Struct_1414ab6e0_node*)slot->stringTable;  // src: GUESS (medium)
    slot->stringTable = node;
    if (prev) {
        BSScript_Container_dtor(slot, prev);
        return (void**)slot->stringTable;
    }
    return node;  // src: GUESS (low)
}
