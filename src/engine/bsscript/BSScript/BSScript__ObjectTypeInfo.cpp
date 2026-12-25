// BSScript__ObjectTypeInfo: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__ObjectTypeInfo.h
#include "types/BSScript__ObjectTypeInfo.h"
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" long long BSScript_DecRefAndFree(void*);  // 140a13500

// sub_141491e00  name: BSScript::ObjectTypeInfo::~ObjectTypeInfo  // src: GUESS (confidence: medium) (first calls ObjectTypeInfo::ReleaseData, then destroys members at +0x18, +8 and releases +0x10; tear)
// sub_141491e00 -- object teardown body: sub_141493250(this,0); destroy member@+0x18; release
// pointer member @+0x10 via sub_140a13500; tail-call destroy of member@+8.
// Per-call try/catch(...){throw;} (-EHs) reproduces retail's -2 frame + per-call EH nops.
void BSScript__ObjectTypeInfo::Destruct_141491e00() {
    SKD_FN(141491e00);
    // first step is BSScript::ObjectTypeInfo::ReleaseData(this, 0)
    try {
        this->ReleaseData(0);
    } catch (...) { throw; }
    try {
        BSFixedString_Release(&this->docString);
    } catch (...) { throw; }
    try {
        BSScript_DecRefAndFree(this->parentTypeInfo);
    } catch (...) { throw; }
    BSFixedString_Release(&this->name);
}
