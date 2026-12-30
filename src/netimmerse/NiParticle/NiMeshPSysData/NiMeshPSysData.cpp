// NiMeshPSysData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiMeshPSysData.h
#include "polymorphic_object.h"
#include "types/NiNode.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/NiPSysData.h"
#include "types/NiMeshPSysData.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiStream.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "types/NiObject.h"
#include "types/Struct_140fa2320.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fa34f0_meshToRelease: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa34f0_meshToRelease {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa34f0_meshToRelease) == 0x10, "Struct_140fa34f0_meshToRelease layout");
}

namespace {
// Struct_140fa30f0_newMeshes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa30f0_newMeshes {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_140fa30f0_newMeshes) == 0x10, "Struct_140fa30f0_newMeshes layout");
}

namespace {
// Struct_140fa34f0_meshAtIndex: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa34f0_meshAtIndex {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fa34f0_meshAtIndex) == 0xC, "Struct_140fa34f0_meshAtIndex layout");
}

namespace {
// Struct_140fa3b50_embedded: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa3b50_embedded {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned long long entries;           // 08  src: GUESS (low)
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140fa3b50_embedded) == 0x18, "Struct_140fa3b50_embedded layout");
}

namespace {
// Struct_140fa31b0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa31b0_record {
    unsigned char _pad_0[0x10];
    unsigned short valueOrCount;  // 10  src: GUESS (low)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_140fa31b0_record) == 0x18, "Struct_140fa31b0_record layout");
}

namespace {
// Struct_140fa31b0_selfBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa31b0_selfBytes {
    unsigned char _pad_0[0xC0];
    long long unkC0;  // C0
    unsigned char _pad_C8[0x2];
    unsigned short unkCA;  // CA
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140fa31b0_selfBytes) == 0xD0, "Struct_140fa31b0_selfBytes layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
extern "C" __declspec(thread) unsigned cellaudit_tls768;  // module TLS +0x768: the allocation-tag word

struct TagScope {
    unsigned old;
    TagScope() {
        old = cellaudit_tls768;
        cellaudit_tls768 = 0x42;
    }
    ~TagScope() { cellaudit_tls768 = old; }
};
}
namespace {
struct E {
    volatile long* p;
};
}
extern "C" long long NiSmartPointerRelease(volatile long** smartPtr);  // 140152030
extern "C" E* NiTNewInterface_NiPointer_NiAVObject_Allocate(unsigned n);  // 140ee3470
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" void NiMeshPSysData_SetNumGenerations(NiMeshPSysData* self, unsigned int newCount);  // 140fa3800
extern "C" long long sub_140fa4080(char* self, unsigned int newCount);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(void* p, unsigned long long size) noexcept;  // 1415a7f50
extern "C" void* vtbl_141a46530[];
namespace {

struct NiRefObj {
    void** vtbl;
    volatile long refCount;
};

struct NiPtr {
    NiRefObj* p;

    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                ((NiRefObject*)p)->DeleteThis();
            }
        }
    }
};

struct NiObjArray {
    void** vtbl;
    NiRefObj** base;
    uint16_t maxSize;
    uint16_t size;
    uint16_t esize;
    uint16_t growBy;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void* p, size_t sz) noexcept {
        operator_delete_array_sized(p, sz);
    }

    __forceinline NiObjArray()
        : vtbl(vtbl_141a46530), base(nullptr), maxSize(0), size(0), esize(0), growBy(1) {}

    __forceinline void SetSize(unsigned int newMaxSize) {
        if (newMaxSize == maxSize)
            return;

        if (newMaxSize < size) {
            for (uint16_t i = newMaxSize; i < size; ++i) {
                NiRefObj** slot = &base[i];
                if (*slot != nullptr) {
                    NiPtr zero;
                    NiRefObj* old = *slot;
                    *slot = zero.p;
                    if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((NiRefObject*)old)->DeleteThis();
                    }
                    --esize;
                }
            }
            size = newMaxSize;
        }

        NiRefObj** saveBase = base;
        maxSize = newMaxSize;
        if (newMaxSize != 0) {
            base = (NiRefObj**)NiTNewInterface_NiPointer_NiAVObject_Allocate((uint16_t)newMaxSize);
            for (uint16_t i = 0; i < size; ++i) {
                NiRefObj* dst = base[i];
                NiRefObj* src = saveBase[i];
                if (dst != src) {
                    if (src) {
                        _InterlockedIncrement(&src->refCount);
                    }
                    base[i] = src;
                    if (dst && _InterlockedExchangeAdd(&dst->refCount, -1) == 1) {
                        ((NiRefObject*)dst)->DeleteThis();
                    }
                }
            }
            for (uint16_t i = size; i < maxSize; ++i) {
                NiPtr zero;
                NiRefObj** slot = &base[i];
                NiRefObj* old = *slot;
                if (old != zero.p) {
                    *slot = zero.p;
                    if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((NiRefObject*)old)->DeleteThis();
                    }
                }
            }
        } else {
            base = nullptr;
        }

        if (saveBase) {
            uint64_t count = *((uint64_t*)saveBase - 1);
            CRT_EHVectorDestructorIterator(saveBase, 8, count, (void (*)(void*))NiSmartPointerRelease);
            operator_delete_array_sized((char*)saveBase - 8, count * 8 + 8);
        }
    }
};

__forceinline void ReadStream(char* stream, void* buf, unsigned int bytes, int* compSize) {
    char* str = *(char**)(stream + 0x298);
    *compSize = bytes;
    *(int*)(str + 8) += (*(int (**)(char*, void*, unsigned int, int*, unsigned int))((char*)str + 0x10))(
        str, buf, bytes, compSize, 1);
}

}
struct NiStream;
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" void NiPSysData_LinkObject();  // 140fab040
extern "C" void NiPSysData_RegisterStreamables();  // 140fab050
typedef int (*StreamWriteFn)(void*, void*, __int64, int*, int);
extern "C" char DAT_141a61050[];
extern "C" char DAT_141a61030[];
extern "C" void crt_NiFree(char* str);  // 140eaca30
extern "C" unsigned long QueueNiRefObjectForDeferredRelease(long long* p);  // 140eec430
extern "C" long long NiMeshPSysData_ReturnMeshToPool(void* a, unsigned int b, long long* c);  // 140fa3e90
namespace {
struct Hold {
    long long p;
    long long st;
    ~Hold() {}
};
}
extern "C" char DAT_141a61040[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_140fa2320_slotRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa2320_slotRef {
    void* clone;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa2320_slotRef) == 0x8, "Struct_140fa2320_slotRef layout");
}
namespace {
// Struct_140fa2320_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fa2320_entry {
    unsigned char _pad_0[0x8];
    void* items;                        // 08  src: GUESS (medium)
    unsigned short count;               // 10  src: GUESS (low)
    unsigned short freeIndex;               // 12  src: GUESS (medium)
    unsigned short elementCount;               // 14  src: GUESS (medium)
    unsigned char _pad_16[0x2];
};
static_assert(sizeof(Struct_140fa2320_entry) == 0x18, "Struct_140fa2320_entry layout");
}
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void ReleaseGlobalRefObject_b1d80(void);  // 1417b1d80
extern "C" int DAT_14331c4e0;
extern "C" void* DAT_14331c4d8;
extern "C" unsigned int DAT_14369a278;
namespace {
// Scope guard: drops one reference on the held pointer when it goes out of scope.
struct RefRel {
    char* p;
    RefRel(char* q) : p(q) {}
    ~RefRel() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
namespace {
// Struct_140fa3690_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa3690_entry {
    unsigned char _pad_0[0xF4];
    unsigned int flags;  // F4  src: GUESS (low) (field of NiAVObject)
};
static_assert(sizeof(Struct_140fa3690_entry) == 0xF8, "Struct_140fa3690_entry layout");
}
extern "C" int NiPSysData_ResolveAddedParticles(void* self);  // 140fab490
struct MemoryManager;
namespace {
struct E_140fa3800;
}
// 1415a7f50
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct E_140fa3800 {
    RefObj* p;
};

struct NiPtr_140fa3800 {
    RefObj* p;
    __forceinline NiPtr_140fa3800(RefObj* r = nullptr) : p(r) {}
    __forceinline ~NiPtr_140fa3800() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct OldBufGuard {
    E_140fa3800* p;
    __forceinline ~OldBufGuard() {
        if (p) {
            CRT_EHVectorDestructorIterator(p, 8, *((uint64_t*)p - 1), (void (*)(void*))NiSmartPointerRelease);
            ((void (*)(void* block, unsigned long long size))operator_delete_array_sized)((char*)p - 8, 8ULL * *((uint64_t*)p - 1) + 8);
        }
    }
};

struct ObjArray {
    void** vtbl;
    E_140fa3800* m_pBase;
    uint16_t m_usMaxSize;
    uint16_t m_usSize;
    uint16_t m_usESize;
    uint16_t m_usGrowBy;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ObjArray() {
        *(uint32_t*)&m_usMaxSize = 0;
        *(uint32_t*)&m_usESize = 0x10000;
        m_pBase = nullptr;
        vtbl = vtbl_141a46530;
    }

    __forceinline void SetSize_140fa3800(unsigned int newMaxSize) {
        if (newMaxSize == m_usMaxSize)
            return;
        if (newMaxSize < m_usSize) {
            for (uint16_t i = newMaxSize; i < m_usSize; ++i) {
                RefObj*& slot = m_pBase[i].p;
                if (slot) {
                    {
                        NiPtr_140fa3800 zero(nullptr);
                        RefObj* old = slot;
                        slot = zero.p;
                        zero.p = nullptr;
                        if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                            ((NiRefObject*)old)->DeleteThis();
                        }
                    }
                    --m_usESize;
                }
            }
            m_usSize = newMaxSize;
        }
        E_140fa3800* oldBase = m_pBase;
        m_usMaxSize = newMaxSize;
        if (newMaxSize) {
            m_pBase = (E_140fa3800*)((void* (*)(unsigned int n))NiTNewInterface_NiPointer_NiAVObject_Allocate)((uint16_t)newMaxSize);
            for (uint16_t i = 0; i < m_usSize; ++i) {
                RefObj* dst = m_pBase[i].p;
                RefObj* src = oldBase[i].p;
                if (dst != src) {
                    if (src)
                        _InterlockedIncrement(&src->refCount);
                    m_pBase[i].p = src;
                    if (dst && _InterlockedDecrement(&dst->refCount) == 0) {
                        ((NiRefObject*)dst)->DeleteThis();
                    }
                }
            }
            for (uint16_t i = m_usSize; i < m_usMaxSize; ++i) {
                NiPtr_140fa3800 zero(nullptr);
                RefObj*& slot = m_pBase[i].p;
                RefObj* old = slot;
                if (old) {
                    slot = zero.p;
                    zero.p = nullptr;
                    if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                        ((NiRefObject*)old)->DeleteThis();
                    }
                }
            }
        } else {
            m_pBase = nullptr;
        }
        if (oldBase) {
            CRT_EHVectorDestructorIterator(oldBase, 8, *((uint64_t*)oldBase - 1), (void (*)(void*))NiSmartPointerRelease);
            ((void (*)(void* block, unsigned long long size))operator_delete_array_sized)((char*)oldBase - 8, 8ULL * *((uint64_t*)oldBase - 1) + 8);
        }
    }
};

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
// 140cde250: MemoryManager::GetThreadScrapHeap
namespace {
struct TagScope_140fa3bc0 {
    unsigned old;  // src: GUESS (medium)
    TagScope_140fa3bc0(unsigned v /* src: GUESS (medium) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = v; }
    ~TagScope_140fa3bc0() { core1_tlsAllocTag = old; }
};
}
// 140cde250
namespace {
struct TagScope_140fa3370 {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope_140fa3370(int* s /* src: GUESS (low) */) : p(s), old(*s) { *s = 0x42; }
    ~TagScope_140fa3370() { *p = old; }
};
}
namespace {
// Struct_140fa3700_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa3700_a1 {
    unsigned char _pad_0[0xC0];
    void* pools;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x2];
    unsigned short poolCount;  // CA  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140fa3700_a1) == 0xD0, "Struct_140fa3700_a1 layout");
}

// sub_140fa2b70  name: NiMeshPSysData::CreateClone  // src: LE_MAP (by vtable slot, confidence: high: slot 0x17 of NiObject; 214 of 214 other sourced functions in this slot have the name)
// sub_140fa2b70: TLS-tagged allocate+construct of a 0xD0 object, copy shared ptr slot (+0xA8) and flag byte (+0xB0) from a1.
void* NiMeshPSysData::CreateClone(char* cloneContext /* src: GUESS (low) (second arg passed through to init and vcall) */) {
    SKD_FN(140fa2b70);
    TagScope tag;  // src: GUESS (medium) (RAII guard that sets the allocation tag for this scope)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiMeshPSysData* mem = (NiMeshPSysData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0xd0, 0, false);  // src: GUESS (medium) (raw 0xD0 allocation)
    NiMeshPSysData* newObj;  // src: GUESS (medium) (result of constructor call on mem)
    if (mem)
        newObj = mem->Construct();  // src: GUESS (low)
    else
        newObj = 0;
    this->NiPSysData::CopyMembers(newObj, (NiCloningProcess*)cloneContext);  // src: GUESS (low)
    NiNode* obj = this->particleMeshes;
    NiNode* shared = (NiNode*)obj->CreateClone(cloneContext);  // src: GUESS (medium) (ref-counted slot value)
    NiRefObject* oldShared = (NiRefObject*)*(char**)&newObj->particleMeshes;  // src: GUESS (medium) (previous slot value)
    if ((char*)oldShared != (char*)shared) {
        // Swap the shared slot with refcount handling: addref new, release old.
        if (shared)
            _InterlockedIncrement((volatile long*)&shared->_refCount);
        newObj->particleMeshes = shared;
        if (oldShared && _InterlockedExchangeAdd((volatile long*)&oldShared->_refCount, -1) == 1)
            oldShared->DeleteThis();
    }
    newObj->fillPoolsOnLoad = this->fillPoolsOnLoad;
    return newObj;  // src: GUESS (low)
}

// sub_140fa2d10  name: NiMeshPSysData::LoadBinary  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x18 of NiObject; 196 of 201 other sourced functions in this slot have the name)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fa2d10: NiSwitchNode::LoadBinary
void NiMeshPSysData::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa2d10);
    this->LoadBinary_140faadf0(stream);
    if (stream->nifMaxVersion <= 0xA010000u) {
        this->defaultPoolSize = this->maxNumVertices;
        NiMeshPSysData_SetNumGenerations(this, 1);
    } else {
        int readSize;
        ReadStream((char*)stream, &this->defaultPoolSize, 4, &readSize);

        char flagByte;  // src: GUESS (medium)
        int flagSize;
        ReadStream((char*)stream, &flagByte, 1, &flagSize);
        this->fillPoolsOnLoad = (flagByte != 0);

        unsigned int poolCount;  // src: GUESS (medium)
        int poolCountSize;
        ReadStream((char*)stream, &poolCount, 4, &poolCountSize);
        sub_140fa4080((char*)&this->pools, poolCount);

        for (unsigned int i = 0; i < poolCount; ++i) {
            unsigned int subCount;  // src: GUESS (medium)
            int subCountSize;
            ReadStream((char*)stream, &subCount, 4, &subCountSize);
            if (subCount != 0) {
                NiObjArray* arr = new NiObjArray();  // src: GUESS (low)
                arr->SetSize(subCount);
                if (i >= this->pools.freeIdx) {
                    this->pools.freeIdx = i + 1;
                    ++this->pools.size;
                    (((NiObjArray**)this->pools.data))[i] = arr;
                } else {
                    NiObjArray** base = ((NiObjArray**)this->pools.data);
                    if (base[i] == nullptr) {
                        ++this->pools.size;
                    }
                    base[i] = arr;
                }
            }
        }
    }
    NiStream_ReadLinkID((char*)stream);
}

// sub_140fa30f0  name: NiMeshPSysData::LinkObject  // src: FO4_PDB (NiMeshPSysData::LinkObject, vttail_end sim 0.92)
long long NiMeshPSysData::SetParticleMeshes(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa30f0);
    long long newMeshes;  // src: GUESS (medium)
    volatile NiNode* oldMeshes;  // src: GUESS (medium)
    ((void (*)(void*, void*))NiPSysData_LinkObject)(this, stream);
    newMeshes = (long long)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (low)
    oldMeshes = this->particleMeshes;
    if ((volatile long*)oldMeshes != (volatile long*)newMeshes) {
        // Take a reference on the new object before dropping the old one.
        if (newMeshes)
            _InterlockedIncrement((volatile long*)((Struct_140fa30f0_newMeshes*)newMeshes)->_refCount);
        *(long long*)&this->particleMeshes = newMeshes;
        if (oldMeshes) {
            newMeshes = (unsigned int)_InterlockedExchangeAdd((volatile long*)&oldMeshes->_refCount, -1);
            // Last reference released: slot 1 (offset 8) is the object's delete/destroy virtual.
            if ((int)newMeshes == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldMeshes)->DeleteThis)((volatile long*)oldMeshes);
        }
    }
    return newMeshes;  // src: GUESS (low)
}

// sub_140fa3160  name: NiMeshPSysData::RegisterStreamables  // src: FO4_PDB (NiMeshPSysData::RegisterStreamables, Diaphora partial match (Local affinity, ratio 0.896), agrees with candidate rank 1)
char NiMeshPSysData::RegisterStreamables_140fa3160(NiStream* arg /* src: GUESS (low) */) {
    SKD_FN(140fa3160);
    char ok = ((char (*)(void*, NiStream*))NiPSysData_RegisterStreamables)(this, arg);  // src: GUESS (medium)
    if (ok) {
        NiNode* particleMeshes = this->particleMeshes;
        // forward the stream to the particleMeshes object's virtual slot 0x1A (0xD0)
        particleMeshes->RegisterStreamables(arg);
        return 1;
    }
    return ok;  // src: GUESS (low)
}

// sub_140fa31b0  name: NiMeshPSysData::SaveBinary  // src: FO4_PDB (NiMeshPSysData::SaveBinary, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.745), agrees with candidate rank 1)
// Serializes a1's fields (0xB4 dword, 0xB0 byte, 0xCA word, 0xC0 ptr array of word records) to the stream at a2+0x2a0, then tail-calls a2's vfunc +0x60.
void NiMeshPSysData::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa31b0);
    NiMeshPSysData* selfBytes = this;  // src: GUESS (medium)
    NiStream* streamBase = stream;  // src: GUESS (medium)
    this->NiPSysData::SaveBinary(stream);
    NiBinaryStream* streamObj = streamBase->oStr;  // src: GUESS (medium)
    int sizeOrByte = 4;  // src: GUESS (low)
    int bytesWritten = (((StreamWriteFn)streamObj->_writeFn))(streamObj, &this->defaultPoolSize, 4, &sizeOrByte, 1);  // src: GUESS (medium)
    int valueOrCount = 1;  // src: GUESS (low)
    *(int*)&streamObj->_absoluteCurrentPos += bytesWritten;
    NiBinaryStream* streamForBool = streamBase->oStr;  // src: GUESS (medium)
    *(unsigned char*)&sizeOrByte = *(unsigned char*)&this->fillPoolsOnLoad;
    *(int*)&streamForBool->_absoluteCurrentPos += (((StreamWriteFn)streamForBool->_writeFn))(streamForBool, &sizeOrByte, 1, &valueOrCount, 1);
    NiBinaryStream* streamForWord = streamBase->oStr;  // src: GUESS (medium)
    valueOrCount = selfBytes->pools.freeIdx;
    sizeOrByte = 4;
    *(int*)&streamForWord->_absoluteCurrentPos += (((StreamWriteFn)streamForWord->_writeFn))(streamForWord, &valueOrCount, 4, &sizeOrByte, 1);
    unsigned i = 0;  // src: GUESS (high)
    for (; i < selfBytes->pools.freeIdx; ++i) {
        __int64 recordArray = (long long)selfBytes->pools.data;  // src: GUESS (medium)
        NiBinaryStream* recordStream = streamBase->oStr;  // src: GUESS (medium)
        sizeOrByte = 4;
        Struct_140fa31b0_record* record = (Struct_140fa31b0_record*)((char**)recordArray)[i];  // src: GUESS (medium)
        void* dataPtr;  // src: GUESS (medium)
        int zeroBuf;  // src: GUESS (low)
        if (record) {
            valueOrCount = record->valueOrCount;
            dataPtr = &valueOrCount;
        } else {
            zeroBuf = 0;
            dataPtr = &zeroBuf;
        }
        *(int*)&recordStream->_absoluteCurrentPos += (((StreamWriteFn)recordStream->_writeFn))(recordStream, dataPtr, 4, &sizeOrByte, 1);
    }
    streamBase->SaveLinkID((NiObject*)(*(__int64*)&this->particleMeshes));
}

// sub_140fa3310  name: NiMeshPSysData::IsEqual  // src: LE_MAP (?IsEqual@NiMeshPSysData@@UAE_NPAVNiObject@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa3310: if sub_140fab0d0((NiPSysData*)a1) holds, return vfunc+0xe0 of a1->[0xa8] applied to a2->[0xa8]; else false.
bool NiMeshPSysData::IsEqual(NiObject* other__p /* src: GUESS (medium) */) {
    SKD_FN(140fa3310);
    NiMeshPSysData* other = (NiMeshPSysData*)other__p;
    if (!this->NiPSysData::IsEqual(other))
        return false;
    NiNode* meshes = this->particleMeshes;  // src: GUESS (medium)
    NiNode* otherMeshes = other->particleMeshes;  // src: GUESS (medium)
    return meshes->IsEqual(otherMeshes);
}

// sub_140fa3410  name: NiMeshPSysData::~NiMeshPSysData  // src: FO4_PDB (??1NiMeshPSysData@@UEAA@XZ, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// NiMeshPSysData dtor: drain +0xC0 array, release +0xA8 refptr, tail-call base dtor.
void** NiMeshPSysData::Destruct() {
    SKD_FN(140fa3410);
    *(void**)this = NiMeshPSysData_vftable;
    unsigned short remaining = this->pools.freeIdx;  // src: GUESS (medium) count of live entries
    while (remaining) {
        unsigned long long idx = (unsigned short)(remaining - 1);  // src: GUESS (medium) index of the last live entry
        this->pools.freeIdx = idx;
        char* entries = ((char*)this->pools.data);  // src: GUESS (medium) pointer array
        char* entry = *(char**)(entries + 8 * idx);  // src: GUESS (medium) element being released
        *(char**)(entries + 8 * idx) = 0;
        if (entry) {
            this->pools.size += 0xffff;
            ((PolymorphicObject*)entry)->DeletingDtor(1);
        }
        remaining = this->pools.freeIdx;
    }
    this->pools.__vftable = NiTArray_NiPointer_NiAVObject_Ptr_vftable;
    crt_NiFree(((char*)this->pools.data));
    // +0xA8 is the particleMeshes refptr (FNV_XBOX_PDB); release it if we hold the last reference
    NiNode* meshes = this->particleMeshes;  // src: GUESS (medium) refcounted mesh holder
    if (meshes && _InterlockedExchangeAdd((volatile long*)&meshes->_refCount, -1) == 1)
        ((NiRefObject*)meshes)->DeleteThis();
    return this->NiPSysData::Destruct();
}

// sub_140fa34f0  name: NiMeshPSysData::RemoveParticle  // src: FO4_PDB (order: between 140fa3310 and 140fa3730; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 406, here 405)
// sub_140fa34f0: vfunc-driven lookup of two refcounted objects, then forwards to sub_140fa3e90 and releases.
long long NiMeshPSysData::RemoveParticle_140fa34f0(unsigned short index /* src: GUESS (medium) */) {
    SKD_FN(140fa34f0);
    Hold h;  // src: GUESS (medium) scoped holder for the looked-up mesh ref
    NiPSysData* s = this;  // src: GUESS (medium) object base, passed to helpers as void*  // object base, passed to helpers as void*
    unsigned short lastIndex = this->active - 1;  // src: GUESS (medium) numVertices - 1
    unsigned short particleFlags = *(unsigned short*)((char*)this->particleInfo + ((unsigned long long)index << 5) + 0x18);  // src: GUESS (low) u16 at NiParticleInfo + index*32 + 0x18
    s->RemoveParticle_140fab3c0(index);
    Struct_140fa34f0_meshAtIndex* meshAtIndex = 0;  // src: GUESS (medium) mesh returned for index
    if (index == lastIndex) {
        char* particleMeshesObj = (char*)this->particleMeshes;  // src: GUESS (medium) particle mesh container
        ((void (*)(void*, unsigned short, void*))(*(const NiNode_vtbl**)particleMeshesObj)->DetachChildAt1)(particleMeshesObj, lastIndex, &meshAtIndex);
    } else {
        NiRefObject* prevMesh = nullptr;  // src: GUESS (medium) mesh fetched for lastIndex
        char* particleMeshesObj = (char*)this->particleMeshes;  // src: GUESS (medium) particle mesh container
        ((void (*)(void*, unsigned short, void*))(*(const NiNode_vtbl**)particleMeshesObj)->DetachChildAt1)(particleMeshesObj, lastIndex, &prevMesh);
        particleMeshesObj = (char*)this->particleMeshes;
        ((void (*)(void*, unsigned short, void*))(*(const NiNode_vtbl**)particleMeshesObj)->DetachChildAt1)(particleMeshesObj, index, &meshAtIndex);
        particleMeshesObj = (char*)this->particleMeshes;
        ((void (*)(void*, unsigned short, void*))(*(const NiNode_vtbl**)particleMeshesObj)->SetAt2)(particleMeshesObj, index, prevMesh);
        NiRefObject* pendingRelease = prevMesh;  // src: GUESS (low) release-pending copy of prevMesh
        if (prevMesh) {
            NiRefObject* releaseMesh = prevMesh;  // src: GUESS (low) local copy for release
            pendingRelease = nullptr;
            prevMesh = nullptr;
            if (releaseMesh) {
                if (_InterlockedExchangeAdd((volatile long*)&releaseMesh->_refCount, -1) == 1)
                    releaseMesh->DeleteThis();
                pendingRelease = prevMesh;
            }
        }
        if (pendingRelease && _InterlockedExchangeAdd((volatile long*)&pendingRelease->_refCount, -1) == 1)
            pendingRelease->DeleteThis();
    }
    h.p = (long long)meshAtIndex;
    if (meshAtIndex)
        _InterlockedIncrement((volatile long*)&meshAtIndex->refCount);
    QueueNiRefObjectForDeferredRelease(&h.p);
    NiRefObject* tempRef = (NiRefObject*)h.p;  // src: GUESS (low) temp released after lookup
    if (tempRef && _InterlockedExchangeAdd((volatile long*)&tempRef->_refCount, -1) == 1)
        tempRef->DeleteThis();
    long long meshCopy = (long long)meshAtIndex;  // src: GUESS (medium) new reference passed onward
    long long meshArg = (long long)meshAtIndex;  // src: GUESS (low) argument for sub_140fa3e90
    if (meshAtIndex)
        _InterlockedIncrement((volatile long*)&meshAtIndex->refCount);
    meshArg = meshCopy;
    long long ret = NiMeshPSysData_ReturnMeshToPool(s, particleFlags, &meshArg);  // src: GUESS (low) forwarded result
    Struct_140fa34f0_meshToRelease* meshToRelease = (Struct_140fa34f0_meshToRelease*)meshAtIndex;  // src: GUESS (low) final release target
    if (meshAtIndex) {
        if (_InterlockedExchangeAdd((volatile long*)&meshToRelease->refCount, -1) == 1)
            return ((long long (*)(void*))(*(const NiRefObject_vtbl**)meshToRelease)->DeleteThis)(meshToRelease);
    }
    return ret;  // src: GUESS (low)
}

// sub_140fa3730  name: NiMeshPSysData::SetActiveVertexCount  // src: LE_MAP (?SetActiveVertexCount@NiMeshPSysData@@UAEXG@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
unsigned short NiMeshPSysData::SetNumVertices(unsigned short newNumVertices /* src: GUESS (medium) */) {
    SKD_FN(140fa3730);
    volatile long* savedRef = 0;  // src: GUESS (low)
    NiRefObject* meshRef = 0;  // src: GUESS (medium)
    unsigned short index = newNumVertices;  // src: GUESS (medium)
    if (newNumVertices < this->active) {
        do {
            NiNode* particleMesh = this->particleMeshes;  // src: GUESS (medium)
            particleMesh->DetachChildAt1(index, &meshRef);
            volatile long* ref = (volatile long*)meshRef;  // src: GUESS (medium)
            if (meshRef)
                _InterlockedIncrement((volatile long*)&meshRef->_refCount);
            QueueNiRefObjectForDeferredRelease((long long*)&ref);
            volatile long* releasedRef = ref;  // src: GUESS (low)
            if (ref && _InterlockedExchangeAdd(ref + 2, -1) == 1)
                ((NiRefObject*)releasedRef)->DeleteThis();
            ++index;
        } while (index < this->active);
        savedRef = (volatile long*)meshRef;
    }
    unsigned short clampedCount = this->maxNumVertices;  // src: GUESS (medium)
    if (newNumVertices <= clampedCount)
        clampedCount = newNumVertices;
    this->active = clampedCount;
    if (meshRef) {
        if (_InterlockedExchangeAdd((volatile long*)&meshRef->_refCount, -1) == 1)
            meshRef->DeleteThis();
    }
    (void)savedRef;
    return clampedCount;  // src: GUESS (low)
}

// sub_140fa3b10  name: NiMeshPSysData::ProcessClone  // src: LE_MAP (?ProcessClone@NiMeshPSysData@@UAEXAAVNiCloningProcess@@@Z, LE matcher vttail_end candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140fa3b10: call sub_140edca00((NiObject*)this, a2), then tail-dispatch vfunc +0xe8 on this->[+0xa8].
void NiMeshPSysData::ProcessClone(long long cloning /* src: GUESS (medium) */) {
    SKD_FN(140fa3b10);
    this->NiObject::ProcessClone(cloning);
    NiNode* obj = this->particleMeshes;  // src: GUESS (low) particle mesh object at +0xA8
    // vfunc slot 0x1D (+0xE8); signature not in headers, so the raw call stays
    return (void)(((long long (*)(void*, long long))(*(const NiNode_vtbl**)obj)->ProcessClone)(obj, cloning));
}

// sub_140fa3b50  name: NiMeshPSysData::NiMeshPSysData  // src: EXE (RTTI NiMeshPSysData; constructor stores vtbl_141a61050)
// NiMeshPSysData::NiMeshPSysData() – base ctor call, then field and embedded-array init
NiMeshPSysData* NiMeshPSysData::Construct() {
    SKD_FN(140fa3b50);
    try {
        this->NiPSysData::Construct();
    } catch (...) {
        throw;
    }
    (*(void**)this) = NiMeshPSysData_vftable;
    this->particleMeshes = nullptr;
    this->fillPoolsOnLoad = false;
    this->defaultPoolSize = 0;
    Struct_140fa3b50_embedded* embedded = (Struct_140fa3b50_embedded*)&this->pools;  // src: GUESS (low) embedded array at +0xB8, no header type
    embedded->unk10 = 0;
    embedded->unk14 = 0x10000;
    embedded->entries = 0;
    embedded->vtbl = NiTPrimitiveArray_NiTObjectArray_NiPointer_NiAVObject_Ptr_vftable;
    return this;
}

// sub_140fa3d20  name: NiMeshPSysData::`scalar deleting destructor'  // src: LE_MAP (??_GNiMeshPSysData@@UAEPAXI@Z, matched by vtable slot 0x0 of NiMeshPSysData; was: NiMeshPSysData::~NiMeshPSysData (src: FNV_XBOX_PDB))
NiMeshPSysData* NiMeshPSysData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fa3d20);
    (*(void**)this) = NiMeshPSysData_vftable;
    unsigned short remaining = this->pools.freeIdx;  // src: GUESS (medium) count of queued entries
    while (remaining) {
        unsigned long long index = (unsigned short)(remaining - 1);  // src: GUESS (medium) last entry index
        this->pools.freeIdx = index;
        char** entries = ((char**)this->pools.data);  // src: GUESS (medium) pointer array
        char** entry = (char**)entries[index];  // src: GUESS (medium) object being released
        entries[index] = 0;
        if (entry) {
            this->pools.size += 0xffff;
            ((PolymorphicObject*)entry)->DeletingDtor(1);
        }
        remaining = this->pools.freeIdx;
    }
    this->pools.__vftable = NiTArray_NiPointer_NiAVObject_Ptr_vftable;
    crt_NiFree(((char*)this->pools.data));
    NiNode* meshes = this->particleMeshes;  // src: GUESS (medium) refcounted particle mesh object
    if (meshes && _InterlockedExchangeAdd((volatile long*)&meshes->_refCount, -1) == 1)
        ((NiRefObject*)meshes)->DeleteThis();
    this->NiPSysData::Destruct();
    if (deleteFlags & 1)
        operator_delete_sized(this, 0xd0);
    return this;
}

// sub_140fa2320  name: NiMeshPSysData::FillPool  // src: LE_MAP (?FillPool@NiMeshPSysData@@QAEXIPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fa2320: per-slot ref-counted pointer-array update over a 0xCA-indexed table, returns last count
long long NiMeshPSysData::FillPool(unsigned int slot /* src: GUESS (medium) */, NiObject* owner /* src: GUESS (low) */) {
    SKD_FN(140fa2320);
    Struct_140fa2320* self /* src: GUESS (medium) */ = (Struct_140fa2320*)this;
    long long count = self->meshCount;  // src: GUESS (medium)
    if (slot < (unsigned int)count) {
        char** slotTable = (char**)self->unkC0;  // src: GUESS (medium)
        Struct_140fa2320_entry* entry = (Struct_140fa2320_entry*)slotTable[slot];  // src: GUESS (medium)
        if (entry) {
            unsigned int i = 0;  // src: GUESS (medium)
            if (entry->count) {
                // per-thread counter used to decide whether the global guard needs a refresh
                int* tlsCounter = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x2A08);  // src: GUESS (low)
                do {
                    NiObject* cloned = owner->Clone();  // src: GUESS (medium)
                    NiObject* newPtr = cloned;  // src: GUESS (medium)
                    if (cloned)
                        _InterlockedIncrement((volatile long*)(&cloned->_refCount));
                    if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard > *tlsCounter) {
                        crt_Init_thread_header(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
                        if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard == -1) {
                            NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp = 0;
                            crt_atexit(ReleaseGlobalRefObject_b1d80);
                            crt_Init_thread_footer(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
                        }
                    }
                    char** arr;  // src: GUESS (medium)
                    unsigned int idx;  // src: GUESS (medium)
                    if (i < entry->freeIndex) {
                        idx = i;
                        arr = (char**)entry->items;
                        if ((char*)newPtr == (char*)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp) {
                            if (arr[idx] != (char*)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp)
                                --entry->elementCount;
                        } else if (arr[idx] == (char*)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp) {
                            ++entry->elementCount;
                        }
                    } else {
                        entry->freeIndex = i + 1;
                        if ((char*)newPtr != (char*)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp)
                            ++entry->elementCount;
                        arr = (char**)entry->items;
                        idx = i;
                    }
                    Struct_140fa2320_slotRef* slotRef = (Struct_140fa2320_slotRef*)&arr[idx];  // src: GUESS (medium)
                    char* oldPtr = (char*)slotRef->clone;  // src: GUESS (medium)
                    if (oldPtr != (char*)newPtr) {
                        if (newPtr)
                            _InterlockedIncrement((volatile long*)&newPtr->_refCount);
                        slotRef->clone = newPtr;
                        RefRel g13(oldPtr);
                    }
                    {
                        RefRel g9((char*)newPtr);
                    }
                    ++i;
                    count = entry->count;
                } while (i < (unsigned int)count);
            }
        }
    }
    return count;  // src: GUESS (low)
}

// sub_140fa3690  name: NiMeshPSysData::ResolveAddedParticles  // src: FO4_PDB (order: between 140fa34f0 and 140fa3700; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 114, here 104)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_140fa3690: clear bit 0 on object slice [first..first+count) and tail-call sub_140fab490
int NiMeshPSysData::ResolveAddedParticles() {
    SKD_FN(140fa3690);
    void* particleData = (void*)this;
    NiMeshPSysData* p = (NiMeshPSysData*)particleData;
    uint16_t i = p->addedParticlesBase;
    if (static_cast<uint32_t>(i) < static_cast<uint32_t>(i) + p->addedParticleCount) {
        do {
            NiNode* owner = p->particleMeshes;
            uint8_t** table = (uint8_t**)owner->children.data;
            Struct_140fa3690_entry* entry = (Struct_140fa3690_entry*)table[i];
            if (entry) {
                entry->flags &= ~1u;
            }
            ++i;
        } while (static_cast<uint32_t>(i) <
                 static_cast<uint32_t>(p->addedParticlesBase) +
                     static_cast<uint32_t>(p->addedParticleCount));
    }
    return NiPSysData_ResolveAddedParticles(particleData);
}

// sub_140fa3800  name: NiMeshPSysData::SetNumGenerations  // src: LE_MAP (?SetNumGenerations@NiMeshPSysData@@QAEXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fa3800: resizes array of NiTObjectArray<NiPointer<NiAVObject>>* at this+0xB8
void NiMeshPSysData::SetNumGenerations(unsigned int newCount /* src: GUESS (medium) */) {
    SKD_FN(140fa3800);
    // count mirrors the 16-bit size at +0xCA; shrink or grow towards newCount
    uint32_t count = this->pools.freeIdx;  // src: GUESS (medium)
    if (newCount < count) {
        do {
            if ((uint16_t)count) {
                uint16_t last = count - 1;  // src: GUESS (medium)
                this->pools.freeIdx = last;
                void*** arrays = (void***)this->pools.data;  // src: GUESS (low)
                void** item = arrays[last];  // src: GUESS (low)
                arrays[last] = nullptr;
                if (item) {
                    --this->pools.size;
                    if (item) {
                        ((PolymorphicObject*)item)->DeletingDtor(1);
                    }
                }
            }
            count = this->pools.freeIdx;
        } while ((uint16_t)count > newCount);
    } else if (newCount > count) {
        ((long long (*)(void* a1, unsigned int a2))sub_140fa4080)(&this->pools, newCount);
        size_t byteOff = 8ULL * count;  // src: GUESS (medium)
        do {
            ObjArray* newArr = new ObjArray();  // src: GUESS (medium)
            newArr->SetSize_140fa3800(this->defaultPoolSize);
            if (count >= this->pools.freeIdx) {
                this->pools.freeIdx = count + 1;
                ObjArray** arrays = (ObjArray**)this->pools.data;  // src: GUESS (low)
                ++this->pools.size;
                *(ObjArray**)((char*)arrays + byteOff) = newArr;
            } else {
                ObjArray** arrays = (ObjArray**)this->pools.data;  // src: GUESS (low)
                if (!*(ObjArray**)((char*)arrays + byteOff)) {
                    ++this->pools.size;
                }
                *(ObjArray**)((char*)arrays + byteOff) = newArr;
            }
            ++count;
            byteOff += 8;
        } while (count < newCount);
    }
}

// sub_140fa3bc0  name: NiMeshPSysData::CreateObject  // src: LE_MAP (?CreateObject@NiMeshPSysData@@SAPAVNiObject@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.2, 3.7 above the next one)
// Allocates a 0xd0-byte object under TLS alloc-tag scope 0x42 and runs its constructor (which returns the object).
// static
NiMeshPSysData* NiMeshPSysData::CreateObject_140fa3bc0() {
    SKD_FN(140fa3bc0);
    try {
        TagScope_140fa3bc0 scope(0x42);  // src: GUESS (medium)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiMeshPSysData* obj = (NiMeshPSysData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xd0, 0, false);  // src: GUESS (medium)
        if (obj)
            obj = obj->Construct();  // src: GUESS (low)
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140fa3370  name: NiMeshPSysData::Create  // src: GUESS (confidence: medium) (allocates 0xD0 bytes via MemoryManager, runs the class constructor on it, returns the object or null)
// sub_140fa3370: TLS-tagged once-guarded 0xD0 allocation + init (returns object or null)
// static
NiMeshPSysData* NiMeshPSysData::Create() {
    SKD_FN(140fa3370);
    char* tls = (char*)__readgsqword(0x58);  // src: GUESS (medium)
    int* slot = (int*)(*(char**)(tls + (unsigned long long)(*(unsigned*)&g_tls_index) * 8) + 0x768);  // src: GUESS (medium)
    TagScope_140fa3370 tag(slot);  // src: GUESS (low)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // 0xD0 bytes is sizeof(NiMeshPSysData) for the known prefix
    NiMeshPSysData* obj = (NiMeshPSysData*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0xd0, 0, 0);  // src: GUESS (medium)
    if (obj)
        obj = obj->Construct();  // src: GUESS (low)
    return obj;  // src: GUESS (low)
}

// sub_140fa3700  name: NiMeshPSysData::GetPool  // src: FO4_PDB (order: between 140fa3310 and 140fa3730; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 28)
// locals: src: GUESS (confidence: medium) (named from their use)
// Bounds-checked element lookup in the pointer array at +0xC0 (count at +0xCA).
void* NiMeshPSysData::GetPool(uint32_t index /* src: GUESS (medium) */) {
    SKD_FN(140fa3700);
    Struct_140fa3700_a1* meshData = (Struct_140fa3700_a1*)this;
    if (index < meshData->poolCount)
        return ((void**)meshData->pools)[index];
    return nullptr;
}
