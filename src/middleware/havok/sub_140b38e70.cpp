// name: hkpMeshWeldingUtility::calcBitcodeForTriangleEdge  // src: LE_MAP (?calcBitcodeForTriangleEdge@hkpMeshWeldingUtility@@SA?AW4hkResult@@PBVhkpBvTreeShape@@PBVhkpTriangleShape@@IHW4WindingConsistency@1@AAF@Z, matched by unique string "Inconsistant triangle winding between at least t...")
// sub_140b38e70: hkpMeshWeldingUtility edge welding check and bitcode update
#include "types/hkError.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b38e70_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b38e70_a2 {
    unsigned char _pad_0[0x30];
    unsigned char vertices[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b38e70_a2) == 0x38, "Struct_140b38e70_a2 layout");
}

namespace {
// Struct_140b38e70_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b38e70_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b38e70_DAT_1420bce08) == 0x28, "Struct_140b38e70_DAT_1420bce08 layout");
}

namespace {
// Struct_140b38e70_shape: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b38e70_shape {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x14];
    unsigned char vertices[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b38e70_shape) == 0x38, "Struct_140b38e70_shape layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" uint16_t PackFiveBitSlot(uint16_t packedWord, int slotIndex, int fiveBitValue);  // 140b388b0
extern "C" unsigned int hkpMeshWeldingUtility_createSingularVertexArray(__m128* triangle0, __m128* triangle1, int edge, __m128* vertices, int* edgeOnTriangle1);  // 140b39120
extern "C" int hkpMeshWeldingUtility_calcEdgeAngleBitcode_39240(long long corners);  // 140b39240

extern "C" __m128 DAT_1419e7060;
extern "C" __m128 DAT_1419e7070;
extern "C" void* DAT_1420bce08;
extern "C" void* DAT_14325a898;

namespace {
struct InplaceArray128 {
    uint32_t* m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
    uint32_t m_storage[128];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int64_t sub_140b38e70(void* a1, Struct_140b38e70_a2* triRef /* src: GUESS (medium) */, unsigned int selfKey /* src: GUESS (medium) */, int edge /* src: GUESS (medium) */, int checkFlag /* src: GUESS (medium) */, uint16_t* weldOut /* src: GUESS (medium) */) {
    __m128 aabb[2];
    __m128 vertices[6];
    InplaceArray128 hits;
    char buf[512];
    int edgeIdx[2];

    __m128* tri0Verts = (__m128*)&triRef->vertices;
    hits.m_size = 0;
    hits.m_data = hits.m_storage;
    hits.m_capacityAndFlags = 0x80000080u;

    int64_t vertSlot = edge % 3;
    aabb[0] = _mm_add_ps(DAT_1419e7070, tri0Verts[vertSlot]);
    aabb[1] = _mm_add_ps(DAT_1419e7060, tri0Verts[vertSlot]);

    (*(void(__fastcall**)(void*, __m128*, InplaceArray128*))(*(char**)a1 + 0x58))(a1, aabb, &hits);

    bool ok = true;
    int64_t i = hits.m_size - 1;
    if (i >= 0) {
        uint16_t* out = weldOut;
        do {
            unsigned int otherKey = hits.m_data[i];
            if (otherKey != selfKey) {
                void* mesh = (*(void*(__fastcall**)(void*))(*(char**)a1 + 0x20))(a1);
                Struct_140b38e70_shape* shape = (Struct_140b38e70_shape*)(*(char*(__fastcall**)(void*, unsigned int, char*))(*(char**)mesh + 0x28))(mesh, otherKey, buf);
                if (shape->shapeType == 3 &&
                    hkpMeshWeldingUtility_createSingularVertexArray(tri0Verts, (__m128*)&shape->vertices, edge, vertices, edgeIdx) == 4) {
                    if (checkFlag && edgeIdx[0] != (edgeIdx[1] + 1) % 3) {
                        if (ok) {
                            hkErrStream_ctor((void**)aabb, buf, 0x200);
                            char* s1 = (char*)hkOstream_write_char_const((char*)aabb, "Inconsistant triangle winding between at least triangle ");
                            char* s2 = hkOstream_write_unsigned_int(s1, selfKey);
                            char* s3 = (char*)hkOstream_write_char_const(s2, " and triangle ");
                            char* s4 = hkOstream_write_unsigned_int(s3, otherKey);
                            hkOstream_write_char_const(s4, ". One sided welding will not work.");
                            void* err = hkSingleton_hkError_s_instance;
                            ((hkError*)err)->message(1, 0xABBA751Eu, buf, "Util\\Welding\\hkpMeshWeldingUtility.cpp", 0x31A);
                            hkOstream_dtor_aeed0((void**)aabb);
                        }
                        ok = false;
                    }
                    int code = hkpMeshWeldingUtility_calcEdgeAngleBitcode_39240((long long)vertices);
                    *out = PackFiveBitSlot(*out, edge, code);
                }
            }
            --i;
        } while (i >= 0);
    }

    int32_t cap = hits.m_capacityAndFlags;
    hits.m_size = 0;
    if (cap >= 0) {
        (*(void(__fastcall**)(void*, uint32_t*, unsigned int))((Struct_140b38e70_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc,
            hits.m_data,
            (cap & 0x3FFFFFFF) << 2);
    }
    return !ok;
}
