// BSGeometryListCullingProcess: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGeometryListCullingProcess.h
#include "types/BSShaderProperty.h"
#include "types/BSGeometryListCullingProcess.h"
#include <stdint.h>
#include "types/NiAVObject.h"
#include <intrin.h>
#include "skd_ints.h"
#include "bst_array_push.h"
#include "global_names.h"  // global names
struct BSCullingProcess;

namespace {
// Struct_140ff5bf0_object: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ff5bf0_object {
    unsigned char _pad_0[0x128];
    void* shaderProperty;  // 128  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff5bf0_object) == 0x130, "Struct_140ff5bf0_object layout");
}

namespace {
// Struct_140ff5ad0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff5ad0_node {
    unsigned char _pad_0[0x100];
    unsigned char next[0x8];  // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ff5ad0_node) == 0x108, "Struct_140ff5ad0_node layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct Proc;
extern "C" void BSCullingProcess_dtor_ed8e0(BSCullingProcess* self);  // 140fed8e0
extern "C" char vtbl_141868af8[];
namespace {
struct Pool {
    uintptr_t head;
    Pool* self_ptr;
    uintptr_t tail;
    uintptr_t free_list;
    uintptr_t field_20;
    uintptr_t cur;
    uint32_t count;
};
}
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];
namespace {
struct ArrFunctor {
    void* vt;
    char* p;
};
}
using clib::NiPoint3;
extern "C" unsigned BSTArray12_Insert(clib::BSTArray<NiPoint3>* array, const NiPoint3* point);
// 1408cef80: BSTArray::Push
namespace {
struct Curve {  // src: SHAPE
    clib::BSTArray<NiPoint3> points;
    unsigned kind;  // 18
};
enum Kind { kSmooth = 0,
            kRepeated = 1 };  // src: GUESS (medium)
enum { kPointsPerPiece = 4 };
}

// sub_140410290  name: BSGeometryListCullingProcess::~BSGeometryListCullingProcess  // src: COMMONLIB (vtable slot 0x15: ~BSGeometryListCullingProcess() override)
// sub_140410290: calls sub_140ff5ad0(a1); if (deleteFlags & 1) sub_1415a743c(a1, 0x30200); returns a1
long long BSGeometryListCullingProcess::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140410290);
    this->ReleasePools();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x30200u);
    return ((long long)this);
}

// sub_140ff5ad0  name: BSGeometryListCullingProcess::ReleasePools  // src: GUESS (confidence: medium) (resets vtable, walks pool array returning nodes to free list, then calls base dtor sub_140fed8e0)
// BSGeometryListCullingProcess destructor body
void BSGeometryListCullingProcess::ReleasePools() {
    SKD_FN(140ff5ad0);
    BSGeometryListCullingProcess* self = this;
    // Vtable is reset first so the base dtor sees the base class layout.
    *(void**)self = vtbl_141868af8;
    uint32_t pool_count = self->alphaGroups.size;  // src: GUESS (medium)
    if (pool_count) {
        Pool** pool_it = (Pool**)self->alphaGroups.data;  // src: GUESS (medium)
        Pool** pool_end = pool_it + pool_count;  // src: GUESS (medium)
        for (; pool_it != pool_end; ++pool_it) {
            Pool* pool = *pool_it;  // src: GUESS (medium)
            if (pool->count) {
                do {
                    pool->cur += 8;
                    u64* next_slot = (u64*)(pool->head + 0x100);  // src: GUESS (medium)
                    if (pool->cur >= (uintptr_t)next_slot) {
                        uintptr_t next = *next_slot;  // src: GUESS (medium)
                        if (pool->head == pool->tail) {
                            pool->field_20 = 0;
                            pool->cur = 0;
                            pool->self_ptr = pool;
                            pool->tail = 0;
                        } else {
                            pool->cur = next;
                        }
                        *next_slot = pool->free_list;
                        pool->free_list = pool->head;
                        pool->head = next;
                    }
                } while (--pool->count != 0);
            }
            Struct_140ff5ad0_node* node = (Struct_140ff5ad0_node*)pool->head;  // src: GUESS (medium)
            if (node) {
                uintptr_t next;  // src: GUESS (medium)
                do {
                    next = *(uintptr_t*)&node->next;
                    if ((uintptr_t)node == pool->tail) {
                        pool->field_20 = 0;
                        pool->cur = 0;
                        pool->self_ptr = pool;
                        pool->tail = 0;
                    } else {
                        pool->cur = next;
                    }
                    *(uintptr_t*)&node->next = pool->free_list;
                    pool->free_list = pool->head;
                    pool->head = next;
                    node = (Struct_140ff5ad0_node*)next;
                } while (next);
            }
            pool->self_ptr = pool;
            pool->tail = 0;
            pool->field_20 = 0;
            pool->cur = 0;
        }
    }
    BSCullingProcess_dtor_ed8e0(self);
}

// sub_140ff5bf0  name: BSGeometryListCullingProcess::AppendNonAccum  // src: COMMONLIB (vtable slot 0x19: void AppendNonAccum(NiAVObject& a_object, std::int32_t a_alphaGroupIndex) override)
long long BSGeometryListCullingProcess::AppendNonAccum(NiAVObject* object) {
    SKD_FN(140ff5bf0);
    try {
        ArrFunctor allocFunctor;  // src: GUESS (low)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.p = (char*)&this->objectArray;
        unsigned index = BSTArrayBase_AddUninitialized(&this->objectArray.size, &allocFunctor, this->objectArray.capacity, 8);  // src: GUESS (medium)
        long long result = index;
        if (index != 0xFFFFFFFFu) {
            result = (long long)this->objectArray.data;
            ((char**)result)[(unsigned long long)index] = (char*)object;
            if (object)
                _InterlockedIncrement((volatile long*)&object->_refCount);  // addref the stored object
        }
        if (this->appendLightState) {
            void* slotObj = ((Struct_140ff5bf0_object*)object)->shaderProperty;  // src: GUESS (low)
            return ((long long (*)(void*, int))(*(const BSShaderProperty_vtbl**)slotObj)->SetLightState)(slotObj, *(int*)&this->appendLightState);  // class: GUESS (confidence: medium) (read, not recorded)
        }
        return result;
    } catch (...) {
        throw;
    }
}

// sub_140ff6f10  name: BSGeometryListCullingProcess::AppendVirtual  // src: FO4_PDB (?AppendVirtual@BSGeometryListCullingProcess@@UEAAXAEAVBSGeometry@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.4, gap 8.8)
// Adds a point to a curve of cubic pieces and makes the first control point of the next piece, mirrored or copied.
void BSGeometryListCullingProcess::AppendVirtual_140ff6f10(const clib::NiPoint3* point__p) {
    SKD_FN(140ff6f10);
    Curve* self = (Curve*)this;
    const NiPoint3* point = (const NiPoint3*)point__p;
    clib::BSTArray<NiPoint3>& points = self->points;
    const unsigned kind = self->kind;
    BSTArray12_Insert(&points, point);
    if (kind != kSmooth && kind != kRepeated)
        return;
    const unsigned count = points.size;
    if (count % kPointsPerPiece != 0)
        return;
    BSTArray12_Insert(&points, point);
    NiPoint3 control = points.items[count - 2];
    if (kind == kSmooth) {
        const NiPoint3 end = points.items[count - 1];
        control = {end.x - (control.x - end.x), end.y - (control.y - end.y), end.z - (control.z - end.z)};
    }
    bstarray::PushBack(points, control);
}
