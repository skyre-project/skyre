// name: hkSerializeUtil::saveTagfile  // src: LE_MAP (?saveTagfile@hkSerializeUtil@@YA?AW4hkResult@@PBXABVhkClass@@PAVhkStreamWriter@@PAVAddObjectListener@hkPackfileWriter@@USaveOptions@1@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_140c2b500: builds a ForwardingPackfileLister on the stack, runs sub_140c2be10 over it, and returns its result.
#include "types/hkStreamWriter.h"
#include "types/hkClass.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_141a10758[];
extern "C" char DAT_141820b98[];

extern "C" void hkDataWorldNative_ctor(void* self, bool flag);  // 140c63f80
extern "C" void hkDataWorldNative_setContents(void* self, void* a, void* b);  // 140c64550
extern "C" void* hkDataWorldNative_getContents(void* self, void* buf);  // 140c64120
extern "C" int crt_saveTagfile(void* p, void* stream, void* lister, unsigned int* pa5);  // 140c2be10
extern "C" void hkRefPtr_Release(void* p);  // 140c5aa10
extern "C" void hkDataWorldNative_dtor_64040(void* self);  // 140c64040

namespace {
struct Lister {
    void** vt;
    int flags;
    void* a4;
    char* buf;
};
}

struct Opaque_140c2b500_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_140c2b500(Opaque_140c2b500_a1* object /* name src: FO4_PDB */, hkClass* klass /* src: FO4_PDB */ /* name src: FO4_PDB */, hkStreamWriter* writer /* src: FO4_PDB */ /* name src: FO4_PDB */, void* userListener /* name src: FO4_PDB */, unsigned int options /* name src: FO4_PDB */) {
    char worldBuf[80];
    union {
        char contentsRef;
        char v17_room[0x8];
    };  // stackobj: retail rsp0+0x20 next 0x8 room 0x8; sub_140c64120 touches 0x8 through it
    Lister L;
    hkDataWorldNative_ctor(worldBuf, (options & 2) != 0);
    hkDataWorldNative_setContents(worldBuf, object, klass);
    L.vt = (void**)ForwardingPackfileListerer_vftable;
    L.flags = 0x1FFFF;
    L.a4 = userListener;
    L.buf = worldBuf;
    void* contents = hkDataWorldNative_getContents(worldBuf, &contentsRef);
    unsigned int res = crt_saveTagfile(contents, writer, &L, &options);
    hkRefPtr_Release(&contentsRef);
    L.vt = (void**)hkBaseObject_vftable;
    hkDataWorldNative_dtor_64040(worldBuf);
    return res;
}
