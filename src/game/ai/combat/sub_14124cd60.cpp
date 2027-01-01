// name: ExpandTriangleRegionNeighbors  // src: GUESS (confidence: low) (gathers unlisted neighbour triangles into a 0xc-byte record array, marks them with flag 0x100, grows)
// sub_14124cd60: for every triangle listed in a1+0x50 (u16 array at +0x30, count at +0x40) clears its 0x100 flag, then for each of
// its three neighbour links (u16 at tri+6/+8/+0xa, skipped when the matching bit 1/2/4 of the flags dword at tri+0xc is set or the
// link is 0xffff or >= the triangle count at mesh+0x38) that is neither in the list nor already in the output array a2
// (0xc-byte records, u16 id at +0) appends a new record for the neighbour: id, its flag bits as bytes (+2/+3/+4) and its links
// (u16 +6/+8/+0xa), and sets the 0x100 flag on the neighbour.
#include "types/BSNavmeshObstacleUndoData.h"
#include "types/Struct_140cdca30.h"
#include "types/Struct_14124cc60.h"
#include "types/BSNavmesh.h"
#include "types/BSNavmeshObstacleCutter.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_14124cd60_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124cd60_data_el {
    unsigned char triangle[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14124cd60_data_el) == 0x10, "Struct_14124cd60_data_el layout");
}

namespace {
// Struct_14124cd60_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14124cd60_unk00_el {
    unsigned short triangleIndex;               // 00  src: GUESS (medium)
    unsigned char hasLinkFirst;                // 02  src: GUESS (medium)
    unsigned char hasLinkSecond;                // 03  src: GUESS (medium)
    unsigned char hasLinkThird;                // 04  src: GUESS (medium)
    unsigned char _pad_5[0x1];
    unsigned short linkFirst;               // 06  src: GUESS (medium)
    unsigned short linkSecond;               // 08  src: GUESS (medium)
    unsigned short linkThird;               // 0A  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124cd60_unk00_el) == 0xC, "Struct_14124cd60_unk00_el layout");
}

namespace {
// Struct_14124cd60_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124cd60_rec {
    unsigned short triangleIndex;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_14124cd60_rec) == 0x8, "Struct_14124cd60_rec layout");
}

namespace {
// Struct_14124cd60_tri: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14124cd60_tri {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x6];           // 06  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int flags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14124cd60_tri) == 0x10, "Struct_14124cd60_tri layout");
}
extern "C" bool BSTArrayHeapAllocator_Reallocate(void** arr, unsigned want, unsigned front, unsigned gap, unsigned tail, unsigned elemSz);  // 140ce0d50
extern "C" bool BSTArrayHeapAllocator_Allocate(void** arr, unsigned want, int elemSize);  // 140ce0cd0

extern "C" void sub_14124cd60(BSNavmeshObstacleCutter* self /* src: GUESS (medium) */, Struct_140cdca30* out /* src: GUESS (medium) */) {
    for (unsigned i = 0; i < ((BSNavmeshObstacleUndoData*)self->undoData)->touchedTriangles.size; ++i) {  // src: GUESS (high) loop index over triangle list
        BSNavmeshObstacleUndoData* list = (BSNavmeshObstacleUndoData*)self->undoData;  // src: GUESS (medium) triangle id list
        Struct_14124cd60_tri* tri = (Struct_14124cd60_tri*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)self->navmesh)->triangles.data))[((unsigned short*)list->touchedTriangles.data)[i]];  // src: GUESS (medium) current triangle record
        tri->flags &= 0xfffffeffu;  // clear the visited flag before expanding
        unsigned short* link = (unsigned short*)&tri->edgeLinks;  // src: GUESS (medium) first neighbour link
        unsigned mask = 1;  // src: GUESS (high) flag bit for the current link
        for (int k = 0; k < 3; ++k, ++link, mask = _rotl(mask, 1)) {  // src: GUESS (high) three neighbour links
            if (tri->flags & mask)
                continue;
            unsigned short nb = *link;  // src: GUESS (medium) neighbour triangle id
            if (nb == 0xffff)
                continue;
            BSNavmesh* mesh = (BSNavmesh*)*(char**)&self->navmesh;  // src: GUESS (medium) mesh owning the triangles
            if ((unsigned)nb >= mesh->triangles.size)
                continue;
            BSNavmeshObstacleUndoData* list2 = (BSNavmeshObstacleUndoData*)self->undoData;  // src: GUESS (low) same triangle list as above
            clib::BSNavmeshTriangle* nbTri = (clib::BSNavmeshTriangle*)((Struct_14124cd60_data_el*)mesh->triangles.data)[nb].triangle;  // src: GUESS (medium) neighbour triangle record
            bool found = false;  // src: GUESS (high) membership result
            unsigned cnt = list2->touchedTriangles.size;  // src: GUESS (medium) list length
            for (unsigned j = 0; j < cnt; ++j) {  // src: GUESS (high) search loop index
                if (((unsigned short*)list2->touchedTriangles.data)[j] == nb) {
                    found = true;
                    break;
                }
            }
            if (found)
                continue;
            unsigned n = out->unk10;  // src: GUESS (medium) current output record count
            for (unsigned j = 0; j < n; ++j) {
                if (((Struct_14124cd60_unk00_el*)out->entries)[j].triangleIndex == nb) {
                    found = true;
                    break;
                }
            }
            if (found)
                continue;
            unsigned want = n + 1;  // src: GUESS (medium) requested output count
            bool ok;  // src: GUESS (medium) grow succeeded
            if (want == 0 || want == n || want <= out->unk08)
                ok = true;
            else if (out->unk08 != 0)
                ok = BSTArrayHeapAllocator_Reallocate((void**)out, want, n, 0, 0, 0xc);
            else
                ok = BSTArrayHeapAllocator_Allocate((void**)out, want, 0xc);
            if (ok)
                out->unk10 = want;
            Struct_14124cd60_rec* rec = (Struct_14124cd60_rec*)(&((Struct_14124cd60_unk00_el*)out->entries)[n].triangleIndex);  // src: GUESS (medium) new output record
            rec->triangleIndex = nb;
            *(unsigned*)&(*(unsigned char*)&nbTri->triangleFlags) |= 0x100;  // mark neighbour as queued
            ((Struct_14124cd60_unk00_el*)out->entries)[n].hasLinkFirst = ((*(unsigned char*)&nbTri->triangleFlags) & 1) != 0;
            ((Struct_14124cd60_unk00_el*)out->entries)[n].linkFirst = nbTri->triangles[0];
            ((Struct_14124cd60_unk00_el*)out->entries)[n].hasLinkSecond = ((*(unsigned char*)&nbTri->triangleFlags) & 2) != 0;
            ((Struct_14124cd60_unk00_el*)out->entries)[n].linkSecond = nbTri->triangles[1];
            ((Struct_14124cd60_unk00_el*)out->entries)[n].hasLinkThird = ((*(unsigned char*)&nbTri->triangleFlags) & 4) != 0;
            ((Struct_14124cd60_unk00_el*)out->entries)[n].linkThird = nbTri->triangles[2];
        }
    }
}
