// name: hkxMesh::appendGeometry  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void hkxMesh::appendGeometry(hkGeometry &,hkArray<hkxMaterial *,hkContainerHeapAllocator> *)const)
// sub_140ca4370: merge child geometry buffers and deduplicate +0x28 objects
#include "types/hkGeometry.h"
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "types/_nested.h"
#include "types/hkGeometry__Triangle.h"
#include "global_names.h"  // global names

namespace {
// Struct_140ca4370_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ca4370_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ca4370_DAT_1420bce08) == 0x28, "Struct_140ca4370_DAT_1420bce08 layout");
}

namespace {
// Struct_140ca4370_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ca4370_a2 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140ca4370_a2) == 0x20, "Struct_140ca4370_a2 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct Triplet {
    int a;
    int b;
    int c;
    int d;
};

struct MeshBuffers {
    void* vData;
    int vSize;
    int vCap;
    Triplet* iData;
    int iSize;
    int iCap;
};

struct ChildItem {
    char pad00[0x28];
    void* obj28;
};

struct ParentContainer {
    char pad00[0x10];
    ChildItem** items;
    int numItems;
};
}

extern "C" void* DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void hkxMeshSection_appendGeometry(ChildItem* item, MeshBuffers* outBufs, unsigned int idx);  // 140cc7750
extern "C" __int64 hkArrayBase_hkVector4f_insertAt(int self, hkMemoryAllocator* alloc, int index, clib::hkVector4f* src, int numElems);  // 140c3c200
extern "C" long long hkArrayBase_hkGeometry_Triangle_insertAt(int self, hkMemoryAllocator* alloc, int index, hkGeometry__Triangle* geometryTriangle, int numElems);  // 140ca46e0

extern "C" void sub_140ca4370(ParentContainer* container /* src: GUESS (low) */, hkGeometry* geometryInOut /* name src: FO4_PDB */, ArrData* materialsInOut /* name src: FO4_PDB */) {
    unsigned int idx = 0xFFFFFFFF;
    int i = 0;
    if (container->numItems > 0) {
        int64_t offset = 0;
        do {
            int baseVertex = geometryInOut->vertices.size;
            if (materialsInOut) {
                idx = 0;
                int64_t count = materialsInOut->size;
                void* target = (*(ChildItem**)((char*)container->items + offset))->obj28;
                int64_t j = 0;
                if ((int)count > 0) {
                    void** ptr = (void**)materialsInOut->data;
                    while (*ptr != target) {
                        ++idx;
                        ++j;
                        ++ptr;
                        if (j >= count) {
                            idx = 0xFFFFFFFF;
                            break;
                        }
                    }
                } else {
                    idx = 0xFFFFFFFF;
                }
                if (idx == 0xFFFFFFFF) {
                    idx = materialsInOut->size;
                    if ((int)count == (materialsInOut->capAndFlags & 0x3FFFFFFF)) {
                        hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, materialsInOut, 8);
                    }
                    ((void**)materialsInOut->data)[materialsInOut->size++] = target;
                }
            }

            MeshBuffers bufs;
            bufs.vData = nullptr;
            bufs.vSize = 0;
            bufs.vCap = 0x80000000;
            bufs.iData = nullptr;
            bufs.iSize = 0;
            bufs.iCap = 0x80000000;

            ChildItem* item = *(ChildItem**)((char*)container->items + offset);
            hkxMeshSection_appendGeometry(item, &bufs, idx);

            for (int k = 0; k < bufs.iSize; ++k) {
                bufs.iData[k].a += baseVertex;
                bufs.iData[k].b += baseVertex;
                bufs.iData[k].c += baseVertex;
            }

            ((void(__fastcall*)(void*, void*, int, void*, int))hkArrayBase_hkVector4f_insertAt)(
                geometryInOut, &hkContainerHeapAllocator_s_alloc, baseVertex, bufs.vData, bufs.vSize);
            ((void(__fastcall*)(void*, void*, int, void*, int))hkArrayBase_hkGeometry_Triangle_insertAt)(
                &geometryInOut->triangles, &hkContainerHeapAllocator_s_alloc, geometryInOut->triangles.size, bufs.iData, bufs.iSize);

            int iCap = bufs.iCap;
            bufs.iSize = 0;
            if (iCap >= 0) {
                (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_140ca4370_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc, bufs.iData, (iCap & 0x3FFFFFFF) << 4);
            }
            bufs.iData = nullptr;
            bufs.iCap = 0x80000000;

            int vCap = bufs.vCap;
            bufs.vSize = 0;
            if (vCap >= 0) {
                (*(void(__fastcall**)(void*, void*, unsigned int))((Struct_140ca4370_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc, bufs.vData, (vCap & 0x3FFFFFFF) << 4);
            }

            ++i;
            offset += 8;
        } while (i < container->numItems);
    }
}
