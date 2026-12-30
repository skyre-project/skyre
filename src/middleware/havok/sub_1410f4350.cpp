// name: hkgpConvexHull::getLocalInertia  // src: LE_MAP (?getLocalInertia@hkgpConvexHull@@QBEXAAVhkTransform@@AAVhkVector4@@@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (name key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410f4350: checks buildMassProperties was run (else reports + debugbreak), copies convex-hull mass blocks to two out-params, returns the source pointer.
#include "types/hkError.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f4350_result: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410f4350_result {
    unsigned char _pad_0[0x170];
    unsigned char inertiaDiagonal[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f4350_result) == 0x178, "Struct_1410f4350_result layout");
}

namespace {
// Struct_1410f4350_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1410f4350_a1::unk10; class not known)
struct Struct_1410f4350_a1_unk10 {
    unsigned char _pad_0[0x1C0];
    int unk1C0;                         // 1C0
    char unk1C4;                        // 1C4
    unsigned char _pad_1C5[0x3];
};
static_assert(sizeof(Struct_1410f4350_a1_unk10) == 0x1C8, "Struct_1410f4350_a1_unk10 layout");
}

namespace {
// Struct_1410f4350_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkgpConvexHull at the same offsets
struct Struct_1410f4350_a1 {
    unsigned char _pad_0[0x10];
    Struct_1410f4350_a1_unk10* data;  // 10
};
static_assert(sizeof(Struct_1410f4350_a1) == 0x18, "Struct_1410f4350_a1 layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" void* DAT_14325a898;

extern "C" char* sub_1410f4350(Struct_1410f4350_a1* self, __m128* inertiaSpace /* name src: FO4_PDB */, __m128* inertiaDiagonal /* name src: FO4_PDB */) {
    if (!self->data->unk1C4) {
        void* errorStream[4];
        char buffer[512];
        hkErrStream_ctor(errorStream, buffer, 0x200);
        void* messageStream = ((void* (*)(void*, const char*))hkOstream_write_char_const)(errorStream,
                                                                                          "No mass properties available (");
        char* numberStream = hkOstream_write_unsigned_int((char*)messageStream, self->data->unk1C0);
        hkOstream_write_char_const(numberStream,
                                   ") hkgpConvexHull::buildMassProperties need to be called before this operation.");
        void* obj = hkSingleton_hkError_s_instance;
        if (((hkError*)obj)->message(3, 0x79F9D887u, buffer, "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProce"
                                                             "ssing/ConvexHull/hkgpConvexHullInternals.h",
                                     0x16F)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(errorStream);
    }
    __m128* unk10 = (__m128*)self->data;
    inertiaSpace[0] = unk10[0x13];
    inertiaSpace[1] = unk10[0x14];
    inertiaSpace[2] = unk10[0x15];
    inertiaSpace[3] = unk10[0x16];
    Struct_1410f4350_result* result = (Struct_1410f4350_result*)self->data;
    *inertiaDiagonal = *(__m128*)&result->inertiaDiagonal;
    return (char*)result;
}
