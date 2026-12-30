// name: hkgpMesh::Location::Location  // src: GUESS (confidence: medium) (sets a location record to its start values; hkgpMesh::signedDistance uses it)
// sub_141150990: init 0x50-byte record from constant, refresh TLS-guarded 16-byte global, copy out.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141150990_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141150990_tls {
    unsigned char _pad_0[0x2A08];
    int initEpoch;  // 2A08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141150990_tls) == 0x2A0C, "Struct_141150990_tls layout");
}

namespace {
// Struct_141150990_DAT_14333ae30: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141150990_DAT_14333ae30 {
    unsigned char _pad_0[0x8];
    int edgeIndex;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141150990_DAT_14333ae30) == 0xC, "Struct_141150990_DAT_14333ae30 layout");
}

namespace {
// Struct_141150990_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141150990_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x20];          // 20  src: SHAPE (embedded object: address only)
    unsigned int distance;                 // 40  src: GUESS (low)
    unsigned char isFound;                // 44  src: GUESS (low)
    unsigned char _pad_45[0x3];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    unsigned char edge[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141150990_a1) == 0x58, "Struct_141150990_a1 layout");
}

extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" char DAT_1419ba670[];
extern "C" int DAT_14333ae40;
extern "C" char DAT_14333ae30[];
extern "C" unsigned int DAT_14369a278;

extern "C" long long sub_141150990(Struct_141150990_a1* rootRec /* src: GUESS (medium) */) {
    Struct_141150990_tls* tls = (Struct_141150990_tls*)((char**)__readgsqword(0x58))[g_tls_index];
    *(__m128i*)((long long)rootRec + 0x00) = *(const __m128i*)kVec4_Zero_copy2;
    (*(__m128i*)&rootRec->unk10) = *(const __m128i*)kVec4_Zero_copy2;
    *(__m128i*)((long long)rootRec + 0x20) = *(const __m128i*)kVec4_Zero_copy2;
    rootRec->distance = 0x7F7FFFEE;
    rootRec->isFound = 0;
    rootRec->unk48 = 0;
    if (hkgpMeshBase_Edge_null_guard > tls->initEpoch) {
        crt_Init_thread_header(&hkgpMeshBase_Edge_null_guard);
        if (hkgpMeshBase_Edge_null_guard == -1) {
            *(long long*)hkgpMeshBase_Edge_null_e = 0;
            ((Struct_141150990_DAT_14333ae30*)hkgpMeshBase_Edge_null_e)->edgeIndex = 0;
            crt_Init_thread_footer(&hkgpMeshBase_Edge_null_guard);
        }
    }
    *(__m128i*)&rootRec->edge[0] = *(const __m128i*)hkgpMeshBase_Edge_null_e;
    return (long long)rootRec;
}
