// name: BSTArray<BSVirtualPathingNode,BSTSmallArrayHeapAllocator<112> >::Add<NiPoint3,BSNavmeshInfo const *>  // src: FO4_PDB (??$Add@VNiPoint3@@PEBVBSNavmeshInfo@@@?$BSTArray@VBSVirtualPathingNode@@V?$BSTSmallArrayHeapAllocator@$0HA@@@@@QEAAIVNiPoint3@@PEBVBSNavmeshInfo@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 19.3, 19.3 above the next one)
// sub_1404fae40: BSTArray (small-heap alloc, 0x38-byte elems) emplace of a float3 record; returns index or -1.
#include "types/Struct_141204a20.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404fae40_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404fae40_a0_el {
    unsigned char unk00[0x38];  // 00
};
}
struct HandleRefRecord;
struct NiPoint3;

// Opaque_1404fae40_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404fae40_ctx;

namespace {
// Struct_1404fae40_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404fae40_list {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
    unsigned char _pad_10[0x68];
    unsigned char unk78[0x1];  // 78 only its address is used: extent unknown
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
    Struct_1404fae40_list* list = (Struct_1404fae40_list*)&rec->unk08;  // src: GUESS (medium) BSTArray header at +8
    unsigned index;  // src: GUESS (medium)
    {
        Functor f(((char*)list));  // src: GUESS (low) scoped guard around the reserve call
        index = BSTArrayBase_AddUninitialized(&list->unk78, &f, list->unk00 & 0x7FFFFFFFu, 0x38);  // src: GUESS (low)
    }
    if (index != 0xFFFFFFFFu) {
        float vec[3];  // src: GUESS (medium)
        vec[0] = x;
        vec[1] = y;
        vec[2] = z;
        char* elems;  // src: GUESS (medium) element buffer, inline or heap
        if ((int)list->unk00 >= 0)
            elems = (char*)list->unk08;
        else
            elems = (char*)&list->unk08;  // src: GUESS (low)
        BSVirtualPathingNode_ctor_03960((char*)&((Struct_1404fae40_a0_el*)elems)[index], (const NiPoint3*)vec, ctx);  // src: GUESS (low)
    }
    return index;  // src: GUESS (low)
}
