// name: hkResourceContainer::getPath  // src: HAVOK_SDK (between matched neighbours of the same object 0.902, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkResourceContainer::getPath(hkStringBuf &))
// sub_140b329d0: recursive node walk; builds a stack string via vfunc +0x20 and appends to out, then frees via global vfunc +0x20 when owned.
#include "types/hkStringBuf.h"
#include "types/hkResourceContainer.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b329d0_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b329d0_v5 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b329d0_v5) == 0x28, "Struct_140b329d0_v5 layout");
}
extern "C" char* hkStringBuf_add(char* self, const char* str);  // 140aadff0
extern "C" char DAT_1419bb100[];
extern "C" char DAT_1420bce00[];
extern "C" char* sub_140b329d0(hkResourceContainer* node, hkStringBuf* out);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b329d0(hkResourceContainer* node, hkStringBuf* out) {
    hkResourceContainer* parent = node->getParent();
    if (parent)
        sub_140b329d0(parent, out);
    int capFlags = 0x80000080u;
    // splitlocal_fix: retail stack record rsp+0x20..0x2c {endPtr +0x0, inFlag +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x0 + 0x10];
    using slf_v8_t0 = char*;
    slf_v8_t0& endPtr = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x0 + 0x0);
    static_assert(sizeof(slf_v8_t0) <= 0x8, "splitlocal_fix: endPtr overruns its retail slot");
    using slf_v8_t1 = int;
    slf_v8_t1& inFlag = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x0 + 0x8);
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: inFlag overruns its retail slot");
    char endFlag;
    endPtr = &endFlag;
    Struct_140b329d0_v5* vtbl = (Struct_140b329d0_v5*)*(char**)node;
    inFlag = 1;
    endFlag = 0;
    char* str = (*(char* (**)(void*, char**))vtbl->unk20)(node, &endPtr);
    hkStringBuf_add((char*)out, str_Slash_2);
    char* result = hkStringBuf_add((char*)out, str);
    inFlag = 0;
    if (capFlags >= 0)
        return ((char* (*)(hkMemoryAllocator*, char*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc, endPtr, (unsigned int)capFlags & 0x3fffffffu);
    return result;
}
