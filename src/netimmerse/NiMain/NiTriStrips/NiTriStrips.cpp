// NiTriStrips: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriStrips.h
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/MemoryManager.h"
#include "types/NiTriBasedGeom.h"
#include "types/NiTriStrips.h"
#include <intrin.h>
#include "types/NiPoint3.h"
#include "types/NiTriStripsData.h"
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NiSkinInstance.h"
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiGeometry_CopyMembers_Thunk();  // 140f1f360
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_141a4f418[];
namespace {
struct TagScope {
    int* slot;
    int old;
    TagScope(int* s) : slot(s), old(*s) { *s = 0x3D; }
    ~TagScope() { *slot = old; }
};
}
extern "C" char unk_14369a810[];
extern "C" NiTriStripsData* NiTriStripsData_ctor_18b90(void* self, unsigned short a2, NiPoint3* a3, long long a4, short a5, short stripCount, long long stripLengths, long long stripLists);  // 140f18b90
extern "C" NiTriStripsData* NiTriStripsData_ctor_18ca0(void* self, unsigned short a2, NiPoint3* a3, long long a4, short a5, short strips, long long pusStripLengths, long long pusStripLists);  // 140f18ca0
extern "C" NiTriStripsData* NiTriStripsData_ctor_18d20(void* obj, unsigned short a2, NiPoint3* a3, NiPoint3* a4, int a5, short a6, short stripCount, long long stripLengths, long long stripLists);  // 140f18d20
extern "C" NiTriStripsData* sub_140f18da0(void* self, unsigned short a2, NiPoint3* a3, short a4, unsigned short stripCount, void* pusStripLengths, void* pusStripLists);
extern "C" void NiTriBasedGeom_dtor(void** a);  // 140f1f3c0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
// 140cde250
namespace {
struct TagScope_140f194a0 {
    int* p;  // src: GUESS (low)
    int old;  // src: GUESS (low)
    TagScope_140f194a0(int* s /* src: GUESS (medium) */) : p(s), old(*s) { *p = 0x3D; }
    ~TagScope_140f194a0() { *p = old; }
};
}

// sub_140f19370  name: NiTriStrips::CreateClone  // src: FO4_PDB (NiTriStrips::CreateClone, vttail_end sim 0.63)
// sub_140f19370: TLS-tagged allocate+construct NiTriStrips (0x138) and run sub_140f1f360 init; returns object.
void* NiTriStrips::Clone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f19370);
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
    int* tagSlot = (int*)&tlsBase->memContext;  // src: GUESS (medium) TLS tag slot
    TagScope tag(tagSlot);  // src: GUESS (low) RAII restore of the TLS tag
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTriStrips* mem = (NiTriStrips*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138ULL, 0u, false);  // src: GUESS (medium) allocation of 0x138 bytes
    void** obj;  // src: GUESS (medium) constructed NiTriStrips
    if (mem) {
        obj = (void**)mem;
        mem->Construct_140f1f450();  // NiTriBasedGeom base constructor
        *obj = NiTriStrips_vftable;  // vtable pointer store
    } else {
        obj = nullptr;
    }
    ((void (*)(void*, void*, void*))NiGeometry_CopyMembers_Thunk)(this, obj, kCloning);
    return obj;  // src: GUESS (low)
}

// sub_140f19670  name: NiTriStrips::Create  // src: GUESS (confidence: medium) (allocates 0x88-byte object via MM, runs base ctor, stores NiTriStrips vtable into output)
// NiTriStrips factory: allocate 0x88 from MM, init strips, base ctor, set vtable.
NiTriStrips* NiTriStrips::Create(unsigned short initFlags /* src: GUESS (low) */, NiPoint3* initParam /* src: GUESS (low) */, void* ptrArg4 /* src: GUESS (low) */, void* ptrArg5 /* src: GUESS (low) */, unsigned short shortArg6 /* src: GUESS (low) */, unsigned short shortArg7 /* src: GUESS (low) */, void* ptrArg8 /* src: GUESS (low) */, void* ptrArg9 /* src: GUESS (low) */) {
    SKD_FN(140f19670);
    try {
        NiTriStripsData* strips;  // src: GUESS (high) -- NiTriStrips object, 0x88 bytes
        // one-time MM init guard
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        strips = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);
        if (strips)
            strips = strips->Construct_140f18a70(initFlags, initParam, ptrArg4, ptrArg5, shortArg6, shortArg7, ptrArg8, ptrArg9);
        this->Construct_140f1f420((NiSkinInstance*)strips);  // base ctor; src: GUESS (low)
        // store NiTriStrips vtable into the object
        (*(void**)this) = NiTriStrips_vftable;
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f19770  name: NiTriStrips::NiTriStrips  // src: GUESS (confidence: medium) (sets self's vtable to NiTriStrips, base-inits self, returns self; allocates a 0x88-byte object, so a)
// sub_140f19770: cloned from sub_140f19960 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f19770: NiTriStrips factory init; allocs 0x88-byte object, ctor it, base-init a1, set vtable.
NiTriStrips* NiTriStrips::Construct_140f19770(unsigned short vertexCount /* src: GUESS (medium) */, NiPoint3* point, NiPoint3* normals /* src: GUESS (medium) */, long long colors /* src: GUESS (medium) */, int texcoords /* src: GUESS (medium) */, short triangleCount /* src: GUESS (medium) */, short stripCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */, long long stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f19770);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)unk_14369a810)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiTriStripsData* alloc = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369a810, 0x88, 0, false);  // src: GUESS (medium) raw 0x88-byte block
        if (alloc)
            alloc = alloc->Construct_140f18b00(vertexCount, point, normals, colors, texcoords, triangleCount, stripCount, stripLengths, stripLists);  // NiTriStripsData ctor in place
        this->Construct_140f1f420((NiSkinInstance*)alloc);  // base-init NiTriBasedGeom; src: GUESS (low)
    } catch (...) {
        throw;
    }
    (*(void**)this) = NiTriStrips_vftable;  // NiTriStrips vtable
    return this;  // src: GUESS (low)
}

// sub_140f19870  name: NiTriStrips::NiTriStrips  // src: GUESS (confidence: medium) (Constructor shape: pool-allocates 0x88 bytes, builds NiTriStripsData from args, sets vtable, returns)
// sub_140f19870: cloned from sub_140f19a60 (same instruction shape; address references re-pointed by shapeclone.py)
// NiTriStrips placement constructor: pool-alloc 0x88 bytes, init strips, set vtable, return this.
NiTriStrips* NiTriStrips::Construct_140f19870(unsigned short vertexCount /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, long long colors /* src: GUESS (low) */, short triangleCount /* src: GUESS (low) */, short stripCount /* src: GUESS (low) */, long long stripLengths /* src: GUESS (low) */, long long stripLists /* src: GUESS (low) */) {
    SKD_FN(140f19870);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiTriStripsData* mem = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
        // Base ctor runs even if the pool allocation returned null; only the data build is skipped.
        if (mem)
            mem = NiTriStripsData_ctor_18b90(mem, vertexCount, vertices, colors, triangleCount, stripCount, stripLengths, stripLists);
        this->Construct_140f1f420((NiSkinInstance*)mem);
        (*(void**)this) = NiTriStrips_vftable;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f19960  name: NiTriStrips::NiTriStrips  // src: GUESS (confidence: medium) (writes the class vtable to self and returns self; allocates 0x88 object and passes it to a base init)
// sub_140f19960: NiTriStrips factory init; allocs 0x88-byte object, ctor it, base-init a1, set vtable.
NiTriStrips* NiTriStrips::Construct_140f19960(unsigned short vertexCount /* src: GUESS (medium) */, NiPoint3* point, NiPoint3* normals /* src: GUESS (medium) */, long long colors /* src: GUESS (medium) */, int texcoords /* src: GUESS (medium) */, short triangleCount /* src: GUESS (medium) */, short stripCount /* src: GUESS (medium) */, long long stripLengths /* src: GUESS (medium) */, long long stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f19960);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)unk_14369a810)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        NiTriStripsData* object = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)unk_14369a810, 0x88, 0, false);  // src: GUESS (low)
        if (object)
            object = object->Construct_140f18c20(vertexCount, point, normals, colors, texcoords, triangleCount, stripCount, stripLengths, stripLists);
        this->Construct_140f1f420((NiSkinInstance*)object);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    // install the NiTriStrips vtable at offset 0
    (*(void**)this) = NiTriStrips_vftable;
    return this;  // src: GUESS (low)
}

// sub_140f19a60  name: NiTriStrips::NiTriStrips  // src: GUESS (confidence: medium) (placement ctor, sets vtable)
// NiTriStrips placement constructor: pool-alloc 0x88 bytes, init strips, set vtable, return this.
NiTriStrips* NiTriStrips::Construct_140f19a60(unsigned short numVertices /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, long long normals /* src: GUESS (low) */, short numTriangles /* src: GUESS (low) */, short numStrips /* src: GUESS (low) */, long long stripLengths /* src: GUESS (low) */, long long points /* src: GUESS (low) */) {
    SKD_FN(140f19a60);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiTriStripsData* strips = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, false);  // src: GUESS (medium)
        if (strips)
            strips = NiTriStripsData_ctor_18ca0(strips, numVertices, vertices, normals, numTriangles, numStrips, stripLengths, points);
        this->Construct_140f1f420((NiSkinInstance*)strips);
        (*(void**)this) = NiTriStrips_vftable;  // placement ctor: install NiTriStrips vtable
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f19b50  name: NiTriStrips::Create  // src: GUESS (confidence: medium) (allocates 0x88-byte object, runs the constructor helper sub_140f18d20, returns the result through th)
// NiTriStrips factory: allocates 0x88-byte object, builds it via sub_140f18d20, sets NiTriStrips vtable.
// Stores the new object into *self via sub_140f1f420, then installs the NiTriStrips vtable.
NiTriStrips* NiTriStrips::Create_140f19b50(unsigned short flags16 /* src: GUESS (low) */, NiPoint3* vertices /* src: GUESS (low) */, NiPoint3* normals /* src: GUESS (low) */, int arg5 /* src: GUESS (low) */, short triangleCount /* src: GUESS (low) */, short stripCount /* src: GUESS (low) */, long long stripLengths /* src: GUESS (low) */, long long stripLists /* src: GUESS (low) */) {
    SKD_FN(140f19b50);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void* obj /* src: GUESS (high) (raw allocation, passed to the constructor) */ = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);
        if (obj)
            obj = NiTriStripsData_ctor_18d20(obj, flags16, vertices, normals, arg5, triangleCount, stripCount, stripLengths, stripLists);
        this->Construct_140f1f420((NiSkinInstance*)obj);
        *((void**)this) = NiTriStrips_vftable;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f19c50  name: NiTriStrips::Create  // src: GUESS (confidence: medium) (factory: 0x88 alloc, InitStrips, vtable store)
// NiTriStrips factory: lazy-init guard, allocate 0x88 bytes, construct via sub_140f18da0/sub_140f1f420, set vtable.
NiTriStrips* NiTriStrips::Create_140f19c50(unsigned short numPoints /* src: GUESS (low) */, NiPoint3* dataPtr /* src: GUESS (low) */, short stripCount /* src: GUESS (low) */, unsigned short triangleCount /* src: GUESS (low) */, void* stripLengths /* src: GUESS (low) */, void* stripLists /* src: GUESS (low) */) {
    SKD_FN(140f19c50);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiTriStripsData* strips;  // src: GUESS (medium)
        strips = (NiTriStripsData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x88, 0, 0);
        if (strips)
            strips = sub_140f18da0(strips, numPoints, dataPtr, stripCount, triangleCount, stripLengths, stripLists);
        this->Construct_140f1f420((NiSkinInstance*)strips);
        (*(void**)this) = NiTriStrips_vftable;  // vtable store after construction
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f19d30  name: NiTriStrips::~NiTriStrips  // src: GUESS (confidence: medium) (runs base dtor, then resets vtable to NiTriStrips)
NiTriStrips* NiTriStrips::Destruct(NiSkinInstance* pkModelData /* name src: FO4_PDB */) {
    SKD_FN(140f19d30);
    this->Construct_140f1f420(pkModelData);
    (*(void**)this) = NiTriStrips_vftable;
    return this;
}

// sub_140f19d60  name: NiTriStrips::NiTriStrips  // src: GUESS (confidence: high) (constructs the NiTriBasedGeom base and sets the vtable)
// sub_140f19d60: NiTriStrips constructor (base ctor call, vptr store, returns this)
NiTriStrips* NiTriStrips::Construct_140f19d60() {
    SKD_FN(140f19d60);
    this->Construct_140f1f450();
    (*(void**)this) = NiTriStrips_vftable;  // vptr store, same slot 0 as the union's __vftable
    return this;
}

// sub_140f19e40  name: NiTriStrips::`scalar deleting destructor'  // src: LE_MAP (??_GNiTriStrips@@UAEPAXI@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtinherit, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: NiTriStrips::~NiTriStrips (src: FNV_XBOX_PDB))
// sub_140f19e40: call sub_140f1f3c0(self); if (flag & 1) sub_1415a743c(self, 0x138); return self.
NiTriStrips* NiTriStrips::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140f19e40);
    NiTriBasedGeom_dtor((void**)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x138);
    return this;
}

// sub_140f194a0  name: NiTriStrips::CreateObject  // src: FO4_PDB (order: between 140f19370 and 140f19560; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 169, here 171)
// Allocates and constructs a NiTriStrips (0x138 bytes) under the TLS tag scope guard at +0x768.
// static
NiTriStrips* NiTriStrips::CreateObject() {
    SKD_FN(140f194a0);
    ModuleTlsBlock* base = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[(*(int*)&g_tls_index)];  // src: GUESS (medium)
    TagScope_140f194a0 tag((int*)&base->memContext);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // MemoryManager::GetThreadScrapHeap
    NiTriStrips* triStrips = (NiTriStrips*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium)
    if (triStrips) {
        triStrips->Construct_140f1f450();
        (*(void**)triStrips) = NiTriStrips_vftable;
        return triStrips;
    }
    return nullptr;
}
