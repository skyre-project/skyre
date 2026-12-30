// name: hkbBehaviorLinkingUtils::connectAllReferenceBehaviors  // src: FO4_PDB (hkbBehaviorLinkingUtils::connectAllReferenceBehaviors, exact hash of the masked bytes, unique on both sides)
// sub_140b2c7a0: recursive walk over a collected node list; detaches/recurses children and frees both scratch buffers.
#include <intrin.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140b2c7a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b2c7a0_v5 {
    unsigned char _pad_0[0x48];
    unsigned char behaviorName[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b2c7a0_v5) == 0x50, "Struct_140b2c7a0_v5 layout");
}

namespace {
struct Vec {
    void* data;
    int count;
    int cap;
};
struct VecStr {
    void* data;
    int count;
    int cap;
    char inplace[0x80]; /* hkStringBuf: sub_140aad370 points data at this+0x10 (inplace capacity 0x80); retail slot is 0x90 */
};
}

extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420bce08[];
extern "C" char DAT_14325cbc0[];
extern "C" long long hkbUtils_collectNodesByClass(void* linker, void* a2, void* graph, unsigned flags, void* outNodes);  // 140aefb90
extern "C" void* hkStringBuf_ctor_ad370(char* self, const char* src);  // 140aad370
extern "C" int hkStringBuf_lastIndexOf_ad8d0(char* self, char ch, int a, int b);  // 140aad8d0
extern "C" void hkStringBuf_slice(char* self, unsigned long long a, int idx);  // 140aae290
extern "C" void* hkCachedHashMap_getWithDefault(void* a, void* b, void* c);  // 140ab5ab0
extern "C" void sub_140ae7340(char* a, char* b);
extern "C" void sub_140b2c7a0(void* node, void* referenceBehaviors);

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140b2c7a0(void* node /* name src: FO4_PDB */, void* referenceBehaviors /* name src: FO4_PDB */) {
    Vec arr;
    VecStr buf;
    arr.data = 0;
    arr.count = 0;
    arr.cap = 0x80000000;
    hkbUtils_collectNodesByClass(hkbBehaviorReferenceGeneratorClass, node, 0, 6, &arr);
    int i = 0;
    if (arr.count > 0) {
        unsigned long long off = 0;
        do {
            Struct_140b2c7a0_v5* refGen = (Struct_140b2c7a0_v5*)*(void**)((char*)arr.data + off);
            uintptr_t m = *(uintptr_t*)&refGen->behaviorName & ~(uintptr_t)1;
            if (m != 0) {
                hkStringBuf_ctor_ad370((char*)&buf, (const char*)m);
                int idx = hkStringBuf_lastIndexOf_ad8d0((char*)&buf, 0x2E, 0, 0x7FFFFFFF);
                if (idx != -1)
                    hkStringBuf_slice((char*)&buf, 0, idx);
                void* refTarget = hkCachedHashMap_getWithDefault(referenceBehaviors, buf.data, 0);
                sub_140ae7340((char*)refGen, (char*)refTarget);
                if (refTarget)
                    sub_140b2c7a0(refTarget, referenceBehaviors);
                buf.count = 0;
                if (buf.cap >= 0)
                    ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(buf.data, (unsigned)(buf.cap & 0x3fffffff));
            } else {
                sub_140ae7340((char*)refGen, 0);
            }
            ++i;
            off += 8;
        } while (i < arr.count);
    }
    arr.count = 0;
    if (arr.cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, (unsigned)((arr.cap & 0x3fffffff) << 3));
}
