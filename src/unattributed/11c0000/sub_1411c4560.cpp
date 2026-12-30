// name: `anonymous namespace'::ForEachEdgeWithinRadius<bool __cdecl(BSNavmesh *,unsigned short,int,BSNavmeshTriangle const &,unsigned char)>  // src: FO4_PDB (??$ForEachEdgeWithinRadius@$$A6A_NPEAVBSNavmesh@@GHAEBUBSNavmeshTriangle@@E@Z@?A0xb07dcb94@@YA_NA6A_NPEAVBSNavmesh@@GHAEBUBSNavmeshTriangle@@E@ZAEBV?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@AEBVNiPoint3@@MEAEAUEdgeFoundVisitor@BSPathing@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 14.9, 9.3 above the next one)
// sub_1411c4560: TLS-tagged scrap-array walk calling a1 filter and vtable[1] callback per (index, j) pair; returns final bool.
#include "types/BSPathing__EdgeFoundVisitor.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1411c4560_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c4560_unk28_el {
    unsigned char triangle[0x10];  // 00  src: GUESS (medium)
};
}

// Opaque_1411c4560_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411c4560_entry;

namespace {
// Struct_1411c4560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4560_self {
    unsigned char _pad_0[0x28];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c4560_self) == 0x30, "Struct_1411c4560_self layout");
}

namespace {
// Struct_1411c4560_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c4560_tls {
    unsigned char _pad_0[0x768];
    unsigned int memoryContext;  // 768  src: GUESS (medium)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_1411c4560_tls) == 0x770, "Struct_1411c4560_tls layout");
}

struct ScrapArray {
    unsigned long long pad;
    unsigned short* data;
    unsigned count;
    unsigned pad2;
    unsigned size[4];  // +0x18: the scrap array's size block (retail rsp0-0x68 = vs+0x18; sub_1411e7580 grows it)
};
static_assert(sizeof(ScrapArray) == 0x28, "retail object (room 0x40)");

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSNavmeshGrid_GetTriangleDataForAABB_AtOffset_0xa0(char* a);  // 1411e7580
extern "C" int DAT_14369a278;

extern "C" bool sub_1411c4560(unsigned char (*filter /* src: GUESS (medium) */)(char*, unsigned short, int, char*),
                              void** refHandle /* src: GUESS (medium) */,
                              float* pos /* src: GUESS (medium) */,
                              float radius /* src: GUESS (medium) */,
                              BSPathing__EdgeFoundVisitor* visitor /* src: GUESS (medium) */) {
    // per-thread state block; field 0x768 is a flag saved and restored around the walk
    Struct_1411c4560_tls* tls = (Struct_1411c4560_tls*)*(char**)((char*)__readgsqword(0x58) + (unsigned)g_tls_index * 8);  // src: GUESS (medium)
    unsigned saved = tls->memoryContext;  // src: GUESS (medium)
    tls->memoryContext = 0x4B;
    float halfExtent = radius * 1.4142135f;  // src: GUESS (medium)
    Struct_1411c4560_self* self = (Struct_1411c4560_self*)*refHandle;  // src: GUESS (medium)
    ScrapArray vs;  // src: GUESS (medium)
    vs.pad = 0;
    vs.data = 0;
    vs.count = 0;
    vs.pad2 = 0;
    unsigned(&sizeBlock)[4] = vs.size;  // src: GUESS (medium)
    BSTArrayBase_ctor(sizeBlock);
    float posZ = pos[2];  // src: GUESS (medium)
    float posY = pos[1];  // src: GUESS (medium)
    float posX = pos[0];  // src: GUESS (medium)
    float boxMin[3], boxMax[3];  // src: GUESS (medium)
    boxMax[0] = posX + halfExtent;
    boxMax[1] = posY + halfExtent;
    boxMax[2] = posZ;
    boxMin[0] = posX - halfExtent;
    boxMin[1] = posY - halfExtent;
    boxMin[2] = posZ;
    ((void (*)(char*, float*, float*, ScrapArray*))BSNavmeshGrid_GetTriangleDataForAABB_AtOffset_0xa0)((char*)self, boxMin, boxMax, &vs);
    unsigned sizeCount = sizeBlock[0];  // src: GUESS (medium)
    bool keepGoing = true;  // src: GUESS (medium)
    for (unsigned i = 0; i < sizeCount; ++i) {  // src: GUESS (medium)
        if (!keepGoing)
            break;
        unsigned short scrapIndex = vs.data[i];  // src: GUESS (medium)
        Opaque_1411c4560_entry* entry = (Opaque_1411c4560_entry*)&((Struct_1411c4560_unk28_el*)self->triangles)[(unsigned)scrapIndex];  // src: GUESS (medium)
        keepGoing = entry != 0;
        if (entry) {
            for (int j = 0; j < 3; ++j) {  // src: GUESS (medium)
                if (!keepGoing)
                    break;
                if (filter((char*)self, i, j, (char*)entry))
                    keepGoing = ((int (*)(void*, void*, unsigned short, int))(*(BSPathing__EdgeFoundVisitor_vtbl**)visitor)->operator__)(visitor, self, scrapIndex, j) == 1;
            }
        }
    }
    if (vs.data) {
        BSScrapArrayAllocator_Deallocate(&vs);
        sizeBlock[0] = 0;
        BSTArrayBase_dtor_e0ca0(sizeBlock);
    }
    tls->memoryContext = saved;
    return keepGoing;  // src: GUESS (low)
}
