// name: hkgpMesh::squaredDistanceToPoint  // src: LE_MAP (order: between 141142d30 and 141143b40, callees or strings agree)
// sub_141143300: fetch 0x48-byte record, forward to sub_141142d30, emit flag/vec/float out.
#include <windows.h>
#include <intrin.h>

extern "C" void hkgpMesh_Location_ctor(void* p);  // 141150990
extern "C" void hkgpMesh_locate(void* mesh, void* point, void* p, bool f);  // 141142d30

namespace {
struct Loc {
    __m128 r;
    char pad[0x30];
    float f;
    unsigned char b;
    char rest[0x10];  // retail room 0x60 (rsp0-0x68); sub_141142d30 writes up to +0x60
};
static_assert(sizeof(Loc) == 0x60, "Loc");
}

struct Opaque_141143300_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_141143300_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_141143300(Opaque_141143300_a1* object /* src: GUESS (low) */, Opaque_141143300_a2* point /* src: GUESS (medium) */, __m128* nearest /* src: GUESS (low) */, bool* out /* src: GUESS (medium) */) {
    Loc loc;
    hkgpMesh_Location_ctor(&loc);
    hkgpMesh_locate(object, point, &loc, true);
    __m128 v = loc.r;
    if (out)
        *out = loc.b != 0;
    *nearest = v;
    return loc.f;
}
