// FxDelegate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxDelegate.h
#include "types/FxDelegate.h"
#include "types/IMenu.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a9c2f0[];
namespace {
struct AddCallbackVisitor {
    void* vt;
    void* p0;
    void* p1;
};
}

// sub_14117a940  name: FxDelegate::RegisterHandler  // src: LE_MAP (?RegisterHandler@FxDelegate@@QAEXPAVFxDelegateHandler@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 8.3)
// sub_14117a940: build AddCallbackVisitor on stack {vt, a2, a1+0x18} and call a2->vfunc[1](a2, &visitor)
long long FxDelegate::RegisterHandler(IMenu* menu /* src: GUESS (medium) */) {
    SKD_FN(14117a940);
    try {
        AddCallbackVisitor visitor;  // src: GUESS (medium)
        visitor.vt = AddCallbackVisitor_vftable;
        visitor.p0 = menu;
        visitor.p1 = &this->callbacks;
        return ((long long (*)(void*, AddCallbackVisitor*))(*(const IMenu_vtbl**)(menu))->Accept)(menu, &visitor);
    } catch (...) {
        throw;
    }
}
