// name: _printStackTrace  // src: LE_MAP (?_printStackTrace@@YAXPBDPAX@Z, matched by unique string "Cannot find symbol")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa9ad0: resolve a path into a string via a symbol lookup, then dispatch through the global's vtable slot +0x20 when the capacity is non-negative.
#include "types/hkMemoryAllocator.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" char* hkStringBuf_add(char* self, const char* str);  // 140aadff0
extern "C" int hkStringBuf_indexOf(char* self, const char* s, int pos, int n);  // 140aad7e0
extern "C" int hkStringBuf_lastIndexOf_ad910(char* self, const char* s, int pos, int n);  // 140aad910
extern "C" void hkStringBuf_chompStart(char* self, int pos);  // 140aae1c0
extern "C" char DAT_1420bce00[];

namespace {
struct Str {
    char* data;
    int len;
    int cap;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
}

extern "C" long long sub_140aa9ad0(const char* src /* src: GUESS (medium) */, char* object /* src: GUESS (low) */) {
    Str s;
    hkStringBuf_ctor_ad370((char*)&s, src);
    long long result = (unsigned)hkStringBuf_indexOf((char*)&s, "Cannot find symbol", 0, 0x7fffffff);
    if ((unsigned)result == 0xFFFFFFFFu) {
        int slashPosition = hkStringBuf_lastIndexOf_ad910((char*)&s, "\\", 0, 0x7fffffff);
        if (slashPosition != -1)
            hkStringBuf_chompStart((char*)&s, slashPosition + 1);
        result = (long long)hkStringBuf_add(object, s.data);
    }
    s.len = 0;
    if (s.cap >= 0) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerTempAllocator_s_alloc;
        return ((long long (*)(hkMemoryAllocator*, char*, unsigned))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, s.data, (unsigned)s.cap & 0x3fffffffu);
    }
    return result;
}
