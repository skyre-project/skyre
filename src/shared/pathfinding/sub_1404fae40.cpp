// name: BSPathingSolution::AddVirtualPathingNode  // src: LE_MAP (matched by reading the code, confidence: high: adds BSVirtualPathingNode from point and navmesh info to the solution's array; LE map)
// sub_1404fae40: BSTArray (small-heap alloc, 0x38-byte elems) emplace of a float3 record; returns index or -1.
#include "types/Struct_141204a20.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404fae40_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404fae40_a0_el {
    unsigned char virtualNode[0x38];  // 00  src: GUESS (medium)
};
}
struct HandleRefRecord;
struct NiPoint3;

// Opaque_1404fae40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404fae40_ctx;

namespace {
// Struct_1404fae40_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404fae40_list {
    unsigned int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* elems;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x68];
    unsigned char count[0x1];  // 78 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404fae40_list) == 0x80, "Struct_1404fae40_list layout");
}
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* tbl, void* alloc, unsigned int cap, unsigned int elem);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" HandleRefRecord* BSVirtualPathingNode_ctor_03960(void* elem, const NiPoint3* v, void* a3);  // 141203960: InitFromRecord
extern "C" char DAT_1418defb8[];
extern "C" char DAT_1417e1408[];

namespace {
struct Functor {
    void* vt;
    char* arr;
    Functor(char* arrPtr /* src: GUESS (low) */) : vt(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_112_vftable), arr(arrPtr) {}
    ~Functor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

extern "C" unsigned sub_1404fae40(Struct_141204a20* rec /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, Opaque_1404fae40_ctx* ctx /* src: GUESS (low) */) {
    float x = pos[0];  // src: GUESS (medium)
    float y = pos[1];  // src: GUESS (medium)
    float z = pos[2];  // src: GUESS (medium)
    Struct_1404fae40_list* list = (Struct_1404fae40_list*)&rec->virtualNodeCapacity;  // src: GUESS (medium) BSTArray header at +8
    unsigned index;  // src: GUESS (medium)
    {
        Functor f(((char*)list));  // src: GUESS (low) scoped guard around the reserve call
        index = BSTArrayBase_AddUninitialized(&list->count, &f, list->capacity & 0x7FFFFFFFu, 0x38);  // src: GUESS (low)
    }
    if (index != 0xFFFFFFFFu) {
        float vec[3];  // src: GUESS (medium)
        vec[0] = x;
        vec[1] = y;
        vec[2] = z;
        char* elems;  // src: GUESS (medium) element buffer, inline or heap
        if ((int)list->capacity >= 0)
            elems = (char*)list->elems;
        else
            elems = (char*)&list->elems;  // src: GUESS (low)
        BSVirtualPathingNode_ctor_03960((char*)&((Struct_1404fae40_a0_el*)elems)[index], (const NiPoint3*)vec, ctx);  // src: GUESS (low)
    }
    return index;  // src: GUESS (low)
}
