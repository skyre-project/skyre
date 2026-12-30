// name: hkLoader::load  // src: HAVOK_SDK (vtable slot 0x4 of hkLoader, declared by hkLoader: void* load(const char* filename, hkClass* expectedTopLevelClass, hkTypeInfoRegistry* finish))
// sub_140c3c540: builds a helper from a2, if the test passes dispatch via vtable+0x18 of a1, then release helper
#include "types/hkTypeInfoRegistry.h"
#include "types/hkClass.h"
#include "types/hkLoader.h"
extern "C" void hkIstream_ctor_59d60(void* obj, long long a2);  // 140c59d60
extern "C" void hkIstream_dtor(void* obj);  // 140c59eb0
extern "C" char* hkIstream_isOk(void* obj, void* out);  // 140c59ef0

namespace {
struct Frame {
    char v9[8];
    char v10[16];
    long long v11;
};
}

extern "C" long long sub_140c3c540(hkLoader* loader /* src: GUESS (medium) */, long long filename /* name src: FO4_PDB */, hkClass* expectedClass /* src: FO4_PDB */ /* name src: FO4_PDB */, hkTypeInfoRegistry* finish /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    Frame f;
    long long r;
    hkIstream_ctor_59d60(f.v10, filename);
    if (*hkIstream_isOk(f.v10, f.v9)) {
        hkLoader* self = loader;
        r = (long long)self->load((hkStreamReader*)f.v11, expectedClass, finish);
    } else {
        r = 0;
    }
    hkIstream_dtor(f.v10);
    return r;
}
