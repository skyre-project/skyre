// name: GASString::CompareBuiltIn_CaseCheck  // src: SCALEFORM_SDK (matching code (stage callgraph, score 0.815))
// sub_140d1ed50: bool compare of *a1 vs *a2 (a3 set) or a1->+8 vs (*a2)->+8 after lazy init
#include "types/GASStringNode.h"

extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20

extern "C" bool sub_140d1ed50(unsigned long long* self, unsigned long long* text, bool caseSensitive) {
    GASStringNode* v = (GASStringNode*)*text;
    if (caseSensitive)
        return *self == (unsigned long long)v;
    if (v->pLower == 0) {
        GASString_ResolveLowercase_Impl((unsigned long long*)v);
        v = (GASStringNode*)*text;
    }
    return (unsigned long long)((GASStringNode*)(*self))->pLower == (unsigned long long)v->pLower;
}
