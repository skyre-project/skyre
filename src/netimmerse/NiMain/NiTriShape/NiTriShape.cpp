// NiTriShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriShape.h
#include "types/MemoryManager.h"
#include "types/NiTriShape.h"
#include <windows.h>
#include "types/NiPoint3.h"
#include "types/NiTriShapeData.h"
#include "types/NiSkinInstance.h"
#include "types/NiTriBasedGeom.h"
#include "types/NiGeometry.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
#include <stddef.h>
namespace {
extern "C" __declspec(thread) unsigned tls_memContext;

struct TagScope {
    unsigned* slot;
    unsigned old;
    explicit TagScope(unsigned v) : slot(&tls_memContext), old(tls_memContext) { *slot = v; }
    ~TagScope() { *slot = old; }
};
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiTriBasedGeom;
extern "C" char DAT_141a4ee60[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void NiGeometry_CopyMembers_Thunk(void*, void*, void*);  // 140f1f360
extern "C" NiTriShapeData* NiTriShapeData_ctor(void* p, unsigned short a2, NiPoint3* a3, NiPoint3* a4, long long a5, long long geoData, int a7, unsigned int vertexCount, long long triList);  // 140f17410
extern "C" NiTriBasedGeom* NiTriBasedGeom_ctor_1f420(void* self, void* p);  // 140f1f420
extern "C" NiTriShapeData* NiTriShapeData_ctor_17780(void* p /* src: GUESS (low) */, unsigned short a2 /* src: GUESS (low) */, NiPoint3* a3 /* src: GUESS (low) */, unsigned int a4 /* src: GUESS (low) */, long long a5 /* src: GUESS (low) */);  // 140f17780
extern "C" void NiTriBasedGeom_dtor(void* self /* src: GUESS (high) */);  // 140f1f3c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_140f17be0_memBlock: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f17be0_memBlock;
extern "C" int DAT_14369a278;
extern "C" NiTriBasedGeom* NiTriBasedGeom_ctor_1f450(NiTriBasedGeom* self /* src: GUESS (low) */);
// 140f1f450
namespace {
struct TagScope_140f17be0 {
    unsigned* slot;
    unsigned old;
    TagScope_140f17be0(unsigned* s /* src: GUESS (low) */, unsigned v /* src: GUESS (low) */) : slot(s), old(*s) { *s = v; }
    ~TagScope_140f17be0() { *slot = old; }
};
}
namespace {
struct TagScope_140f18420 {
    unsigned* p;
    unsigned old;
    TagScope_140f18420(unsigned* q /* src: GUESS (medium) */) : p(q), old(*q) { *q = 0x3d; }
    ~TagScope_140f18420() { *p = old; }
};
}

// sub_140f17ab0  name: NiTriShape::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone([[maybe_unused]] NiCloningProcess& a_cloning) override)
// sub_140f17ab0: TLS-tagged allocate + construct of a 0x138-byte NiTriShape-style object, then init helper.
NiObject* NiTriShape::CreateClone(void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f17ab0);
    TagScope tag(0x3d);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    NiTriBasedGeom* raw = (NiTriBasedGeom*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium)
    NiTriBasedGeom* result;  // src: GUESS (medium)
    if (raw) {
        result = raw;
        result->Construct_140f1f450();
        // first word of the object is the vtable pointer for the new type
        *(void**)result = NiTriShape_vftable;
    } else {
        result = 0;
    }
    NiGeometry_CopyMembers_Thunk(this, result, kCloning);
    return result;
}

// sub_140f17ca0  name: NiTriShape::NiTriShape  // src: LE_MAP (??0NiTriShape@@QAE@GV?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@0V?$TPtrAllocation@VNiColorA@@@2@V?$TPtrAllocation@VNiPoint2@@@2@W4DataFlags@2@GPAG@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NiTriShape ctor: static-guard init, alloc 0x80 from MM, init shape via sub_140f17410, set vtable; returns this.
void* NiTriShape::Construct_140f17ca0(unsigned short flags /* src: GUESS (low) */, NiPoint3* point /* src: GUESS (low) */, NiPoint3* normals /* src: GUESS (low) */, long long colors /* src: GUESS (low) */, long long texcoords /* src: GUESS (low) */, int a7 /* src: GUESS (low) */, unsigned short triangleCount /* src: GUESS (low) */, long long triangleList /* src: GUESS (low) */) {
    SKD_FN(140f17ca0);
    try {
        void** slot = (void**)&((void*)this);  // src: GUESS (high) (address of this, read and written back below)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        void* shape = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium) (MemoryManager alloc of 0x80 bytes)
        if (shape)
            shape = NiTriShapeData_ctor(shape, flags, point, normals, colors, texcoords, a7, triangleCount, triangleList);
        NiTriBasedGeom_ctor_1f420(*slot, shape);  // src: GUESS (low)
        *slot = NiTriShape_vftable;  // vtable for NiTriShape
        return *slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140f182d0  name: NiTriShape::NiTriShape  // src: FO4_PDB (??0NiTriShape@@QEAA@GV?$TPtrAllocation@VNiPoint3@@@NiGeometryData@@GPEAG@Z, matched within its source file (tools: small pool), confidence: medium: score 16.9, gap 6.5)
// sub_140f182d0: NiTriShape factory - guarded 0x80-byte alloc, init via sub_140f17780, placement init, vtable set.
NiTriShape* NiTriShape::Construct_140f182d0(unsigned short initA /* src: GUESS (low) */, NiPoint3* initB /* src: GUESS (low) */, unsigned short initC /* src: GUESS (low) */, long long initD /* src: GUESS (low) */) {
    SKD_FN(140f182d0);
    try {
        // one-time init guard for the memory manager
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        NiTriShapeData* shape = (NiTriShapeData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x80, 0, 0);  // src: GUESS (medium)
        if (shape)
            shape = NiTriShapeData_ctor_17780(shape, initA, initB, initC, initD);
        this->Construct_140f1f420((NiSkinInstance*)shape);
        *(void**)this = NiTriShape_vftable;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140f18390  name: NiTriShape::NiTriShape  // src: LE_MAP (??0NiTriShape@@QAE@PAVNiTriShapeData@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 5.9)
// sub_140f18390: NiTriShape-style ctor wrapper; calls base init, sets vtable, returns this.
NiTriShape* NiTriShape::Construct_140f18390(NiSkinInstance* pkModelData /* name src: FO4_PDB */) {
    SKD_FN(140f18390);
    this->Construct_140f1f420(pkModelData);
    *(void**)this = NiTriShape_vftable;  // vtable pointer for this class
    return this;
}

// sub_140f183f0  name: NiTriShape::NiTriShape  // src: LE_MAP (??0NiTriShape@@IAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 10.9)
// NiTriShape-style constructor: base ctor call, set vtable at +0, return this.
NiTriShape* NiTriShape::Construct_140f183f0() {
    SKD_FN(140f183f0);
    this->Construct_140f1f450();
    *(char**)this = NiTriShape_vftable;
    return this;
}

// sub_140f184d0  name: NiTriShape::~NiTriShape  // src: COMMONLIB (vtable slot 0x0: ~NiTriShape() override)
// sub_140f184d0: NiTriShape scalar deleting destructor (vptr store, base dtor, conditional free of 0x138 bytes)
void** NiTriShape::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140f184d0);
    NiTriShape* self /* src: GUESS (high) */ = this;
    *((void**)self) = NiTriShape_vftable;
    NiTriBasedGeom_dtor(self);  // src: GUESS (low)
    // bit 0 of flags requests the deleting variant: free the 0x138-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x138);
    return ((void**)self);  // src: GUESS (low)
}

// sub_140f17be0  name: NiTriShape::CreateObject  // src: FO4_PDB (order: between 140f17ab0 and 140f18390; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 169, here 171)
// sub_140f17be0: TLS-tag-guarded NiTriShape allocate + construct + vtable set; returns object or null.
// static
void* NiTriShape::CreateObject() {
    SKD_FN(140f17be0);
    ModuleTlsBlock** threadLocals = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    unsigned* tagSlot = &threadLocals[g_tls_index]->memContext;  // src: GUESS (medium)
    TagScope_140f17be0 tagGuard(tagSlot, 0x3d);  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_140f17be0_memBlock* memBlock = (Opaque_140f17be0_memBlock*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium)
    void** object = (void**)memBlock;  // src: GUESS (medium)
    if (object) {
        NiTriBasedGeom_ctor_1f450((NiTriBasedGeom*)object);  // src: GUESS (low)
        *object = NiTriShape_vftable;
        return object;  // src: GUESS (low)
    }
    return nullptr;
}

// sub_140f18420  name: NiTriShape::Create  // src: GUESS (confidence: medium) (allocates 0x138-byte block via MemoryManager, runs constructor body, sets NiTriShape vtable, returns)
// sub_140f18420: TLS-tagged alloc of 0x138-byte NiTriShape, construct and set vtable; returns null on failure.
// static
void* NiTriShape::Create() {
    SKD_FN(140f18420);
    unsigned tlsIndex = (*(unsigned*)&g_tls_index);  // src: GUESS (medium) TLS slot index global
    ModuleTlsBlock** tlsBlocks = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TEB->ThreadLocalStoragePointer
    unsigned* threadSlot = &tlsBlocks[tlsIndex]->memContext;  // src: GUESS (low) per-thread flag at +0x768
    TagScope_140f18420 g(threadSlot);  // src: GUESS (low) RAII guard; restores the flag on every return path
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));  // one-time init of the memory manager
    NiTriShape* obj = (NiTriShape*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x138, 0, false);  // src: GUESS (medium) allocate NiTriShape-sized block
    if (obj) {
        obj->Construct_140f1f450();  // constructor body
        *(void**)obj = NiTriShape_vftable;  // NiTriShape vtable
        return obj;
    }
    return nullptr;
}
