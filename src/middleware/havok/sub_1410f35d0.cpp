// name: hkgpConvexHull::getPlane  // src: FO4_PDB (order: between 1410f34d0 and 1410f36b0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 183, here 208)
// locals: src: GUESS (confidence: medium) (named from their use)
// hkgpConvexHull index accessor: returns indices-base + idx*16, asserting if indices are not built
#include "types/Struct_1410f34f0.h"
#include "types/hkgpConvexHull.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410f34f0_unk68_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1410f34f0_unk68_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1410f35d0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410f35d0_data {
    unsigned char _pad_0[0x60];
    char* indices;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410f35d0_data) == 0x68, "Struct_1410f35d0_data layout");
}

extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" void* DAT_14325a898;

namespace {
typedef void* (*Append2)(char*, const char*);
typedef int (*ReportFn)(void*, int, unsigned int, char*, const char*, int);
}

extern "C" char* sub_1410f35d0(hkgpConvexHull* self, int idx) {
    Struct_1410f34f0* data = (Struct_1410f34f0*)self->data;
    if (!data->unk1C6) {
        void* errorStream[4];
        char buffer[512];
        hkErrStream_ctor(errorStream, buffer, 0x200);
        void* messageStream = hkOstream_write_char_const((char*)errorStream, "No index available (");
        char* numberStream = hkOstream_write_unsigned_int((char*)messageStream, (unsigned int)data->instanceId);
        hkOstream_write_char_const(numberStream, ") hkgpConvexHull::buildIndices need to be called before this operation.");
        void* obj = hkSingleton_hkError_s_instance;
        if (((ReportFn)((*(char**)obj)[0x18 / sizeof(char*)] == 0 ? 0 : 0)) == 0) {}
        if (((ReportFn*)*(char**)obj)[3](obj, 3, 0x79F9D886, buffer,
                                         "P:\\P4\\Other\\DevRel\\Clients\\Bethesda\\TESV\\2010_2_Release_NewRSYS\\Source\\Common/Internal/GeometryProce"
                                         "ssing/ConvexHull/hkgpConvexHullInternals.h",
                                         0x167)) {
            __debugbreak();
        }
        hkOstream_dtor_aeed0(errorStream);
    }
    return (char*)&((Struct_1410f34f0_unk68_el*)(((Struct_1410f35d0_data*)self->data)->indices))[(long long)idx];
}
