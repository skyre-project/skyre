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
extern "C" Struct_1411297d0* hkpMoppDefaultSplitter_split(hkpMoppDefaultSplitter* splitter, int z0, void* out, int z1, int z2);  // 1411298a0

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

// Sets up splitter context: free-list builds over two pools, vtable hooks on a4, TLS-backed scratch.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141129570(hkpMoppDefaultSplitter* splitter /* src: GUESS (medium) */, void* a2, void* a3, void** a4, Struct_1411298a0* a5, Struct_141129570_a6* object /* src: GUESS (low) */) {
    splitter->unk10 = a5;
    splitter->unk50 = a2;
    splitter->unk40 = a3;
    splitter->unk48 = a4;

    unsigned numPrimitives = (*(unsigned (**)(void*))(*(char**)a2 + 0x20))(a2);
    int unk04 = a5->unk04;
    Frame f;
    f.v22 = numPrimitives;
    f.v23 = unk04;
    f.v21 = object->unk00;
    int shiftedCount = numPrimitives;
    splitter->unk70 = 0;
    if (numPrimitives) {
        unsigned cnt = 0;
        do {
            cnt = cnt + 1;
            shiftedCount >>= 1;
        } while (shiftedCount);
        splitter->unk70 = cnt;
    }
    int nodeCount = 0x1000;
    if (!((Struct_141129570_unk10*)splitter->unk10)->unk14)
        nodeCount = unk04 + (int)numPrimitives;

    splitter->unk20 = 0;
    splitter->unk28 = 0;
    char* p = (char*)object->unk08;
    unsigned count = 0;
    if (nodeCount > 0) {
        count = nodeCount;
        do {
            *(void**)p = splitter->unk20;
            ++splitter->unk28;
            splitter->unk20 = p;
            p += 0x98;
            --count;
        } while (count);
    }

    splitter->unk30 = 0;
    splitter->unk38 = 0;
    char* q = (char*)object->unk10;
    if (nodeCount > 0) {
        count = nodeCount;
        do {
            *(void**)q = splitter->unk30;
            ++splitter->unk38;
            splitter->unk30 = q;
            q += 0x70;
            --count;
        } while (count);
    }

    splitter->unk60 = (*(int (**)(void*, unsigned, unsigned))((char*)*a4 + 0x18))(a4, count, numPrimitives);
    splitter->unk68 = (*(void* (**)(void*))((char*)*a4 + 0x20))(a4);

    int numSplitCosts = ((Struct_141129570_unk10*)splitter->unk10)->unk08 + 2;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    f.v25 = hkMemoryRouter_easyAlloc((void**)Value->heap, 8 * numSplitCosts);
    f.v24[1] = numSplitCosts;
    splitter->unk18 = &f.v24;
    f.v24[0] = 0;
    f.v26 = 0;

    Struct_1411297d0* result = hkpMoppDefaultSplitter_split(splitter, 0, &f.v21, 0, 0);
    (*(void (**)(void*, void*, void*, unsigned))((char*)*a4 + 0x28))(a4, result, splitter, 2 * nodeCount);

    splitter->unk18 = 0;
    splitter->unk68 = 0;
    splitter->unk60 = 0;
    void* text = f.v25;
    hkMemoryRouter* Value2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator_SizedHeaderFree(Value2->heap, text);
    return result;
}
