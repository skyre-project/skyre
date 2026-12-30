// name: BuildRecordPairString  // src: GUESS (confidence: low) (copies two Rec temporaries from src and src+0x28, combines them via sub_140647570 into a string stor)
// sub_140603d10: builds two temporaries from a1, calls sub_140647570 with off_1420B4CE8, stores to a2, then releases v9.

// Opaque_140603d10_copyFirst: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140603d10_copyFirst;
struct Rec;
struct BSStr;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140603d10_srcPair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140603d10_srcPair {
    unsigned char _pad_0[0x28];
    unsigned char version[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140603d10_srcPair) == 0x30, "Struct_140603d10_srcPair layout");
}
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BuildManifestPath(void* a, void* b, const char* c, void* d);  // 140647570
extern "C" void* DAT_1420b4ce8;

extern "C" void* sub_140603d10(Struct_140603d10_srcPair* srcPair /* src: GUESS (low) */, BSStr* outStr /* src: GUESS (medium) */) {
    try {
        void* pairText = nullptr;  // src: GUESS (medium)
        char recSecond[24];  // src: GUESS (medium)
        char recFirst[72];  // src: GUESS (medium)
        void* volatile guard = recSecond;  // src: GUESS (low)
        void* copySecond = Rec_ctor_e7ac0(recSecond, &srcPair->version);  // src: GUESS (low)
        Opaque_140603d10_copyFirst* copyFirst = (Opaque_140603d10_copyFirst*)BSPlatform_ContentId_ContentId_Copy(recFirst, srcPair);  // src: GUESS (low)
        BuildManifestPath(copyFirst, copySecond, (const char*)g_pszCreations, &pairText);  // src: GUESS (low)
        BSString_Set_0d710(outStr, (const char*)pairText, 0u);
        return ((void* (*)(void*))BSFixedString_Release)(&pairText);
    } catch (...) {
        throw;
    }
}
