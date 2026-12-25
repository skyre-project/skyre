// name: TintScenegraph  // src: LE_MAP (?TintScenegraph@@YAXPAVNiAVObject@@ABVNiColor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 6.4)
// sub_140223c20 -- copy a 12-byte key into a stack record prefixed by its hash, then forward.
#include "types/_nested.h"
#include "types/NiObject.h"
struct NiObject;
extern "C" unsigned long long BSLightingShaderProperty_AddToDebugTintTable(void*);  // 14151c2c0
extern "C" unsigned int ApplyShaderParamsToSubtree(NiObject*, const void*);  // 140226630
#pragma pack(push, 4)
namespace {
struct Rec {
    unsigned h;
    unsigned long long q;
    unsigned c;
};
}
#pragma pack(pop)
extern "C" void sub_140223c20(NiObject* dest /* src: GUESS (low) */, clib::BSTArray<void>* key) {
    Rec rec;  // src: GUESS (medium) -- 16-byte record: hash, 8-byte key head, 4-byte key tail
    rec.q = (unsigned long long)key->data;
    rec.c = key->capacity;
    rec.h = BSLightingShaderProperty_AddToDebugTintTable(key);
    ApplyShaderParamsToSubtree(dest, &rec);
}
