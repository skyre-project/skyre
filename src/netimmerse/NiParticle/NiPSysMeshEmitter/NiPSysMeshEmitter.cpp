// NiPSysMeshEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysMeshEmitter.h
#include "types/NiRefObject.h"
#include "types/NiTObjectArray.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include "types/NiPSysMeshEmitter.h"
#include <stdint.h>
#include <stddef.h>
#include "types/NiPSysEmitter.h"
#include "types/NiStream.h"
#include <windows.h>
#include "types/BSStream.h"
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include "types/NiPSysModifier.h"
#include "types/Struct_140fb3780.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fb2e30_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb2e30_arr {
    unsigned char _pad_0[0x8];
    void* _data;                        // 08  src: GUESS (low) (field of NiTObjectArray)
    unsigned short _capacity;               // 10  src: GUESS (low) (field of NiTObjectArray)
    unsigned short size;               // 12  src: GUESS (low)
    unsigned short _size;               // 14  src: GUESS (low) (field of NiTObjectArray)
    unsigned short _growthSize;               // 16  src: GUESS (low) (field of NiTObjectArray)
};
static_assert(sizeof(Struct_140fb2e30_arr) == 0x18, "Struct_140fb2e30_arr layout");
}

// Opaque_140fb2e30_objRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb2e30_objRef;

// Opaque_140fb31b0_elemB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb31b0_elemB;

// Opaque_140fb4c50_skinnedData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fb4c50_skinnedData;

namespace {
// Struct_140fb3670_bucketNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb3670_bucketNode {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long clone;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fb3670_bucketNode) == 0x18, "Struct_140fb3670_bucketNode layout");
}

namespace {
// Struct_140fb3780_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb3780_arr {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* items;                        // 08  src: GUESS (medium)
    int capacity;                          // 10  src: GUESS (medium)
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140fb3780_arr) == 0x18, "Struct_140fb3780_arr layout");
}

namespace {
// Struct_140fb2be0_clone: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb2be0_clone {
    unsigned char _pad_0[0x70];
    unsigned char geomEmitterArray[0x30];          // 70  src: GUESS (low) (field of NiPSysMeshEmitter)
    unsigned int initVelocityType;                 // A0  src: GUESS (medium)
    unsigned int emissionType;                 // A4  src: GUESS (medium)
    unsigned int emitAxisX;                 // A8  src: GUESS (low)
    unsigned int emitAxisY;                 // AC  src: GUESS (low)
    unsigned int emitAxisZ;                 // B0  src: GUESS (low)
    unsigned char _pad_B4[0x4];
};
static_assert(sizeof(Struct_140fb2be0_clone) == 0xB8, "Struct_140fb2be0_clone layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* NiPSysMeshEmitter_ctor_b3780(void* self);  // 140fb3780
extern "C" unsigned int NiPSysEmitter_CopyMembers(char* src, char* dst, __int64 aw3);  // 140f9fdc0
extern "C" long long NiTArray_NiPointer_NiTNewInterface_SetSize_b51c0(NiTObjectArray* self, unsigned int newCount);  // 140fb51c0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct TagScope {
    unsigned prev;
    __forceinline TagScope(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = prev;
    }
};

struct ClonedObj {
    char pad[0xB8];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline ClonedObj() {
        NiPSysMeshEmitter_ctor_b3780(this);
    }
};
}
extern "C" void ReadNiPoint3(char* dst, NiStream* ctx);  // 140edbfb0
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
extern "C" void NiPSysEmitter_LinkObject(char* self /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */);  // 140fa0050
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* stream /* src: GUESS (medium) */);  // 140ee53f0
extern "C" char* NiStream_GetObjectFromLinkID(char* stream /* src: GUESS (medium) */);  // 140ee5390
extern "C" void NiTObjectArray_SetSize_b5360(char* arr /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */);  // 140fb5360
extern "C" void crt_Init_thread_header(int* guard /* src: GUESS (medium) */);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard /* src: GUESS (medium) */);  // 1415a7cac
extern "C" int crt_atexit(void (*fn)(void));  // 1415a7930
extern "C" void ReleaseStaticRefCountedObject_b2170();  // 1417b2170
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" int DAT_14331f420;
extern "C" char* DAT_14331f418;
namespace {
__forceinline void IncRef(char* o) { _InterlockedIncrement((volatile long*)&((NiRefObject*)o)->_refCount); }
__forceinline void DecRef(char* o) {
    if (_InterlockedExchangeAdd((volatile long*)&((NiRefObject*)o)->_refCount, -1) == 1)
        ((NiRefObject*)o)->DeleteThis();
}
struct RefGuard {
    char* p;
    RefGuard(char* q) : p(q) {}
    ~RefGuard() {
        if (p) DecRef(p);
    }
};
__forceinline void AssignSlot(char** slot, char* obj) {
    char* old = *slot;
    if (old != obj) {
        if (obj) IncRef(obj);
        *slot = obj;
        if (old) DecRef(old);
    }
}
}
extern "C" void NiPoint3_SaveBinary(char* dst, NiStream* ctx);  // 140edc070
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" void* sub_140fb4ef0(unsigned int n);
extern "C" char DAT_141a65d98[];
extern "C" char DAT_141a65d58[];
extern "C" char DAT_141a65d68[];
extern "C" char DAT_141a65d88[];
extern "C" unsigned int DAT_1420ced48;
extern "C" unsigned int DAT_1420ced4c;
extern "C" unsigned int DAT_1420ced50;
extern "C" __declspec(dllimport) int rand(void);
extern "C" char DAT_141a65d78[];
extern "C" void NiPointer_Release_b46f0(void*);  // 140fb46f0
extern "C" void NiPointerRelease_b5fc0(void*);  // 1402b5fc0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
// 140cde250
namespace {
struct TagScope_140fb32b0 {
    int* p;
    int old;
    TagScope_140fb32b0(int* slot /* src: GUESS (medium) */) : p(slot), old(*slot) { *p = 0x42; }
    ~TagScope_140fb32b0() { *p = old; }
};
}

// sub_140fb2be0  name: NiPSysMeshEmitter::CreateClone  // src: FO4_PDB (NiPSysMeshEmitter::CreateClone, vttail_end sim 0.63)
// sub_140fb2be0: allocates and clones a 0xB8-byte NiObject derivative under TLS alloc tag 0x42.
void* NiPSysMeshEmitter::CreateClone(__int64 cloneArg /* src: GUESS (low) */) {
    SKD_FN(140fb2be0);
    TagScope scope(0x42);
    Struct_140fb2be0_clone* clone = (Struct_140fb2be0_clone*)(new ClonedObj());  // src: GUESS (high)
    NiPSysEmitter_CopyMembers((char*)this, (char*)clone, cloneArg);  // src: GUESS (low)
    NiTArray_NiPointer_NiTNewInterface_SetSize_b51c0((NiTObjectArray*)&clone->geomEmitterArray, this->geomEmitterArray.freeIdx);  // src: GUESS (low)
    clone->initVelocityType = this->initVelocityType;
    clone->emissionType = this->emissionType;
    clone->emitAxisX = (*(uint32_t*)&this->emitAxis.x);
    clone->emitAxisY = (*(uint32_t*)&this->emitAxis.y);
    clone->emitAxisZ = (*(uint32_t*)&this->emitAxis.z);
    return clone;  // src: GUESS (low)
}

// sub_140fb2d70  name: NiPSysMeshEmitter::LoadBinary  // src: FO4_PDB (NiPSysMeshEmitter::LoadBinary, vttail_end sim 0.77)
void NiPSysMeshEmitter::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fb2d70);
    this->NiPSysEmitter::LoadBinary(stream);
    NiStream_ReadMultipleLinkIDs(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (medium) (iStr as raw stream pointer)
    int size = 4;  // src: GUESS (medium) (in/out byte count for the read call)
    int value;  // src: GUESS (medium) (value read from the stream)
    int readResult = (((int (*)(char*, int*, unsigned int, int*, int))binStream->_readFn))((char*)binStream, &value, 4, &size, 1);  // src: GUESS (medium)
    size = 4;
    *(int*)&binStream->_absoluteCurrentPos += readResult;
    this->initVelocityType = value;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (medium) (second read of the same stream)
    *(int*)&binStream2->_absoluteCurrentPos += (((int (*)(char*, int*, unsigned int, int*, int))binStream2->_readFn))((char*)binStream2, &value, 4, &size, 1);
    this->emissionType = value;
    // 0xA8 is past the known NiPSysMeshEmitter members; left as a raw offset
    ReadNiPoint3((char*)&this->emitAxis, stream);
}

// sub_140fb2e30  name: NiPSysMeshEmitter::LinkObject  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x19 of NiObject; 112 of 116 other sourced functions in this slot have the name)
// sub_140fb2e30: LoadBinary-style reader.  Calls the base loader, reads a count n from the stream, reserves n slots in
// the array at +0x70 and then, n times, reads a refcounted object reference: stream version >= 0x64 hands it to
// sub_140fb3540; older versions place it into the first empty slot of the NiTPrimitiveArray-style pointer array at
// +0x88 {data @+8, cap u16 @+0x10, size u16 @+0x12, count u16 @+0x14, grow u16 @+0x16}, growing/appending as needed and
// keeping the "non-null object" count (@+0x14) in step with the shared null-object pointer DAT_14331f418.
void NiPSysMeshEmitter::LinkObject(BSStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fb2e30);
    NiPSysEmitter_LinkObject((char*)this, (char*)stream);
    unsigned count = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (high)
    if (!count)
        return;
    NiTArray_NiPointer_NiTNewInterface_SetSize_b51c0((NiTObjectArray*)&this->geomEmitterArray, count);
    Struct_140fb2e30_arr* arr = (Struct_140fb2e30_arr*)&this->skinnedEmitterData;  // src: GUESS (high)
    for (u64 left = count; left; --left) {  // src: GUESS (medium)
        if (stream->header.version >= 0x64u) {
            Opaque_140fb2e30_objRef* objRef = (Opaque_140fb2e30_objRef*)NiStream_GetObjectFromLinkID((char*)stream);  // src: GUESS (medium)
            this->AddGeometryEmitter((volatile long*)objRef);
            continue;
        }
        char* obj = NiStream_GetObjectFromLinkID((char*)stream);  // src: GUESS (high)
        RefGuard guard(obj);  // src: GUESS (high)
        if (obj) {
            IncRef(obj);
            unsigned short idx = 0;  // src: GUESS (medium)
            unsigned short size = arr->size;  // src: GUESS (medium)
            bool found = false;  // src: GUESS (high)
            if (idx < size) {
                char** data = (char**)arr->_data;  // src: GUESS (medium)
                do {
                    if (!data[idx]) {
                        found = true;
                        break;
                    }
                    ++idx;
                } while (idx < size);
            }
            if (found) {
                AssignSlot(&((char**)arr->_data)[idx], obj);
                ++arr->_size;
            } else {
                unsigned pos = size;  // src: GUESS (medium)
                if (pos >= arr->_capacity)
                    NiTObjectArray_SetSize_b5360((char*)arr, (unsigned)arr->_growthSize + pos);
                if (NiTObjectArray_NiPointer_AddFirstEmpty_guard > boot_tls2a08) {
                    crt_Init_thread_header(&NiTObjectArray_NiPointer_AddFirstEmpty_guard);
                    if (NiTObjectArray_NiPointer_AddFirstEmpty_guard == -1) {
                        g_pNiRefObject_3 = 0;
                        crt_atexit(ReleaseStaticRefCountedObject_b2170);
                        crt_Init_thread_footer(&NiTObjectArray_NiPointer_AddFirstEmpty_guard);
                    }
                }
                if (pos >= arr->size) {
                    arr->size = size + 1;
                    if (obj != g_pNiRefObject_3)
                        ++arr->_size;
                } else {
                    char** data = (char**)arr->_data;  // src: GUESS (medium)
                    if (obj == g_pNiRefObject_3) {
                        if (data[pos] != g_pNiRefObject_3)
                            --arr->_size;
                    } else if (data[pos] == g_pNiRefObject_3) {
                        ++arr->_size;
                    }
                }
                AssignSlot(&((char**)arr->_data)[pos], obj);
            }
        }
    }
}

// sub_140fb30a0  name: NiPSysMeshEmitter::SaveBinary  // src: FO4_PDB (NiPSysMeshEmitter::SaveBinary, Diaphora partial match (Local affinity, ratio 0.717), agrees with candidate rank 1)
// sub_140fb30a0: serializes a1's counted pointer list and two fields through a2's stream vtable, then calls sub_140edc070(a1+0xA8, a2).
void NiPSysMeshEmitter::SaveBinary(NiStream* nifStream /* src: GUESS (medium) */) {
    SKD_FN(140fb30a0);
    this->NiPSysEmitter::SaveBinary(nifStream);
    // write the element count, then each linked object ID
    NiBinaryStream* binStream = nifStream->oStr;  // src: GUESS (medium) output stream's vtable-bearing object
    unsigned count = this->geomEmitterArray.freeIdx;  // src: GUESS (medium) element count written first
    int elemSize = 4;  // src: GUESS (medium) size of each written field
    *(int*)&binStream->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))binStream->_writeFn)(binStream, &count, 4, &elemSize, 1);
    for (unsigned i = 0; i < count; i++)
        nifStream->SaveLinkID((NiObject*)(*(void**)((char*)this->geomEmitterArray.data + 8 * i)));
    // stream may have changed while writing links, so reload it
    NiBinaryStream* binStream2 = nifStream->oStr;  // src: GUESS (medium) output stream reloaded after links
    elemSize = 4;
    int written = ((int (*)(void*, void*, unsigned, int*, int))binStream2->_writeFn)(binStream2, &this->initVelocityType, 4, &elemSize, 1);  // src: GUESS (medium) initVelocityType field
    elemSize = 4;
    *(int*)&binStream2->_absoluteCurrentPos += written;
    NiBinaryStream* binStream3 = nifStream->oStr;  // src: GUESS (medium) output stream for second field
    *(int*)&binStream3->_absoluteCurrentPos += ((int (*)(void*, void*, unsigned, int*, int))binStream3->_writeFn)(binStream3, &this->emissionType, 4, &elemSize, 1);  // src: GUESS (medium) emissionType field
    NiPoint3_SaveBinary((char*)&this->emitAxis, nifStream);
}

// sub_140fb31b0  name: NiPSysMeshEmitter::IsEqual  // src: LE_MAP (?IsEqual@NiPSysMeshEmitter@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140fb31b0: structural equality test of two records (base check, pointer-array vfunc loop, int/float fields)
bool NiPSysMeshEmitter::IsEqual(NiObject* other__p /* src: GUESS (high) */) {
    SKD_FN(140fb31b0);
    NiPSysMeshEmitter* other = (NiPSysMeshEmitter*)other__p;
    NiPSysMeshEmitter* otherBase = other;  // src: GUESS (medium)
    if (!this->NiPSysEmitter::IsEqual(other))
        return false;
    unsigned int count = this->geomEmitterArray.freeIdx;  // src: GUESS (medium)
    if (count != otherBase->geomEmitterArray.freeIdx)
        return false;
    unsigned int i = 0;  // src: GUESS (medium)
    if (this->geomEmitterArray.freeIdx) {
        size_t byteOff = 0;  // src: GUESS (medium)
        do {
            char* elemA = *(char**)(byteOff + (size_t)this->geomEmitterArray.data);  // src: GUESS (medium)
            Opaque_140fb31b0_elemB* elemB = (Opaque_140fb31b0_elemB*)*(char**)(byteOff + ((size_t)otherBase->geomEmitterArray.data));  // src: GUESS (medium)
            if (elemA) {
                if (!elemB || !(*(unsigned char (**)(void*))(*(char**)elemA + 0xE0))(elemA))
                    return false;
            } else if (elemB) {
                return false;
            }
            ++i;
            byteOff += 8;
        } while (i < count);
    }
    return this->initVelocityType == other->initVelocityType && this->emissionType == other->emissionType && otherBase->emitAxis.x == this->emitAxis.x && otherBase->emitAxis.y == this->emitAxis.y && otherBase->emitAxis.z == this->emitAxis.z;
}

// sub_140fb3670  name: NiPSysMeshEmitter::ProcessClone  // src: FO4_PDB (NiPSysMeshEmitter::ProcessClone, vttail_end sim 0.75)
// sub_140fb3670: resolve each entry of obj[+0x78] through map[+0x28] and call sub_140fb3540(v5, resolved) per entry.
void NiPSysMeshEmitter::ProcessClone(NiCloningProcess* mapRaw /* src: GUESS (medium) clone map */) {
    SKD_FN(140fb3670);
    NiPSysMeshEmitter* obj = this;  // src: GUESS (high) emitter viewed as raw bytes for offsets past the known header
    NiCloningProcess* map = mapRaw;  // src: GUESS (medium) clone-map hash table keyed by object pointer
    unsigned entryIdx = 0;  // src: GUESS (high) loop index over entries
    NiPSysMeshEmitter* selfMapped = 0;  // src: GUESS (medium) this remapped via table [retyped selfMapped -> NiPSysMeshEmitter: GUESS (confidence: low), read off the code]
    unsigned selfHash = 0;  // src: GUESS (medium) CRC of this
    unsigned entryHash = 0;  // src: GUESS (medium) CRC of current entry
    // ProcessClone of the base modifier runs first
    this->NiPSysModifier::ProcessClone((unsigned long long)mapRaw);
    BSCRC32_CRC_8Bytes(&selfHash, (unsigned long long)this);
    unsigned long long bucketTable = (unsigned long long)map->cloneMap.entries;  // src: GUESS (medium) hash bucket array
    if (bucketTable) {
        unsigned long long bucketIdx = (unsigned long long)selfHash & (unsigned)((int)map->cloneMap.capacity - 1);
        Struct_140fb3670_bucketNode* bucketNode = &((Struct_140fb3670_bucketNode*)bucketTable)[bucketIdx];  // src: GUESS (medium) first node in bucket
        if (bucketNode->next) {
            while (bucketNode->key != (unsigned long long)this) {
                bucketNode = (Struct_140fb3670_bucketNode*)bucketNode->next;
                if ((unsigned long long)bucketNode == (unsigned long long)map->cloneMap.sentinel)
                    goto LABEL_7;
            }
            selfMapped = (NiPSysMeshEmitter*)bucketNode->clone;
        }
    }
LABEL_7: {
    unsigned short entryCount = obj->geomEmitterArray.size;  // src: GUESS (medium) number of entries
    if (entryCount) {
        do {
            if (entryIdx < entryCount) {
                unsigned long long entryList = (unsigned long long)obj->geomEmitterArray.data;  // src: GUESS (medium) entry pointer array
                unsigned long long entry = ((unsigned long long*)entryList)[(unsigned long long)entryIdx];  // src: GUESS (medium) current entry
                if (entry) {
                    BSCRC32_CRC_8Bytes(&entryHash, entry);
                    unsigned long long mapBuckets = (unsigned long long)map->cloneMap.entries;
                    unsigned long long resolvedEntry;  // src: GUESS (medium) entry after table remap
                    if (mapBuckets) {
                        unsigned long long entryBucketIdx = (unsigned long long)entryHash & (unsigned)((int)map->cloneMap.capacity - 1);
                        Struct_140fb3670_bucketNode* entryNode = &((Struct_140fb3670_bucketNode*)mapBuckets)[entryBucketIdx];  // src: GUESS (low) bucket node for entry
                        if (entryNode->next) {
                            while (entryNode->key != entry) {
                                entryNode = (Struct_140fb3670_bucketNode*)entryNode->next;
                                if ((unsigned long long)entryNode == (unsigned long long)map->cloneMap.sentinel)
                                    goto LABEL_14;
                            }
                            resolvedEntry = entryNode->clone;
                        } else {
                        LABEL_14:
                            resolvedEntry = entry;
                        }
                    } else {
                        resolvedEntry = entry;
                    }
                    // sub_140fb3540 = NiPSysMeshEmitter::AddGeometryEmitter
                    selfMapped->AddGeometryEmitter((volatile long*)resolvedEntry);
                }
            }
            entryCount = obj->geomEmitterArray.size;
            ++entryIdx;
        } while (entryIdx < entryCount);
    }
}
}

// sub_140fb3780  name: NiPSysMeshEmitter::NiPSysMeshEmitter  // src: FO4_PDB (NiPSysMeshEmitter::NiPSysMeshEmitter, grow rv6 G1 (name deferred to rv8: file was claimed by another lane))
// sub_140fb3780: NiPSysMeshEmitter ctor (base ctor, mesh array init, float defaults)
NiPSysMeshEmitter* NiPSysMeshEmitter::Construct() {
    SKD_FN(140fb3780);
    NiPSysMeshEmitter* thisPtr /* src: GUESS (high) */ = this;
    // Struct view is needed: the tail stores are 64-bit / 32-bit writes at 0xA0-0xB0.
    Struct_140fb3780* const self_ = (Struct_140fb3780*)thisPtr;  // src: GUESS (medium)
    try {
        NiPSysMeshEmitter* self = thisPtr;  // src: GUESS (high)
        self->Construct_140fa08a0();
        (*(void**)(self)) = NiPSysMeshEmitter_vftable;
        // Inline array sub-objects at 0x70 and 0x88.
        Struct_140fb3780_arr* arr = (Struct_140fb3780_arr*)&self->geomEmitterArray;  // src: GUESS (low)
        arr->vtbl = NiTArray_NiPointer_BSTriShape_NiTNewInterface_NiPointer_BSTriShape_vftable;
        arr->capacity = 1;
        arr->unk14 = 0x20000;
        arr->items = sub_140fb4ef0(1);
        arr->vtbl = NiTObjectArray_NiPointer_BSTriShape_vftable;
        NiTObjectArray* arr2 = (NiTObjectArray*)&self->skinnedEmitterData;  // src: GUESS (low)
        *(int*)&arr2->_capacity = 0;
        *(int*)&arr2->_size = 0x10000;
        arr2->_data = 0;
        *(void**)arr2 = NiTObjectArray_NiPointer_NiGeometry_vftable;
        self_->unkA0 = 0;
        self_->unkA8 = g_BSCubeMapCamera_SetFace_float;
        self_->unkAC = g_BSCubeMapCamera_SetFace_float_2;
        self_->unkB0 = g_BSCubeMapCamera_SetFace_float_3;
        return thisPtr;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fb3860  name: NiPSysMeshEmitter::ComputeInitialPositionAndVelocity  // src: LE_MAP (?ComputeInitialPositionAndVelocity@NiPSysMeshEmitter@@UAEXAAVNiPoint3@@0@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fb3860: pick random entry from table at +0x78 (count +0x84) and dispatch to sub_140fb3920 when mode +0xA4 is 1 or 3.
// body: MUDCRAB (gamebryo/niparticle/NiPSysMeshEmitter_fb3860.cpp)
void NiPSysMeshEmitter::ComputeInitialPositionAndVelocity(void* outPosition /* src: GUESS (low) */, void* outVelocity /* src: GUESS (low) */) {
    SKD_FN(140fb3860);
    const unsigned count = this->geomEmitterArray.size;  // src: GUESS (medium)
    if (count == 0)
        return;
    unsigned index = (int)((float)rand() * 0.000030518509f * (float)count);  // src: GUESS (medium)
    if (index == count)
        index = count - 1;
    if (index >= this->geomEmitterArray.size)
        return;
    NiGeometry* entry = ((NiGeometry**)this->geomEmitterArray.data)[index];  // src: GUESS (medium)
    if (entry == nullptr)
        return;
    switch (this->emissionType) {
    case 1:
        this->SampleMeshTriangle((BSTriShape*)entry, (float*)outPosition, (float*)outVelocity);
        break;
    case 2:
        entry = nullptr;
        break;
    case 3:
        this->SampleMeshTriangle((BSTriShape*)entry, (float*)outPosition, (float*)outVelocity);
        break;
    }
}

// sub_140fb4c50  name: NiPSysMeshEmitter::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysMeshEmitter@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPSysMeshEmitter; was: NiPSysMeshEmitter::~NiPSysMeshEmitter (src: FNV_XBOX_PDB))
// Teardown for an object holding two NiTArray<NiPointer<>> members; optionally frees itself (flags bit 0).
NiPSysMeshEmitter* NiPSysMeshEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140fb4c50);
    NiPSysMeshEmitter* const emitter = this;  // src: GUESS (high) typed view of the object
    emitter->skinnedEmitterData.__vftable = NiTArray_NiPointer_NiGeometry_NiTNewInterface_NiPointer_NiGeometry_vftable;
    Opaque_140fb4c50_skinnedData* skinnedData = (Opaque_140fb4c50_skinnedData*)emitter->skinnedEmitterData.data;  // src: GUESS (medium) skinned emitter array storage
    if (skinnedData) {
        unsigned long long* arrHeader = (unsigned long long*)((char*)skinnedData - 8);  // src: GUESS (medium) NiTArray count header
        CRT_EHVectorDestructorIterator(skinnedData, 8, *arrHeader, NiPointer_Release_b46f0);
        operator_delete_array_sized(arrHeader, 8ULL * *arrHeader + 8);
    }
    emitter->geomEmitterArray.__vftable = NiTArray_NiPointer_BSTriShape_NiTNewInterface_NiPointer_BSTriShape_vftable;
    void** geomData = (void**)emitter->geomEmitterArray.data;  // src: GUESS (medium) geometry emitter array storage
    if (geomData) {
        unsigned long long* arrHeader = (unsigned long long*)((char*)geomData - 8);  // src: GUESS (medium) NiTArray count header
        CRT_EHVectorDestructorIterator(geomData, 8, *arrHeader, NiPointerRelease_b5fc0);
        operator_delete_array_sized(arrHeader, 8ULL * *arrHeader + 8);
    }
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xb8);
    return this;
}

// sub_140fb32b0  name: NiPSysMeshEmitter::CreateObject  // src: FO4_PDB (order: between 140fb31b0 and 140fb3670; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 138, here 142)
// sub_140fb32b0: TLS-tagged (0x42) once-guarded MM allocate of 0xB8 bytes + construct via sub_140fb3780.
// static
NiPSysMeshEmitter* NiPSysMeshEmitter::CreateObject() {
    SKD_FN(140fb32b0);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (high)
    int* tagSlot = (int*)(*(char**)(tls + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140fb32b0 tagScope(tagSlot);  // src: GUESS (medium)
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysMeshEmitter* obj = (NiPSysMeshEmitter*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xB8, 0, false);  // src: GUESS (low)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}
