// Pathing__AddAvoidNodesForActorFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing__AddAvoidNodesForActorFunctor.h
#include "types/Pathing__AddAvoidNodesForActorFunctor.h"
#include "types/IMovementState.h"
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404db970_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404db970_arr_el {
    unsigned char avoidNode[0x24];  // 00  src: GUESS (low)
};
}
namespace {
// Struct_1404db970_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404db970_node {
    unsigned char _pad_0[0xC0];
    char* movementState;  // C0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404db970_node) == 0xC8, "Struct_1404db970_node layout");
}
namespace {
// Struct_1404db970_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404db970_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404db970_arr) == 0x18, "Struct_1404db970_arr layout");
}
namespace {
// Struct_1404db970_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404db970_rec {
    int x;                          // 00  src: GUESS (medium)
    int y;                          // 04  src: GUESS (medium)
    int z;                          // 08  src: GUESS (medium)
    unsigned char unk0C[0x8];           // 0C
    int unk14;                          // 14
    float sphereRadius;                        // 18  src: GUESS (low)
    float radius;                        // 1C  src: GUESS (low)
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404db970_rec) == 0x28, "Struct_1404db970_rec layout");
}
namespace {
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
// BSTArrayBase::IAllocatorFunctor vtable
namespace {
// the functor retail builds: {0x1417e16e8, array}, reset to 0x1417e1408 when it goes out of scope. (HeapAllocFn from
// mem_ref_hold_crc_array_swap.h is an invented C++ class: its compiler vptr made the grow callee call empty methods.)
struct RetailHeapFn {
    void* vt;
    void* arr;
    explicit RetailHeapFn(void* a /* src: GUESS (low) */) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~RetailHeapFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void* in /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */);  // 14018ff80
namespace {
struct NodeRef {
    char* p;
    NodeRef() : p(0) {}
    ~NodeRef() {
        if (p) {
            char* b = p + 0x20;  // src: GUESS (low)
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)b)->_refCount) & 0x3ff) == 0) ((NiRefObject*)b)->DeleteThis();
        }
    }
};
}

// sub_1404db970  name: Pathing::AddAvoidNodesForActorFunctor::operator()  // src: FO4_PDB (??RAddAvoidNodesForActorFunctor@Pathing@@QEAA_NV?$BSPointerHandle@VActor@@V?$BSUntypedPointerHandle@$0BF@$04@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.3, gap 5.9)
// sub_1404db970 -- append a sphere record to a 0x24-byte-element array. Resolves `a2` to a referenced node
// (sub_14018ff80 -> out-pointer), and if it is not the cached node at self+0x18 and lies within
// (radius + self[0x24])^2 of the point at self[0..2], grows the array at self+0x10 (sub_140ce0a20 with an
// allocator functor) and stores {node pos xyz, 0, 0, radius + self[0x20], radius, 0}. Always returns 1.
char Pathing__AddAvoidNodesForActorFunctor::sub_1404db970(void* handle /* src: GUESS (medium) */) {
    SKD_FN(1404db970);
    NodeRef ref;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(handle, &ref.p);
    TESObjectREFR* node = (TESObjectREFR*)ref.p;  // src: GUESS (medium)
    if (node && (char*)node != (char*)this->thisActor) {
        float dz = this->thisActorLocation.z - node->data.location.z;  // src: GUESS (medium)
        float dy = this->thisActorLocation.y - node->data.location.y;  // src: GUESS (medium)
        float dx = this->thisActorLocation.x - node->data.location.x;  // src: GUESS (medium)
        float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
        float radius = ((IMovementState*)&((Struct_1404db970_node*)node)->movementState)->DoGetMovementRadius();  // src: GUESS (medium)
        float limit = radius + this->maxDistance;  // src: GUESS (medium)
        if (distSq < limit * limit) {
            float sphereRadius = radius + this->thisActorRadius;  // src: GUESS (medium)
            Struct_1404db970_arr* arr = (Struct_1404db970_arr*)this->outArray;  // src: GUESS (medium)
            unsigned slot;  // src: GUESS (medium)
            {
                RetailHeapFn f(((char*)arr));  // src: GUESS (low)
                slot = BSTArrayBase_AddUninitialized(&arr->count, &f, arr->capacity, 0x24);
            }
            if (slot != 0xffffffffu) {
                Struct_1404db970_rec* rec = (Struct_1404db970_rec*)&((Struct_1404db970_arr_el*)(*(char**)arr))[(unsigned long long)slot];  // src: GUESS (medium)
                rec->x = *(int*)&node->data.location.x;
                rec->y = *(int*)&node->data.location.y;
                rec->z = *(int*)&node->data.location.z;
                (*(long long*)&rec->unk0C) = 0;
                rec->unk14 = 0;
                rec->sphereRadius = sphereRadius;
                rec->radius = radius;
                rec->unk20 = 0;
            }
        }
    }
    return 1;
}
