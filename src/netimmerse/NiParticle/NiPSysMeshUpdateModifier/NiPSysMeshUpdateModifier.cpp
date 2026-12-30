// NiPSysMeshUpdateModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiPSysMeshUpdateModifier.h
#include "types/Struct_140fa2320.h"
#include "types/NiStream.h"
#include "types/NiPSysModifier.h"
#include "types/NiPSysMeshUpdateModifier.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiObject.h"
#include <windows.h>
#include "types/NiBinaryStream.h"
#include "types/NiAVObject.h"
#include "types/NiCloningProcess.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/NiTObjectArray.h"
#include "global_names.h"  // global names

namespace {
// Struct_140fa1710_oldObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa1710_oldObj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_140fa1710_oldObj) == 0x10, "Struct_140fa1710_oldObj layout");
}

namespace {
// Struct_140fa1eb0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa1eb0_owner {
    unsigned char _pad_0[0x90];
    char* particleInfo;  // 90  src: GUESS (medium)
    unsigned char _pad_98[0x10];
    void* particleMeshes;  // A8  src: GUESS (medium)
    unsigned char _pad_B0[0x10];
    void* meshPools;  // C0  src: GUESS (medium)
    unsigned char _pad_C8[0x2];
    unsigned short meshPoolCount;  // CA  src: GUESS (medium)
    unsigned char _pad_CC[0x4];
};
static_assert(sizeof(Struct_140fa1eb0_owner) == 0xD0, "Struct_140fa1eb0_owner layout");
}

namespace {
// Struct_140fa1eb0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fa1eb0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140fa1eb0_vtbl) == 0x10, "Struct_140fa1eb0_vtbl layout");
}

namespace {
// Struct_140fa20e0_returnValue: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fa20e0_returnValue {
    unsigned char _pad_0[0x158];
    char* dataTable;  // 158  src: GUESS (low)
};
static_assert(sizeof(Struct_140fa20e0_returnValue) == 0x160, "Struct_140fa20e0_returnValue layout");
}

// Opaque_140fa1eb0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140fa1eb0_entry;
extern "C" unsigned NiStream_ReadMultipleLinkIDs(NiStream* self);  // 140ee51a0
struct NiStream;
extern "C" unsigned NiStream_GetNumberOfLinkIDs(NiStream* self);  // 140ee53f0
extern "C" void NiTArray_NiPointer_NiTNewInterface_SetSize(char* self, unsigned int newCount);  // 1402d6180
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void ReleaseGlobalRefObject_b1d80(void);  // 1417b1d80
extern "C" int DAT_14331c4e0;
extern "C" void* DAT_14331c4d8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_142079518[];
extern "C" char DAT_142079514[];
extern "C" int DAT_14331c600;
extern "C" unsigned char DAT_1420cedf4;
extern "C" void NiCloningProcess_TableType_NiObject_NiObject_dtor(char* self) noexcept;  // 14020ade0
extern "C" void BSTArrayBase_ClearAndDeallocate(char* self);  // 14020aea0
extern "C" NiAVObject* NiObject_Clone_dc920(void* self, void* x);  // 140edc920
extern "C" __int64 NiTimeController_StartAnimations_f8400(void* self, float f);  // 140ef8400
extern "C" volatile long** NiTArray_NiPointer_NiTNewInterface_RemoveEnd(char* refStack, volatile long** outRef);  // 140fa24e0
namespace {

struct RefObj {
    Struct_140fa1eb0_vtbl* vtbl;
    volatile long refCount;
    unsigned char _pad_C[0xE8];
    uint32_t unkF4;  // F4
};

struct NiPtr {
    RefObj* p;
    __forceinline NiPtr() : p(nullptr) {}
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

#pragma pack(push, 4)
struct Map1 {
    int pad0;
    int64_t f4;
    int fC;
    void* f10;
    int64_t pad18;
    int64_t f20;
    int64_t pad28;
    __forceinline Map1() {
        f4 = 0;
        fC = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data_2;
        f20 = 0;
    }
    __forceinline ~Map1() noexcept {
        NiCloningProcess_TableType_NiObject_NiObject_dtor((char*)this);
    }
};

struct Map2 {
    int pad0;
    int64_t f4;
    int fC;
    void* f10;
    int64_t pad18;
    int64_t f20;
    __forceinline Map2() {
        f4 = 0;
        fC = 0;
        f10 = g_TESBoundObject_Clone3D_77e20_data;
        f20 = 0;
    }
    __forceinline ~Map2() {
        BSTArrayBase_ClearAndDeallocate((char*)this);
    }
};

struct CloneCtx {
    int64_t head;
    Map1 m1;
    Map2 m2;
    int f60;
    char f64;
    char pad65[3];
    int f68;
    int f6C;
    int f70;
    __forceinline CloneCtx() : m1(), m2() {
        f60 = g_TES_ctor_int_3;
        f64 = g_TESBoundObject_Clone3D_77e20_flag;
        f70 = 0x3F800000;
        f6C = 0x3F800000;
        f68 = 0x3F800000;
    }
};
#pragma pack(pop)

}
extern "C" long long NiPSysModifier_ProcessClone(NiPSysModifier* self, long long arg /* src: GUESS (low) */);  // 140fa11d0
extern "C" void NiObject_PostLinkObject();  // 140edcb50
extern "C" long long NiMeshPSysData_FillPool(void*, unsigned int, void*);  // 140fa2320
extern "C" char DAT_141a46520[];
extern "C" void NiSmartPointerRelease(void* p);  // 140152030
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void operator_delete_array_sized(void* block, unsigned long long size);  // 1415a7f50
struct Opaque_140fa1410_self;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141a60ab0[];
extern "C" void* vtbl_141a46530[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" NiPSysModifier* NiPSysModifier_ctor_a12b0(void** self);  // 140fa12b0
extern "C" void NiPSysMeshUpdateModifier_CopyMembers(void* self, void* dst, void* cloningProcess);  // 140fa1510
// 140fa1510
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct NiPSysModifierBase {
    void* vftable;
    char pad[0x28];
    __forceinline NiPSysModifierBase() {
        NiPSysModifier_ctor_a12b0(&vftable);
    }
    __forceinline ~NiPSysModifierBase() {}
};

struct NiTObjectArrayMember {
    void* vftable;
    void* data;
    uint16_t maxSize;
    uint16_t size;
    uint16_t esize;
    uint16_t growBy;
    __forceinline NiTObjectArrayMember() {
        maxSize = 0;
        size = 0;
        esize = 0;
        growBy = 1;
        data = nullptr;
        vftable = vtbl_141a46530;
    }
};

struct NiPSysMeshUpdateModifier_140fa1410 : NiPSysModifierBase {
    NiTObjectArrayMember meshes;

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline NiPSysMeshUpdateModifier_140fa1410() : NiPSysModifierBase(), meshes() {
        vftable = vtbl_141a60ab0;
    }
};

}
struct MemoryManager;
extern "C" char DAT_141a60ab0[];
extern "C" char DAT_141a46530[];
namespace {
struct TagScope_140fa1a80 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140fa1a80(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope_140fa1a80() { *slot = old; }
};
}
namespace {
struct TagScope_140fa21c0 {
    unsigned* slot;
    unsigned old;
    explicit TagScope_140fa21c0(unsigned* s) : slot(s), old(*s) { *s = 0x42; }
    ~TagScope_140fa21c0() { *slot = old; }
};
}

// sub_140fa16d0  name: NiPSysMeshUpdateModifier::LoadBinary  // src: FO4_PDB (NiPSysMeshUpdateModifier::LoadBinary, vttail_end sim 1.00)
// sub_140fa16d0: init-field helper; calls sub_140fa0f40, stores 0x1964 at +0x18, tail-calls sub_140ee51a0(a2).
void NiPSysMeshUpdateModifier::LoadBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fa16d0);
    this->NiPSysModifier::LoadBinary(stream);
    this->order = 0x1964;  // order field at +0x18, set after base load
    return (void)(NiStream_ReadMultipleLinkIDs(stream));
}

// sub_140fa1710  name: NiPSysMeshUpdateModifier::LinkObject  // src: FO4_PDB (order: between 140fa16d0 and 140fa18c0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 312, here 411)
// sub_140fa1710: per-thread slot array refresh loop with interlocked refcounting and one-time init guard
long long NiPSysMeshUpdateModifier::LinkObject_140fa1710(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa1710);
    long long retval;  // src: GUESS (low)
    this->NiPSysModifier::LinkObject(stream);
    unsigned count = NiStream_GetNumberOfLinkIDs(stream);  // src: GUESS (high)
    NiTArray_NiPointer_NiTNewInterface_SetSize((char*)&this->meshes, count);
    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        unsigned* tlsSlot = (unsigned*)(*((char**)__readgsqword(0x58) + g_tls_index) + 0x2A08);  // src: GUESS (medium)
        long long byteOffset = 0;  // src: GUESS (medium)
        do {
            NiRefObject* obj = (NiRefObject*)NiStream_GetObjectFromLinkID(stream);  // src: GUESS (medium)
            if (obj)
                _InterlockedIncrement((volatile long*)&obj->_refCount);
            if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard > (int)*tlsSlot) {
                crt_Init_thread_header(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
                if (NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard == -1) {
                    NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp = 0;
                    crt_atexit(ReleaseGlobalRefObject_b1d80);
                    crt_Init_thread_footer(&NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_guard);
                }
            }
            long long slotArray;  // src: GUESS (medium)
            if (index < this->meshes.freeIdx) {
                slotArray = (long long)this->meshes.data;
                if (((char*)obj) == (char*)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp) {
                    if (*(void**)(byteOffset + slotArray) != NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp)
                        --this->meshes.size;
                } else if (*(void**)(byteOffset + slotArray) == NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp) {
                    ++this->meshes.size;
                }
            } else {
                this->meshes.freeIdx = index + 1;
                if (((char*)obj) != (char*)NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_SetAt_tcmp)
                    ++this->meshes.size;
                slotArray = (long long)this->meshes.data;
            }
            retval = byteOffset + slotArray;
            Struct_140fa1710_oldObj* oldObj = (Struct_140fa1710_oldObj*)*(char**)(byteOffset + slotArray);  // src: GUESS (medium)
            if ((char*)oldObj != (char*)obj) {
                if (obj)
                    _InterlockedIncrement((volatile long*)&obj->_refCount);
                *(char**)retval = (char*)obj;
                if (oldObj) {
                    retval = (unsigned)_InterlockedExchangeAdd((volatile long*)&oldObj->_refCount, -1);
                    if ((int)retval == 1)
                        retval = ((long long (*)(char*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)((char*)oldObj);
                }
            }
            if (obj) {
                retval = (unsigned)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
                if ((int)retval == 1)
                    retval = ((long long (*)(char*))(*(const NiRefObject_vtbl**)(obj))->DeleteThis)((char*)obj);
            }
            ++index;
            byteOffset += 8;
        } while (index < count);
    }
    return retval;  // src: GUESS (low)
}

// sub_140fa18c0  name: NiPSysMeshUpdateModifier::RegisterStreamables  // src: LE_MAP (?RegisterStreamables@NiPSysMeshUpdateModifier@@UAE_NAAVNiStream@@@Z, LE les pick agreed by les+leq, LE-FO4 name edge closes with the accepted FO4 pair (lever B))
bool NiPSysMeshUpdateModifier::RegisterStreamables(NiStream* kStream /* name src: FO4_PDB */) {
    SKD_FN(140fa18c0);
    // Base registration first; children are only visited if it succeeded.
    char registered = this->NiPSysModifier::RegisterStreamables(kStream);  // src: GUESS (medium)
    if (registered) {
        for (unsigned i = 0; i < this->meshes.freeIdx; i = i + 1) {  // src: GUESS (high) (loop counter bounded by unk42)
            NiObject* obj = *(NiObject**)((char*)(this->meshes.data) + 8 * i);  // src: GUESS (medium) (child object pointer array)
            if (obj)
                obj->RegisterStreamables(kStream);
        }
        return 1;
    }
    return registered;  // src: GUESS (low)
}

// sub_140fa1930  name: NiPSysMeshUpdateModifier::SaveBinary  // src: FO4_PDB (NiPSysMeshUpdateModifier::SaveBinary, obj order: same position between paired neighbours, sim 0.85)
// sub_140fa1930: call base init, invoke counter fn, then dispatch each entry of a1->list through a2's vtable slot 0x60.
int NiPSysMeshUpdateModifier::SaveBinary_140fa1930(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fa1930);
    this->NiPSysModifier::SaveBinary(stream);
    NiBinaryStream* oStr = stream->oStr;
    unsigned int count = this->meshes.freeIdx;  // src: GUESS (medium) element count, passed by pointer to the counter fn
    int elemSize = 4;  // src: GUESS (medium) element size, passed by pointer to the counter fn
    int bytesWritten = ((int (*)(void*, unsigned int*, int, int*, int))(*(char**)&oStr->_writeFn))(oStr, &count, 4, &elemSize, 1);  // src: GUESS (low) byte count from counter fn
    *(int*)&oStr->_absoluteCurrentPos += bytesWritten;
    // dispatch each entry through SaveLinkID (vtbl slot 0x0C)
    for (unsigned int i = 0; i < count; i++) {  // src: GUESS (high) loop index
        NiObject* elem = *(NiObject**)((char*)(this->meshes.data) + 8 * (size_t)i);  // src: GUESS (medium) list entry
        bytesWritten = ((int (*)(NiStream*, NiObject*))(*(const NiStream_vtbl**)(stream))->SaveLinkID)(stream, elem);
    }
    return bytesWritten;  // src: GUESS (low)
}

// sub_140fa19c0  name: NiPSysMeshUpdateModifier::IsEqual  // src: LE_MAP (?IsEqual@NiPSysMeshUpdateModifier@@UAE_NPAVNiObject@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// body: MUDCRAB (unmapped/support/FreeFunction_fa19c0.cpp)
bool NiPSysMeshUpdateModifier::IsEqual(NiObject* pkObject /* name src: FO4_PDB */) {
    SKD_FN(140fa19c0);
    NiPSysMeshUpdateModifier* other = (NiPSysMeshUpdateModifier*)pkObject;
    if (!this->NiPSysModifier::IsEqual(other))
        return false;
    unsigned short count = this->meshes.freeIdx;  // src: GUESS (medium)
    if (count != other->meshes.freeIdx)
        return false;
    for (unsigned int i = 0; i < this->meshes.freeIdx; ++i) {  // src: GUESS (medium)
        NiPSysModifier* lhs = *(NiPSysModifier**)((char*)(this->meshes.data) + 8 * (unsigned long long)i);  // src: GUESS (medium)
        NiObject* rhs = i < other->meshes.freeIdx
            ? *(NiObject**)((char*)(other->meshes.data) + 8 * (unsigned long long)i)
            : nullptr;  // src: GUESS (medium)
        if (lhs) {
            if (!rhs || !lhs->IsEqual(rhs))
                return false;
        } else if (rhs) {
            return false;
        }
    }
    return true;
}

// sub_140fa1eb0  name: NiPSysMeshUpdateModifier::Initialize  // src: LE_MAP (?Initialize@NiPSysMeshUpdateModifier@@UAEXPAVNiPSysData@@GPAVNiPoint3@@@Z, LE matcher vttail_head candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
__int64 NiPSysMeshUpdateModifier::Initialize(char* owner /* src: GUESS (low) */, uint16_t index /* src: GUESS (medium) */) {
    SKD_FN(140fa1eb0);
    uint32_t count = this->meshes.freeIdx;  // src: GUESS (medium)
    uint32_t idx = count - 1;  // src: GUESS (medium)
    uint16_t pval = *(uint16_t*)(((Struct_140fa1eb0_owner*)owner)->particleInfo + 0x20ULL * index + 0x18);  // src: GUESS (low)
    if (pval < count)
        idx = pval;

    RefObj* obj = nullptr;  // src: GUESS (medium)
    NiPtr held;  // src: GUESS (medium)
    held.p = nullptr;

    if (idx < ((Struct_140fa1eb0_owner*)owner)->meshPoolCount) {
        Opaque_140fa1eb0_entry* entry = (Opaque_140fa1eb0_entry*)((char**)(((Struct_140fa1eb0_owner*)owner)->meshPools))[idx];  // src: GUESS (low)
        if (entry) {
            volatile long* tmp = nullptr;  // src: GUESS (low)
            // PopRefStackSlot: returns a ref slot and a temporary ref through tmp
            volatile long** resultPtr = NiTArray_NiPointer_NiTNewInterface_RemoveEnd((char*)entry, &tmp);  // src: GUESS (low)
            RefObj* got = (RefObj*)*resultPtr;  // src: GUESS (low)
            if (got) {
                obj = got;
                _InterlockedIncrement(&got->refCount);
                held.p = got;
            }
            if (tmp) {
                // release the temporary reference returned through tmp
                RefObj* tObj = (RefObj*)tmp;  // src: GUESS (low)
                if (_InterlockedExchangeAdd(&tObj->refCount, -1) == 1) {
                    ((NiRefObject*)tObj)->DeleteThis();
                }
                obj = held.p;
            }
            if (obj)
                goto done_init;
        }
    }

    {
        // fall back to cloning the modifier's per-index source object (NiObject::Clone)
        CloneCtx ctx;  // src: GUESS (medium)
        NiAVObject* cloned = NiObject_Clone_dc920(((void**)(this->meshes.data))[idx], &ctx);  // src: GUESS (medium)
        if (obj != (RefObj*)cloned) {
            RefObj* old = obj;  // src: GUESS (medium)
            if (cloned) {
                _InterlockedIncrement(&*(volatile long*)&cloned->_refCount);
            }
            obj = (RefObj*)cloned;
            held.p = (RefObj*)cloned;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                    ((NiRefObject*)old)->DeleteThis();
                }
                obj = held.p;
            }
        }
    }

done_init:
    obj->unkF4 |= 1u;  // NiAVObject flags
    // UpdateControllersRecursive on the freshly looked-up/cloned mesh
    NiTimeController_StartAnimations_f8400(obj, 0.0f);
    void* container = ((Struct_140fa1eb0_owner*)owner)->particleMeshes;  // src: GUESS (low)
    return (*(__int64 (**)(void*, uint32_t, RefObj*))(*(char**)container + 0x1E0))(container, index, obj);
}

// sub_140fa2080  name: NiPSysMeshUpdateModifier::ProcessClone  // src: LE_MAP (?ProcessClone@NiPSysMeshUpdateModifier@@UAEXAAVNiCloningProcess@@@Z, LE mX pick , LE-FO4 name edge closes with the accepted FO4 pair (lever B))
// sub_140fa2080: call sub_140fa11d0, then dispatch vfunc +0xE8 on each non-null entry of the +0x38 array (count at +0x42).
void NiPSysMeshUpdateModifier::ProcessClone(long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140fa2080);
    // Base class clone processing runs first.
    long long ret = NiPSysModifier_ProcessClone(this, kCloning);  // src: GUESS (medium)
    unsigned int index = 0;  // src: GUESS (high)
    if (this->meshes.freeIdx) {
        do {
            // Each array slot holds an object whose vfunc +0xE8 is invoked with arg.
            char* entry = *(char**)((char*)(this->meshes.data) + 8 * (unsigned long long)index);  // src: GUESS (medium)
            if (entry)
                (*(void (**)(void*, long long))(*(char**)entry + 0xE8))(entry, kCloning);
            ret = this->meshes.freeIdx;
            index = index + 1;
        } while (index < (unsigned int)ret);
    }
    return;  // src: GUESS (low)
}

// sub_140fa20e0  name: NiPSysMeshUpdateModifier::PostLinkObject  // src: FO4_PDB (NiPSysMeshUpdateModifier::PostLinkObject, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.827), agrees with candidate rank 1)
__int64 NiPSysMeshUpdateModifier::PostLinkObject() {
    SKD_FN(140fa20e0);
    Struct_140fa20e0_returnValue* returnValue;  // src: GUESS (low) holds target bits, then the table count; returned at the end
    NiObject_PostLinkObject();
    returnValue = (Struct_140fa20e0_returnValue*)*(__int64*)&this->target;
    Struct_140fa2320* dataTable = (Struct_140fa2320*)returnValue->dataTable;  // src: GUESS (low) sub-object reached through target+0x158
    if (dataTable->unkB0) {
        unsigned int index = 0;  // src: GUESS (high) loop index
        if (dataTable->meshCount) {
            do {
                if (index < this->meshes.capacity) {
                    if (*(__int64*)((char*)(this->meshes.data) + 8 * index))
                        NiMeshPSysData_FillPool(dataTable, index, *(void**)((char*)(this->meshes.data) + 8 * index));
                }
                returnValue = (Struct_140fa20e0_returnValue*)dataTable->meshCount;
                index = index + 1;
            } while (index < (unsigned int)(__int64)returnValue);
        }
    }
    return (__int64)returnValue;  // src: GUESS (low)
}

// sub_140fa2290  name: NiPSysMeshUpdateModifier::`scalar deleting destructor'  // src: LE_MAP (??_GNiPSysMeshUpdateModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of NiPSysMeshUpdateModifier; was: NiPSysMeshUpdateModifier::~NiPSysMeshUpdateModifier (src: FNV_XBOX_PDB))
// NiTArray<NiPointer<NiAVObject>> scalar deleting destructor (sub_140fa2290)
NiPSysMeshUpdateModifier* NiPSysMeshUpdateModifier::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140fa2290);
    *(void**)&this->meshes = NiTArray_NiPointer_NiAVObject_NiTNewInterface_NiPointer_NiAVObject_vftable;
    void** items = (void**)(this->meshes.data);  // src: GUESS (medium)
    if (items) {
        void** header;  // src: GUESS (medium)
        header = items - 1;
        CRT_EHVectorDestructorIterator(items, 8, (unsigned long long)*header, NiSmartPointerRelease);
        operator_delete_array_sized(header, 8 * (unsigned long long)*header + 8);
    }
    this->Destruct();
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;
}

// sub_140fa1410  name: NiPSysMeshUpdateModifier::CreateClone  // src: FO4_PDB (NiPSysMeshUpdateModifier::CreateClone, vttail_end sim 0.67)
// sub_140fa1410: NiPSysMeshUpdateModifier::CreateClone
void* NiPSysMeshUpdateModifier::CreateClone_140fa1410(NiCloningProcess* cloningProcess) {
    SKD_FN(140fa1410);
    Opaque_140fa1410_self* self = (Opaque_140fa1410_self*)this;
    TagScope scope(0x42);
    NiPSysMeshUpdateModifier_140fa1410* clone = new NiPSysMeshUpdateModifier_140fa1410();
    NiPSysMeshUpdateModifier_CopyMembers(self, clone, cloningProcess);
    return clone;
}

// sub_140fa1a80  name: NiPSysMeshUpdateModifier::CreateObject  // src: FO4_PDB (NiPSysMeshUpdateModifier::CreateObject, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fa1a80: cloned from sub_140fa21c0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140fa1a80: save TLS tag 0x768, allocate 0x48-byte NiPSysMeshUpdateModifier-style object, init vtables/fields, restore tag.
// static
NiPSysMeshUpdateModifier* NiPSysMeshUpdateModifier::CreateObject() {
    SKD_FN(140fa1a80);
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = &tlsBase[(*(unsigned*)&g_tls_index)]->memContext;
    TagScope_140fa1a80 g(tag);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysMeshUpdateModifier* mem = (NiPSysMeshUpdateModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, false);
    if (mem) {
        mem->Construct_140fa12b0();
        *(void**)mem = NiPSysMeshUpdateModifier_vftable;
        NiTObjectArray* meshArray = (NiTObjectArray*)&mem->meshes;
        *(unsigned int*)&meshArray->_capacity = 0;
        *(unsigned int*)&meshArray->_size = 0x10000;
        meshArray->_data = nullptr;
        *(void**)meshArray = NiTObjectArray_NiPointer_NiAVObject_vftable;
    }
    return mem;
}

// sub_140fa21c0  name: NiPSysMeshUpdateModifier::Create  // src: GUESS (confidence: medium) (allocates 0x48-byte object via MemoryManager, runs base init, sets vtables and fields, returns it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fa21c0: save TLS tag 0x768, allocate 0x48-byte NiPSysMeshUpdateModifier-style object, init vtables/fields, restore tag.
// static
NiPSysMeshUpdateModifier* NiPSysMeshUpdateModifier::Create() {
    SKD_FN(140fa21c0);
    ModuleTlsBlock** tlsBase = (ModuleTlsBlock**)__readgsqword(0x58);
    unsigned* tag = &tlsBase[(*(unsigned*)&g_tls_index)]->memContext;
    TagScope_140fa21c0 g(tag);
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    NiPSysMeshUpdateModifier* mem = (NiPSysMeshUpdateModifier*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x48, 0, false);
    if (mem) {
        mem->Construct_140fa12b0();
        *(void**)mem = NiPSysMeshUpdateModifier_vftable;
        NiTObjectArray* meshArray = (NiTObjectArray*)&mem->meshes;
        *(unsigned int*)&meshArray->_capacity = 0;
        *(unsigned int*)&meshArray->_size = 0x10000;
        meshArray->_data = nullptr;
        *(void**)meshArray = NiTObjectArray_NiPointer_NiAVObject_vftable;
    }
    return mem;
}
