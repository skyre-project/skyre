// MultiBoundMarkerData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MultiBoundMarkerData.h
#include "types/TESFile.h"
#include "types/_nested.h"
#include <intrin.h>
#include "types/MultiBoundMarkerData.h"
#include "types/BSHandleRefObject.h"
#include "types/TESObjectREFR.h"
#include "mem_tag_ref_assign_new_base.h"
#include "skd_ints.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" long long DAT_1431df240, DAT_1431df250;
extern "C" char ClipSegmentToRect(void*, void*, void*, void*);  // 140fccc30
extern "C" char vtbl_1417ed7a0[];
extern "C" float DAT_142077640;
extern "C" float DAT_142077644;
extern "C" float DAT_142077648;

// sub_140190c30  name: MultiBoundMarkerData::Load  // src: LE_MAP (?Load@MultiBoundMarkerData@@QAE_NPAVTESFile@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
char MultiBoundMarkerData::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140190c30);
    MultiBoundMarkerData* self = this;
    // Reject a null file or a subrecord whose type is not 'XMBO' (0x4F424D58).
    if (!apFile || (unsigned)apFile->GetCurrentSubRecordType() != 0x4F424D58) return 0;
    apFile->ReadData(&self->halfExtents, 0xC);
    // Big-endian files store the three dwords byte-swapped.
    if (apFile->isBigEndian) {
        *(unsigned int*)&self->halfExtents.x = _byteswap_ulong(*(unsigned*)&self->halfExtents.x);
        *(unsigned int*)&self->halfExtents.y = _byteswap_ulong(*(unsigned*)&self->halfExtents.y);
        *(unsigned int*)&self->halfExtents.z = _byteswap_ulong(*(unsigned*)&self->halfExtents.z);
    }
    return 1;
}

// sub_140191750  name: MultiBoundMarkerData::~MultiBoundMarkerData  // src: COMMONLIB (vtable slot 0x0: ~MultiBoundMarkerData() override)
MultiBoundMarkerData* MultiBoundMarkerData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140191750);
    *((void**)this) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}

// sub_1401912a0  name: MultiBoundMarkerData::MultiBoundIntersectsCell  // src: FO4_PDB (?MultiBoundIntersectsCell@MultiBoundMarkerData@@SA_NV?$BSPointerHandle@VTESObjectREFR@@V?$BSUntypedPointerHandle@$0BF@$04@@@@HH@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401912a0 -- for a decal-type ref, build the 8 world-space corners of its oriented box
// from the ref transform (sub_1402eedd0) and extents, then test the 12 box edges (a 16-byte
// edge-index table) against a cell rectangle (cellX/cellY scaled by 0x1000) via
// sub_140fccc30; return 1 on the first hit. Releases the resolved ref before returning.
// static
unsigned long long MultiBoundMarkerData::MultiBoundIntersectsCell(long long handle /* src: GUESS (medium) */, int cellX /* src: GUESS (medium) */, int cellY /* src: GUESS (medium) */) {
    SKD_FN(1401912a0);
    TESObjectREFR* hv = 0;  // src: GUESS (medium) resolved handle value
    BSPointerHandleManagerInterface_GetSmartPointer((void*)handle, &hv);
    TESObjectREFR* ref = hv;  // src: GUESS (medium) resolved reference
    u64 result = 0;  // src: GUESS (medium) return flag, 1 on first edge hit

    if (ref != nullptr &&
        ((long long)ref->data.objectReference == pBoundMarker ||
         (long long)ref->data.objectReference == pRoomMarker)) {
        int cellRect[4];  // src: GUESS (medium) cell rectangle, x/y ranges in world units
        cellRect[0] = cellX * 0x1000;
        cellRect[2] = cellRect[0] + 0x1000;
        cellRect[3] = cellY * 0x1000;
        cellRect[1] = cellRect[3] + 0x1000;

        float* extents = ref->GetMultiBoundHalfExtent();  // src: GUESS (medium) half-extents of the box
        float x = extents[0];  // src: GUESS (low) box half-extent X
        float y = extents[1];  // src: GUESS (low) box half-extent Y
        float z = extents[2];  // src: GUESS (low) box half-extent Z
        float px = ref->data.location.x;  // src: GUESS (low) ref position X
        float py = ref->data.location.y;  // src: GUESS (low) ref position Y
        float pz = ref->data.location.z;  // src: GUESS (low) ref position Z

        float b[9];  // src: GUESS (medium) ref rotation matrix, scaled by extents
        ref->GetOrientation((clib::NiMatrix3*)b);
        b[1] = y * b[1];
        b[4] = y * b[4];
        y = y * b[7];
        b[2] = z * b[2];
        b[5] = z * b[5];
        z = z * b[8];
        float baseZ = x * b[6] + pz;  // src: GUESS (low) axis offset term
        float baseY = x * b[3] + py;  // src: GUESS (low) axis offset term
        float baseX = x * b[0] + px;  // src: GUESS (low) axis offset term

        float c[24];  // src: GUESS (medium) 8 box corners, xyz each
        float u = y + baseZ;  // src: GUESS (low) corner intermediate
        float v = b[4] + baseY;  // src: GUESS (low) corner intermediate
        float w = baseX + b[1];  // src: GUESS (low) corner intermediate
        c[0] = w + b[2];
        c[1] = b[5] + v;
        c[2] = z + u;
        c[3] = w - b[2];
        c[4] = v - b[5];
        c[5] = u - z;
        u = u - y;
        v = v - b[4];
        w = w - b[1];
        c[6] = w + b[2];
        c[7] = b[5] + v;
        c[8] = z + u;
        c[9] = w - b[2];
        c[10] = v - b[5];
        c[11] = u - z;
        pz = pz - x * b[6];
        py = py - x * b[3];
        px = px - x * b[0];
        v = pz + y;
        w = py + b[4];
        x = b[1] + px;
        c[12] = b[2] + x;
        c[13] = w + b[5];
        c[14] = v + z;
        c[15] = x - b[2];
        c[16] = w - b[5];
        c[17] = v - z;
        pz = pz - y;
        py = py - b[4];
        px = px - b[1];
        c[18] = b[2] + px;
        c[19] = py + b[5];
        c[20] = pz + z;
        c[21] = px - b[2];
        c[22] = py - b[5];
        c[23] = pz - z;

        signed char edgeTable[32];  // src: GUESS (high) box edge index table, 4 per group
        edgeTable[0] = 0;
        edgeTable[1] = 1;
        edgeTable[2] = 2;
        edgeTable[3] = 4;
        edgeTable[4] = 3;
        edgeTable[5] = 1;
        edgeTable[6] = 2;
        edgeTable[7] = 7;
        edgeTable[8] = 5;
        edgeTable[9] = 1;
        edgeTable[10] = 4;
        edgeTable[11] = 7;
        edgeTable[12] = 6;
        edgeTable[13] = 2;
        edgeTable[14] = 4;
        edgeTable[15] = 7;
        for (int index = 0x10; index < 0x20; ++index) edgeTable[index] = 0;  // src: GUESS (low) loop index zeroing unused tail

        char acc[16] = {0};  // src: GUESS (low) scratch output for the segment test
        float corner0[3];  // src: GUESS (medium) first edge endpoint
        float corner1[3];  // src: GUESS (medium) second edge endpoint
        s64 e = 0;  // src: GUESS (medium) outer group index
        signed char* p = edgeTable;  // src: GUESS (medium) cursor into edge table
        do {
            unsigned fromCorner = (unsigned)(int)p[0];  // src: GUESS (medium) first corner index
            corner0[0] = c[fromCorner * 3];
            corner0[1] = c[fromCorner * 3 + 1];
            corner0[2] = c[fromCorner * 3 + 2];
            s64 k = 1;  // src: GUESS (medium) inner edge index
            do {
                unsigned toCorner = (unsigned)(int)p[k];  // src: GUESS (medium) second corner index
                corner1[0] = c[toCorner * 3];
                corner1[1] = c[toCorner * 3 + 1];
                corner1[2] = c[toCorner * 3 + 2];
                if (ClipSegmentToRect(cellRect, corner0, corner1, acc) != 0) {
                    result = 1;
                    goto done;
                }
                ++k;
            } while (k < 4);
            ++e;
            p += 4;
        } while (e < 4);
    }

done:
    if (ref != nullptr) {
        long prevCount = _InterlockedExchangeAdd((long*)&ref->_refCount, -1);  // src: GUESS (medium) refcount before decrement
        if (((prevCount - 1) & 0x3ff) == 0) {
            BSHandleRefObject* base = (BSHandleRefObject*)((long long)ref + 0x20);  // src: GUESS (medium) embedded handle object
            base->DeleteThis();
        }
    }
    return result;
}

// sub_140191710  name: MultiBoundMarkerData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: bool IsNotEqual(const BSExtraData* a_rhs) const override)
// Compares three float fields at +0x10..+0x18 for inequality.
bool MultiBoundMarkerData::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(140191710);
    return ((const float*)rhs)[4] != ((const float*)this)[4] || ((const float*)rhs)[5] != ((const float*)this)[5] || ((const float*)rhs)[6] != ((const float*)this)[6];
}

// sub_140190be0  name: MultiBoundMarkerData::MultiBoundMarkerData  // src: FO4_PDB (MultiBoundMarkerData::MultiBoundMarkerData, confidence: high; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.75; callees same 0, other 0)
// sub_140190be0 -- MultiBoundMarkerData ctor: vptr, +8 = 0, +0x10..0x18 = default float triple at 0x142077640.
MultiBoundMarkerData* MultiBoundMarkerData::Construct_140190be0() {
    SKD_FN(140190be0);
    *(long long*)&this->halfExtents.x = 0;
    *(int*)&this->halfExtents.z = 0;
    *(void**)this = vtbl_1417ed7a0;
    this->next = 0;
    this->halfExtents.x = MultiBoundMarkerData_DefHalfExtents;
    this->halfExtents.y = g_MultiBoundMarkerData_ctor_float;
    this->halfExtents.z = g_MultiBoundMarkerData_ctor_float_2;
    return this;
}
