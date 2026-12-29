// NiKeyframeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiKeyframeManager.h
#include "types/NiRefObject.h"
#include "types/NiBinaryStream.h"
#include "types/NiTimeController.h"
#include "types/NiKeyframeManager.h"
#include "types/NiStream.h"
#include <intrin.h>
#include "types/NiExtraData.h"
#include "types/NiObjectNET.h"
#include <windows.h>
#include "skd_ints.h"
#include "types/NiSequence.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/MemoryManager.h"

namespace {
// Struct_140f7d690_entryObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7d690_entryObj {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    char* unk10;                        // 10
};
static_assert(sizeof(Struct_140f7d690_entryObj) == 0x18, "Struct_140f7d690_entryObj layout");
}

namespace {
struct Struct_140f7dac0_rtti;
}

namespace {
// Struct_140f7dac0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f7dac0_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f7dac0_rtti* unk08;  // 08
};
static_assert(sizeof(Struct_140f7dac0_rtti) == 0x10, "Struct_140f7dac0_rtti layout");
}
extern "C" void NiStream_LoadCString(NiStream* self, void* out);  // 140ee4820
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiStream_SetNumberOfLinkIDs(void* self, int n);  // 140ee5430
extern "C" void NiSequence_CreateFromKFFile_87430(long long key, unsigned int id, long long* out, char* src);  // 140f87430
extern "C" long long NiTStringTemplateMap_NiTPointerMap_NiPointer_SetAt(void* self, void* key, void** valueRef);  // 140f7e1e0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" int strcpy_s(char* dst, unsigned long long n, const char* src);
// Links the base controller, then registers each stream-read object into the manager's map at +0x48.
struct NiStream;
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* stream /* src: GUESS (medium) */);  // 140ee53f0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* stream /* src: GUESS (medium) */);  // 140ee5390
extern "C" char DAT_14331c4a8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void NiTStringTemplateMap_NiTPointerMap_NiPointer_dtor(void** self);  // 140f7ddb0
namespace {
}
namespace {
// Struct_140f7dc10_refHandle: a record only this function uses, as far as it is known; src: SHAPE (used as NiSequence by the code it comes from or goes to, field names from there)
struct Struct_140f7dc10_refHandle {
    unsigned char _pad_0[0x10];
    void* pcName;  // 10
};
static_assert(sizeof(Struct_140f7dc10_refHandle) == 0x18, "Struct_140f7dc10_refHandle layout");
}
// Opaque_140f7dc10_inner: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f7dc10_inner;
// Opaque_140f7d930_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f7d930_table;
namespace {
// Struct_140f7d930_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7d930_map {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140f7d930_map) == 0x28, "Struct_140f7d930_map layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a59870[];
extern "C" char DAT_141a59770[];
struct MemoryManager;
extern "C" char DAT_141a59830[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" void* crt_memset(void* dst, int val, unsigned long long n);
// 1415a97f8
namespace {
struct TagScope {
    unsigned old;
    TagScope(unsigned v) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
// Opaque_140f7dc40_slots: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f7dc40_slots;
namespace {
// Struct_140f7dc40_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f7dc40_table {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned char unk20;  // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140f7dc40_table) == 0x28, "Struct_140f7dc40_table layout");
}
// 1415a97f8
namespace {
struct TagScope_140f7dc40 {
    unsigned old;  // src: GUESS (medium) saved previous alloc tag
    TagScope_140f7dc40(unsigned v /* src: GUESS (medium) new alloc tag */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140f7dc40() { core1_tlsAllocTag = old; }
};
}

// sub_140f7d690  name: NiKeyframeManager::LoadBinary  // src: LE_MAP (?LoadBinary@NiKeyframeManager@@UAEXAAVNiStream@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// Reads a count-prefixed record table from a stream, building name/value entries into self+0x48.
long long NiKeyframeManager::LoadNameTable(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f7d690);
    int skipped = 0;  // src: GUESS (medium) count of records with a clear flag
    NiBinaryStream* ioStream;  // src: GUESS (medium) stream's I/O interface pointer
    int recordCount;  // src: GUESS (high) leading count, loop bound
    int inSize;  // src: GUESS (medium) byte size passed to read
    int flagSize;  // src: GUESS (medium) byte size for flag read
    int idSize;  // src: GUESS (medium) byte size for id read
    char flag;  // src: GUESS (medium) per-record presence flag
    unsigned int id;  // src: GUESS (medium) record id read from stream
    long long entry;  // src: GUESS (low) allocated record object
    char* name;  // src: GUESS (medium) name string read from stream
    long long key;  // src: GUESS (low) key value read from stream
    long long entryRef[3];  // src: GUESS (low) stack-held reference slot for insert
    int remaining;  // src: GUESS (high) loop counter

    // Base load first, then the leading record count via the stream's I/O read slot (+0x10).
    this->NiTimeController::LoadBinary(stream);
    ioStream = stream->iStr;
    inSize = 4;
    *(int*)&ioStream->_absoluteCurrentPos += ((int (*)(long long, int*, long long, int*, int))((long long)ioStream->_readFn))((long long)ioStream, &recordCount, 4, &inSize, 1);
    for (remaining = recordCount; recordCount; remaining = recordCount) {
        recordCount = remaining - 1;
        NiBinaryStream* loopStream = stream->iStr;
        flagSize = 1;
        *(int*)&loopStream->_absoluteCurrentPos += ((int (*)(long long, char*, long long, int*, int))((long long)loopStream->_readFn))((long long)loopStream, &flag, 1, &flagSize, 1);
        if (flag) {
            name = nullptr;
            NiStream_LoadCString(stream, &name);
            key = 0;
            NiStream_LoadCString(stream, &key);
            NiBinaryStream* idStream = stream->iStr;
            idSize = 4;
            *(int*)&idStream->_absoluteCurrentPos += ((int (*)(long long, unsigned int*, long long, int*, int))((long long)idStream->_readFn))((long long)idStream, &id, 4, &idSize, 1);
            char* srcName = name;  // src: GUESS (low)
            entry = 0;
            NiSequence_CreateFromKFFile_87430(key, id, &entry, name);
            Struct_140f7d690_entryObj* entryObj = (Struct_140f7d690_entryObj*)entry;
            if (entryObj) {
                if (srcName) {
                    crt_NiFree(entryObj->unk10);
                    entryObj->unk10 = 0;
                    u64 len = 0xFFFFFFFFFFFFFFFFull;
                    do
                        ++len;
                    while (srcName[len]);
                    char* newStr = (char*)crt_NiMalloc(len + 1);  // src: GUESS (low)
                    entryObj->unk10 = newStr;
                    strcpy_s(newStr, len + 1, srcName);
                    entryObj = (Struct_140f7d690_entryObj*)entry;
                }
                long long nameKey = (long long)entryObj->unk10;
                entryRef[0] = (long long)entryObj;
                _InterlockedIncrement((volatile long*)&entryObj->unk08);
                NiTStringTemplateMap_NiTPointerMap_NiPointer_SetAt((void*)((long long)this + 0x48), (void*)nameKey, (void**)entryRef);
                long long entry2 = entry;
                if (entry2 && _InterlockedExchangeAdd((volatile long*)(entry2 + 8), -1) == 1)
                    ((NiRefObject*)entry2)->DeleteThis();
            }
            crt_NiFree(name);
            crt_NiFree((char*)key);
        } else {
            NiStream_ReadLinkID((char*)stream);
            ++skipped;
        }
    }
    recordCount = remaining - 1;
    NiStream_SetNumberOfLinkIDs(stream, skipped);
    return 0;
}

// sub_140f7d890  name: NiKeyframeManager::LinkObject  // src: FO4_PDB (NiKeyframeManager::LinkObject, vttail_end sim 1.00)
long long NiKeyframeManager::LinkObject_140f7d890(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140f7d890);
    long long ret;  // src: GUESS (low) return value
    this->NiTimeController::LinkObject(stream);
    ret = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (low)
    if ((unsigned)ret) {
        unsigned remaining = ret;  // src: GUESS (medium) loop counter
        do {
            NiExtraData* extraData = (NiExtraData*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            void* nameData = extraData->name.data;  // src: GUESS (low)
            _InterlockedIncrement((volatile long*)&extraData->_refCount);
            ret = (long long)NiTStringTemplateMap_NiTPointerMap_NiPointer_SetAt((char*)&this->map[0], nameData, &((void*)extraData));  // src: GUESS (low)
            --remaining;
        } while (remaining);
    }
    return ret;  // src: GUESS (low)
}

// sub_140f7dac0  name: NiKeyframeManager::TargetIsRequiredType  // src: FNV_XBOX_PDB (vtable slot 0x2e of NiKeyframeManager, by order between named slots)
bool NiKeyframeManager::TargetIsRequiredType() {
    SKD_FN(140f7dac0);
    NiObjectNET* obj = this->target;  // src: GUESS (medium) (the target object whose RTTI is checked)
    if (!obj) return 0;
    Struct_140f7dac0_rtti* rtti = (Struct_140f7dac0_rtti*)obj->GetRTTI();  // src: GUESS (medium) (RTTI record at the head of the walk)
    if (!rtti) return 0;
    while ((char*)rtti != NiAVObject_ms_RTTI) {
        rtti = rtti->unk08;  // parent link, walked until the sentinel
        if (!rtti) return 0;
    }
    return 1;
}

// sub_140f7dfa0  name: NiKeyframeManager::`scalar deleting destructor'  // src: LE_MAP (??_GNiKeyframeManager@@UAEPAXI@Z, matched by vtable slot 0x0 of NiKeyframeManager; was: NiKeyframeManager::~NiKeyframeManager (src: FNV_XBOX_PDB))
NiKeyframeManager* NiKeyframeManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f7dfa0);
    NiTStringTemplateMap_NiTPointerMap_NiPointer_dtor((void**)this + 9);
    this->dtor();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x70);
    return this;
}

// sub_140f7dc10  name: NiKeyframeManager::Add  // src: FO4_PDB (NiKeyframeManager::Add, Diaphora partial match (Local affinity, ratio 0.729), agrees with candidate rank 1)
// sub_140f7dc10: lock-increments a2->refcount, forwards (a1+0x48, a2->+0x10, &a2) to sub_140f7e1e0, returns true.
char NiKeyframeManager::Add(NiSequence* refObj /* src: FO4_PDB */ /* src: GUESS (medium) */) {
    SKD_FN(140f7dc10);
    NiKeyframeManager* self /* src: GUESS (medium) */ = this;
    Opaque_140f7dc10_inner* inner = (Opaque_140f7dc10_inner*)refObj->pcName;  // src: GUESS (medium)
    Struct_140f7dc10_refHandle* refHandle = (Struct_140f7dc10_refHandle*)refObj;  // src: GUESS (low)
    // Take a reference on refObj before handing it to the map.
    _InterlockedIncrement((volatile long*)&refObj->_refCount);
    ((long long (*)(void* self, void* obj, void* ref))NiTStringTemplateMap_NiTPointerMap_NiPointer_SetAt)(&self->map, inner, &refHandle);
    return 1;
}

// sub_140f7d930  name: NiKeyframeManager::NiKeyframeManager  // src: FO4_PDB (??0NiKeyframeManager@@IEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 4.5 above the next one)
// sub_140f7d930: cloned from sub_140f7dc40 (same instruction shape; address references re-pointed by shapeclone.py)
// Allocates and constructs a 0x70-byte object (NiTMap-like sub-object at +0x48 with a 0x25-slot, 8-byte-per-slot
// zeroed table) under TLS alloc-tag scope 0x3f.
// static
NiKeyframeManager* NiKeyframeManager::Construct_140f7d930() {
    SKD_FN(140f7d930);
    try {
        TagScope scope(0x3f);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiKeyframeManager* obj = (NiKeyframeManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium)
        if (obj) {
            obj->Construct();  // src: GUESS (low)
            *(void**)obj = NiKeyframeManager_vftable;
            Struct_140f7d930_map* map = (Struct_140f7d930_map*)&obj->map[0];  // src: GUESS (low)
            map->unk00 = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiPointer_NiSequence_vftable;
            map->unk08 = 0x25;
            map->unk18 = 0;
            Opaque_140f7d930_table* table = (Opaque_140f7d930_table*)crt_NiMalloc(0x128);  // src: GUESS (medium)
            map->unk10 = table;
            crt_memset(table, 0, (unsigned long long)map->unk08 << 3);
            map->unk20 = 0;
            map->unk00 = NiTStringPointerMap_NiPointer_NiSequence_vftable;
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f7dc40  name: NiKeyframeManager::NiKeyframeManager  // src: LE_MAP (??0NiKeyframeManager@@IAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 2.2 above the next one)
// Allocates and constructs a 0x70-byte object (NiTMap-like sub-object at +0x48 with a 0x25-slot, 8-byte-per-slot
// zeroed table) under TLS alloc-tag scope 0x3f.
// static
NiKeyframeManager* NiKeyframeManager::Construct_140f7dc40() {
    SKD_FN(140f7dc40);
    try {
        TagScope_140f7dc40 scope(0x3f);  // src: GUESS (medium) RAII restore of the alloc tag
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiKeyframeManager* obj = (NiKeyframeManager*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x70, 0, false);  // src: GUESS (medium) allocated 0x70-byte object
        if (obj) {
            obj->Construct();  // src: GUESS (low)
            *(void**)obj = NiKeyframeManager_vftable;
            Struct_140f7dc40_table* table = (Struct_140f7dc40_table*)&obj->map[0];  // src: GUESS (medium) embedded sub-object at +0x48
            table->unk00 = NiTMapBase_NiTPointerAllocator_int64_char_Ptr_NiPointer_NiSequence_vftable;
            table->unk08 = 0x25;  // slot count
            table->unk18 = 0;
            Opaque_140f7dc40_slots* slots = (Opaque_140f7dc40_slots*)crt_NiMalloc(0x128);  // src: GUESS (medium) slot array allocation
            table->unk10 = slots;
            crt_memset(slots, 0, (unsigned long long)table->unk08 << 3);  // zero 8-byte slots
            table->unk20 = 0;
            table->unk00 = NiTStringPointerMap_NiPointer_NiSequence_vftable;
        }
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
