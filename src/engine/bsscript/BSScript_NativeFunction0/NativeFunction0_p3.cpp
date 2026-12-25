// NativeFunction0: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NativeFunction0.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NativeFunction0.cpp.
#include "types/BGSScene.h"
#include "types/NativeFunction0.h"
#include <windows.h>
#include "skd_ints.h"
struct BGSScene;
namespace {
struct Variant {
    unsigned long long d[4];
    ~Variant();
};

extern "C" unsigned int BSScript_Stack_GetPageForFrame(void* table, const void* addr);  // 14149e7f0: (table, addr): addr was missing
extern "C" BGSScene* BSScript_TypeTraits_BGSScene_ExtractFromVariable(void* a, void* b);  // 140a1da80
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00

Variant::~Variant() { BSScript_Variable_Cleanup(this); }

}

// sub_140a1dd70  name: BSScript::NativeFunction0<BGSScene,bool>::MarshallAndDispatch  // src: LE_MAP (?MarshallAndDispatch@?$NativeFunction0@VBGSScene@@_N@BSScript@@MBE_NAAVVariable@2@AAVVirtualMachine@Internal@2@I0ABVStackFrame@2@@Z, matched by vtable slot 0x16 of ?$NativeFunction0@VBGSScene@@_N@BSScript)
// sub_140a1dd70: resolve handler via sub_140a1da80, invoke this->+0x50 hook, build Variant{5,bool} and publish to a5.
char NativeFunction0::MarshallAndDispatch_BGSScene_ToBool(int* arSelf /* name src: FO4_PDB */, void* arVM /* name src: FO4_PDB */, unsigned int auiStackID /* name src: FO4_PDB */, unsigned long long* arRetVal /* name src: FO4_PDB */, unsigned long long* arStackFrame /* name src: FO4_PDB */) {
    SKD_FN(140a1dd70);
    BSScript_Stack_GetPageForFrame((char*)(*arStackFrame), arStackFrame);
    typedef unsigned char(__fastcall * Fn)(void*, unsigned int, void*);
    Fn hook = (Fn)this->stub;  // src: GUESS (medium) (no member at +0x50 in header)
    BGSScene* handler = BSScript_TypeTraits_BGSScene_ExtractFromVariable(arSelf, arVM);  // src: GUESS (medium) (CastVariantObjectToType)
    if (!handler)
        return 0;
    {
        unsigned char hookResult = hook(arVM, auiStackID, handler);  // src: GUESS (medium)
        Variant v;
        u64 bits = 0;  // src: GUESS (low)
        *(int*)&bits = 5;
        v.d[0] = bits;
        v.d[1] = (hookResult != 0);
        BSScript_Variable_Assign(arRetVal, v.d);
    }
    return 1;
}
