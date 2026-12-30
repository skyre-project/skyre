// name: hkGeometryUtils::Node::warnAboutInconsistentWinding  // src: LE_MAP (?warnAboutInconsistentWinding@Node@hkGeometryUtils@@QBEXH@Z, matched by unique string ") has inconsistent winding in triangles ")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141111090: if entry a2 is flagged and has count > 1, format a winding-inconsistency message and log it.
#include "types/hkError.h"
#include "global_names.h"  // global names

namespace {
// Struct_141111090_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141111090_a1 {
    unsigned char _pad_0[0x8];
    unsigned char edges[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141111090_a1) == 0x10, "Struct_141111090_a1 layout");
}

namespace {
// Struct_141111090_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141111090_v4 {
    unsigned char _pad_0[0x18];
    void* triangleData;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x11];
    unsigned char isInconsistent[0x7];  // 31  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141111090_v4) == 0x38, "Struct_141111090_v4 layout");
}
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" char* hkOstream_write_unsigned_int(char* self, int a);  // 140aaf120
extern "C" char DAT_141a981e4[];
extern "C" char DAT_141a981ec[];
extern "C" char DAT_141a981f0[];
extern "C" char DAT_141a9821c[];
extern "C" char DAT_1419bee6c[];
extern "C" char DAT_141a98220[];
extern "C" void** DAT_14325a898;

typedef void* (*StrFn)(char*, char*);

extern "C" void** sub_141111090(Struct_141111090_a1* self, int vertexIndex /* src: GUESS (medium) */) {
    void** result = (void**)(long long)vertexIndex;
    Struct_141111090_v4* vertex = &((Struct_141111090_v4*)(*((char**)self->edges)))[vertexIndex];
    if (*((char*)vertex->isInconsistent)) {
        if ((int)((unsigned int*)vertex)[4] > 1) {
            void* errorStream[4];
            char buf[0x200];
            hkErrStream_ctor(errorStream, buf, 0x200);
            unsigned int* triangleData = (unsigned int*)vertex->triangleData;
            char* r = (char*)hkOstream_write_char_const((char*)errorStream, str_Edge);
            r = hkOstream_write_unsigned_int(r, ((unsigned int*)vertex)[0]);
            r = (char*)hkOstream_write_char_const(r, DAT_141a981ec);
            r = hkOstream_write_unsigned_int(r, ((unsigned int*)self)[0]);
            r = (char*)hkOstream_write_char_const(r, str_hasInconsistentWindingInTriangles);
            r = hkOstream_write_unsigned_int(r, triangleData[0]);
            r = (char*)hkOstream_write_char_const(r, str_and);
            r = hkOstream_write_unsigned_int(r, triangleData[1]);
            hkOstream_write_char_const(r, str_Dot_2);
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xabba1dafu, buf, str_MiscHkGeometryUtilsCpp, 0xad);
            hkOstream_dtor_aeed0(errorStream);
        }
    }
    return result;
}
