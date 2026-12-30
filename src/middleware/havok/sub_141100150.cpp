// name: hkgpConvexHullImpl::isPointInside  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 2 matched callees agree; declared bool hkgpConvexHullImpl::isPointInside(hkVector4 const &,bool,float)const)
// sub_141100150: hkgpConvexHull point-inside check (quantized integer planes or float planes)
#include "types/hkError.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141100150_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141100150_a1 {
    unsigned char _pad_0[0x1C6];
    unsigned char hasIndices[0x2];  // 1C6  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141100150_a1) == 0x1C8, "Struct_141100150_a1 layout");
}

namespace {
// Struct_141100150_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141100150_node {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    int normalX;                          // 40  src: GUESS (low)
    int normalY;                          // 44  src: GUESS (low)
    int normalZ;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    unsigned long long planeOffset;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141100150_node) == 0x58, "Struct_141100150_node layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120

extern "C" void* DAT_14325a898;

namespace {
struct HkOstream {
    void* data[4];
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141100150(__m128* hull /* src: GUESS (medium) */, __m128* pointIn /* src: GUESS (medium) */, bool flag /* src: GUESS (low) */, float distLimit /* src: GUESS (medium) */) {
    HkOstream stream;
    char buf[512];

    if (!flag) {
        __m128 scaledPt = _mm_mul_ps(_mm_sub_ps(*pointIn, hull[0x10]), hull[0x11]);
        *(__m128*)&stream = scaledPt;

        float x = scaledPt.m128_f32[0];
        bool ox = (x > 8191.0f || x < -8192.0f);
        float rx;
        if (x > 8191.0f) {
            x = 8191.0f;
            rx = 0.5f;
        } else if (x < -8192.0f) {
            x = -8192.0f;
            rx = -0.5f;
        } else {
            rx = (x < 0.0f) ? -0.5f : 0.5f;
        }
        int ix = rx + x;

        float y = ((float*)&stream)[1];
        bool oy = (y > 8191.0f || y < -8192.0f);
        bool o_xy = ox | oy;
        float ry;
        if (y > 8191.0f) {
            y = 8191.0f;
            ry = 0.5f;
        } else if (y < -8192.0f) {
            y = -8192.0f;
            ry = -0.5f;
        } else {
            ry = (y < 0.0f) ? -0.5f : 0.5f;
        }
        int iy = ry + y;

        float z = ((float*)&stream)[2];
        bool oz = (z > 8191.0f || z < -8192.0f);
        bool o_xyz = o_xy | oz;
        float rz = -0.5f;
        float cz = 8191.0f;
        if (z > 8191.0f) {
            rz = 0.5f;
        } else if (z >= -8192.0f) {
            cz = z;
            if (z >= 0.0f) {
                rz = 0.5f;
            }
        } else {
            cz = -8192.0f;
        }
        int iz = rz + cz;

        if (o_xyz) {
            return false;
        }

        Struct_141100150_node* node = (Struct_141100150_node*)hull[4].m128_u64[0];
        if (node) {
            int64_t lx = ix;
            int64_t ly = iy;
            int64_t lz = iz;
            do {
                int64_t val = (int64_t)node->planeOffset + node->normalY * ly + node->normalZ * lz + node->normalX * lx;
                if (val > 0) {
                    return false;
                }
                node = (Struct_141100150_node*)node->next;
            } while (node);
        }
        return true;
    }

    if (*((char*)((Struct_141100150_a1*)hull)->hasIndices) == 0) {
        hkErrStream_ctor(stream.data, buf, 0x200);
        void* s1 = hkOstream_write_char_const((char*)&stream, "No index available (");
        char* s2 = hkOstream_write_unsigned_int((char*)s1, hull[0x1c].m128_i32[0]);
        hkOstream_write_char_const(s2, ") hkgpConvexHull::buildIndices need to be called before this operation.");
        void* errObj = hkSingleton_hkError_s_instance;
        int res = ((hkError*)errObj)->message(3, 0x79F9D886u, buf, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProcessing/ConvexHull/hkgpConvexHullInternals.h", 0x167);
        if (res != 0) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(stream.data);
    }

    int64_t count = hull[6].m128_i32[2];
    if (count > 0) {
        __m128* planes = (__m128*)hull[6].m128_u64[0];
        int64_t i = 0;
        __m128 pt = *pointIn;
        do {
            __m128 p = *planes;
            __m128 w = _mm_shuffle_ps(p, p, 0xFF);
            __m128 prod = _mm_mul_ps(p, pt);
            w = _mm_shuffle_ps(w, w, 0x00);
            __m128 y = _mm_shuffle_ps(prod, prod, 0x55);
            y = _mm_add_ss(y, prod);
            __m128 z = _mm_shuffle_ps(prod, prod, 0xAA);
            z = _mm_add_ss(z, y);
            z = _mm_shuffle_ps(z, z, 0x00);
            __m128 dist = _mm_add_ps(z, w);
            volatile float dist_f;
            _mm_store_ss((float*)&dist_f, dist);
            if (dist_f > distLimit) {
                return false;
            }
            ++i;
            ++planes;
        } while (i < count);
    }
    return true;
}
