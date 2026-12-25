// name: hkpMoppDefaultSplitter::buildTree  // src: LE_MAP (?buildTree@hkpMoppDefaultSplitter@@UAEPAVhkpMoppTreeNode@@PAVhkpMoppMediator@@PAVhkpMoppCostFunction@@PAVhkpMoppAssembler@@ABUhkpMoppSplitParams@hkpMoppSplitter@@AAUhkpMoppScratchArea@7@@Z, matched by vtable slot 0x5 of hkpMoppDefaultSplitter; was: hkpMoppDefaultSplitter::buildTree (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryRouter.h"
#include "types/hkpMoppDefaultSplitter.h"
#include "types/Struct_1411298a0.h"
#include <windows.h>
#include <stdint.h>
#include "types/Struct_1411297d0.h"
#include "global_names.h"  // global names

namespace {
// Struct_141129570_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141129570_unk10 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x8];
    unsigned char unk14;  // 14
    unsigned char _pad_15[0x3];
};
static_assert(sizeof(Struct_141129570_unk10) == 0x18, "Struct_141129570_unk10 layout");
}

namespace {
// Struct_141129570_a6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141129570_a6 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
};
static_assert(sizeof(Struct_141129570_a6) == 0x18, "Struct_141129570_a6 layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);  // 140aa3a10
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* alloc, void* p);  // 140aa3a70
extern "C" Struct_1411297d0* hkpMoppDefaultSplitter_split(hkpMoppDefaultSplitter* a1, int z0, void* out, int z1, int z2);  // 1411298a0

namespace {
struct Frame {
    void* v21;
    unsigned v22;
    int v23;
    unsigned v24[2];
    void* v25;
    void* v26;
};
}

// Sets up a1 context: free-list builds over two pools, vtable hooks on a4, TLS-backed scratch.
extern "C" void* sub_141129570(hkpMoppDefaultSplitter* a1, void* a2, void* a3, void** a4, Struct_1411298a0* a5, Struct_141129570_a6* object /* src: GUESS (low) */) {
    a1->unk10 = a5;
    a1->unk50 = a2;
    a1->unk40 = a3;
    a1->unk48 = a4;

    unsigned numPrimitives = (*(unsigned (**)(void*))(*(char**)a2 + 0x20))(a2);
    int unk04 = a5->unk04;
    Frame f;
    f.v22 = numPrimitives;
    f.v23 = unk04;
    f.v21 = object->unk00;
    int shiftedCount = numPrimitives;
    a1->unk70 = 0;
    if (numPrimitives) {
        unsigned cnt = 0;
        do {
            cnt = cnt + 1;
            shiftedCount >>= 1;
        } while (shiftedCount);
        a1->unk70 = cnt;
    }
    int nodeCount = 0x1000;
    if (!((Struct_141129570_unk10*)a1->unk10)->unk14)
        nodeCount = unk04 + (int)numPrimitives;

    a1->unk20 = 0;
    a1->unk28 = 0;
    char* p = (char*)object->unk08;
    unsigned count = 0;
    if (nodeCount > 0) {
        count = nodeCount;
        do {
            *(void**)p = a1->unk20;
            ++a1->unk28;
            a1->unk20 = p;
            p += 0x98;
            --count;
        } while (count);
    }

    a1->unk30 = 0;
    a1->unk38 = 0;
    char* q = (char*)object->unk10;
    if (nodeCount > 0) {
        count = nodeCount;
        do {
            *(void**)q = a1->unk30;
            ++a1->unk38;
            a1->unk30 = q;
            q += 0x70;
            --count;
        } while (count);
    }

    a1->unk60 = (*(int (**)(void*, unsigned, unsigned))((char*)*a4 + 0x18))(a4, count, numPrimitives);
    a1->unk68 = (*(void* (**)(void*))((char*)*a4 + 0x20))(a4);

    int numSplitCosts = ((Struct_141129570_unk10*)a1->unk10)->unk08 + 2;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    f.v25 = hkMemoryRouter_easyAlloc((void**)Value->heap, 8 * numSplitCosts);
    f.v24[1] = numSplitCosts;
    a1->unk18 = &f.v24;
    f.v24[0] = 0;
    f.v26 = 0;

    Struct_1411297d0* result = hkpMoppDefaultSplitter_split(a1, 0, &f.v21, 0, 0);
    (*(void (**)(void*, void*, void*, unsigned))((char*)*a4 + 0x28))(a4, result, a1, 2 * nodeCount);

    a1->unk18 = 0;
    a1->unk68 = 0;
    a1->unk60 = 0;
    void* v18 = f.v25;
    hkMemoryRouter* Value2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator_SizedHeaderFree(Value2->heap, v18);
    return result;
}
